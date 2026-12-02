SET(SOURCES ui_Screen_Splash.c
    ui_ScreenScanNpcToken.c
    ui_ScreenScanPlayerBadge.c
    ui_ScreenCrewRoster.c
    ui_ScreenConfirmCrew.c
    ui_ScreenScanMissionCard.c
    ui_ScreenMissionStarting.c
    ui_ScreenMissionActive.c
    ui_Screen_MissionTimer.c
    ui_ScreenMissionStop.c
    ui_ScreenCompletionPrompt.c
    ui_ScreenMissionPassed.c
    ui_ScreenMissionTimeout.c
    ui_ScreenRelay.c
    ui_ScreenAdminMenu.c
    ui_ScreenDeviceInfo.c
    ui_ScreenEventLog.c
    ui_ScreenTagInfo.c
    ui_ScreenStatusInfo.c
    ui_ScreenStatusWarning.c
    ui_Screen_StatusError.c
    ui_ScreenSafeCrackBadge.c
    ui_ScreenSafeCrackDial.c
    ui_Screen_SafeCrackResult.c
    ui.c
    ui_comp_hook.c
    ui_helpers.c
    ui_img_gurugames1_png.c
    fonts/ui_font_MissionSmall.c)

add_library(ui ${SOURCES})
