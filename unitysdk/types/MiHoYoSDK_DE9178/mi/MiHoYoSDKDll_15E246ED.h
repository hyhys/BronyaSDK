#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD40730)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD40740)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD32470)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INITAUTHPARAMETER_OFFSET UNITYSDK_OFFSET(0x1DD32500)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_GETDEFERREDDEEPLINK_OFFSET UNITYSDK_OFFSET(0x1DD32590)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ISXBOXHANDHELDFLOW_OFFSET UNITYSDK_OFFSET(0x1DD32890)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x1DD329B0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x1DD32D20)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_START_OFFSET UNITYSDK_OFFSET(0x1DD33160)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD331B0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONNOTIFICATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DD33200)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONDOWNLOADNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DD33230)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ADDINPUTFIELD_OFFSET UNITYSDK_OFFSET(0x1DD33260)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_SETHTTPSERVERENABLE_OFFSET UNITYSDK_OFFSET(0x1DD33290)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CHECKBLACKINVOKELIST_OFFSET UNITYSDK_OFFSET(0x1DD33300)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_SDKINVOKE_OFFSET UNITYSDK_OFFSET(0x1DD334D0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INIT_OFFSET UNITYSDK_OFFSET(0x1DD33E20)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET UNITYSDK_OFFSET(0x1DD34E40)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x1DD34F00)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_VOLUME_OFFSET UNITYSDK_OFFSET(0x1DD352B0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_GAME_VOLUME_OFFSET UNITYSDK_OFFSET(0x1DD35310)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DD35650)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_UI_PLUGIN_DO_ACTION_OFFSET UNITYSDK_OFFSET(0x1DD35A00)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_UI_PLUGIN_REGISTER_OFFSET UNITYSDK_OFFSET(0x1DD35A80)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_UI_PLUGIN_MANUALLY_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD35B00)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DD35B80)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LOGOUT_WITHOUT_CONFIRM_OFFSET UNITYSDK_OFFSET(0x1DD35CB0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SWITCH_ROLE_OFFSET UNITYSDK_OFFSET(0x1DD35DE0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_EXIT_OFFSET UNITYSDK_OFFSET(0x1DD35E40)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_COMBO_CONFIG_OFFSET UNITYSDK_OFFSET(0x1DD35EA0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_CHANNEL_CONFIG_OFFSET UNITYSDK_OFFSET(0x1DD364C0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_SERVER_ID_OFFSET UNITYSDK_OFFSET(0x1DD36980)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_STEAM_ID_OFFSET UNITYSDK_OFFSET(0x1DD36F30)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_OFFSET UNITYSDK_OFFSET(0x1DD36FD0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET UNITYSDK_OFFSET(0x1DD37030)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET UNITYSDK_OFFSET(0x1DD380A0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CREATE_ROLE_OFFSET UNITYSDK_OFFSET(0x1DD38710)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LEVEL_UP_OFFSET UNITYSDK_OFFSET(0x1DD38720)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_FORUM_OFFSET UNITYSDK_OFFSET(0x1DD38810)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_FORUM_OFFSET UNITYSDK_OFFSET(0x1DD38830)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_USER_CENTER_OFFSET UNITYSDK_OFFSET(0x1DD38850)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_USER_CENTER_OFFSET UNITYSDK_OFFSET(0x1DD38B70)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CLOSE_USER_CENTER_OFFSET UNITYSDK_OFFSET(0x1DD38DB0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_CUSTOMER_SERVICE_OFFSET UNITYSDK_OFFSET(0x1DD39090)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0x1DD390B0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_DEVICE_ID_OFFSET UNITYSDK_OFFSET(0x1DD39110)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_DEVICE_FINGERPRINT_OFFSET UNITYSDK_OFFSET(0x1DD39160)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_ACCOUNT_NAME_OFFSET UNITYSDK_OFFSET(0x1DD391F0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DD39200)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_GET_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DD39540)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_GUEST_FUNC_OFFSET UNITYSDK_OFFSET(0x1DD39590)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_SHOW_CLOSE_BTN_OFFSET UNITYSDK_OFFSET(0x1DD39680)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_CHANNEL_ID_OFFSET UNITYSDK_OFFSET(0x1DD39770)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_REGION_MULTIPLE_LANGUAGE_OFFSET UNITYSDK_OFFSET(0x1DD397D0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_PAY_OFFSET UNITYSDK_OFFSET(0x1DD39830)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CLOSE_PAY_OFFSET UNITYSDK_OFFSET(0x1DD39AC0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_SCAN_FUNC_OFFSET UNITYSDK_OFFSET(0x1DD3A040)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3A060)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_CLOSE_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3A390)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_POP_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3A590)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_CUSTOM_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3A880)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_CLOSE_CUSTOM_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3AAB0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_CUSTOM_POP_NOTICE_OFFSET UNITYSDK_OFFSET(0x1DD3AB10)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_CHECK_CUSTOM_POP_NOTICE_AND_RED_POINT_OFFSET UNITYSDK_OFFSET(0x1DD3AD80)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_PRICE_TIER_OFFSET UNITYSDK_OFFSET(0x1DD3B2C0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_PRODUCT_LIST_OFFSET UNITYSDK_OFFSET(0x1DD3B610)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LIST_GOODS_OFFSET UNITYSDK_OFFSET(0x1DD3C040)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_GAME_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DD3C0E0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_BIND_MOBILE_OFFSET UNITYSDK_OFFSET(0x1DD3C220)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_REAL_NAME_OFFSET UNITYSDK_OFFSET(0x1DD3C2B0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_BIND_STATE_OFFSET UNITYSDK_OFFSET(0x1DD3C350)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_EMAIL_OFFSET UNITYSDK_OFFSET(0x1DD3C610)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_MOBILE_OFFSET UNITYSDK_OFFSET(0x1DD3C690)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_REAL_NAME_OFFSET UNITYSDK_OFFSET(0x1DD3C710)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_VERIFY_EMAIL_OFFSET UNITYSDK_OFFSET(0x1DD3C790)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_ACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DD3C810)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD3C870)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_AUTO_TEST_ACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DD3C8F0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_ASTERISK_NAME_OFFSET UNITYSDK_OFFSET(0x1DD3C980)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_PROTOCOL_WEBVIEW_OFFSET UNITYSDK_OFFSET(0x1DD3CAE0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_URL_WITH_LOGIN_STATUS_OFFSET UNITYSDK_OFFSET(0x1DD3CB80)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_OPEN_URL_OFFSET UNITYSDK_OFFSET(0x1DD3CBE0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_POP_IMAGE_OFFSET UNITYSDK_OFFSET(0x1DD3CD50)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SET_NOTICE_URL_OFFSET UNITYSDK_OFFSET(0x1DD3D030)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_GAME_VERSION_OFFSET UNITYSDK_OFFSET(0x1DD3D090)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_REPORT_SET_INFO_OFFSET UNITYSDK_OFFSET(0x1DD3D170)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_SUB_CHANNEL_ID_OFFSET UNITYSDK_OFFSET(0x1DD3D1F0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_LOAD_URL_OFFSET UNITYSDK_OFFSET(0x1DD3D260)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_USERAGENT_OFFSET UNITYSDK_OFFSET(0x1DD3D2F0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_GET_DISK_FREE_SPACE_OFFSET UNITYSDK_OFFSET(0x1DD3D330)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_LINEAR_OFFSET UNITYSDK_OFFSET(0x1DD3D360)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DD3D3B0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_TYPE_OFFSET UNITYSDK_OFFSET(0x1DD3D450)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_EXCHANGE_OFFSET UNITYSDK_OFFSET(0x1DD3D4D0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_CLOSE_BUTTON_TYPE_OFFSET UNITYSDK_OFFSET(0x1DD3D550)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_CPS_OFFSET UNITYSDK_OFFSET(0x1DD3D5B0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_UAPC_OFFSET UNITYSDK_OFFSET(0x1DD3D670)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_SHOW_USER_AGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DD3D730)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_SHOW_USER_AGREEMENT_WITH_PARAMETERS_OFFSET UNITYSDK_OFFSET(0x1DD3D790)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_SHOW_USER_AGREEMENT_WITH_PARAMETERS_COMPLIANCE_OFFSET UNITYSDK_OFFSET(0x1DD3D810)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_DOMAIN_PREFIX_OFFSET UNITYSDK_OFFSET(0x1DD3D880)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_ENABLE_AUTO_TEST_OFFSET UNITYSDK_OFFSET(0x1DD3D890)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_ENABLE_UI_AUTO_TEST_OFFSET UNITYSDK_OFFSET(0x1DD3D910)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CHECKINIT_OFFSET UNITYSDK_OFFSET(0x1DD35920)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_GET_THREAD_COUNT_OFFSET UNITYSDK_OFFSET(0x1DD3DAC0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_GET_MEMORY_SIZE_OFFSET UNITYSDK_OFFSET(0x1DD3DB60)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WATERMARK_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DD3DC20)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WATERMARK_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x1DD3DC80)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_NET_GET_HTTPDNS_CONFIG_OFFSET UNITYSDK_OFFSET(0x1DD3DCE0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_GET_DISK_TYPE_OFFSET UNITYSDK_OFFSET(0x1DD3DD90)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_WEB_VIEW_ANIMATION_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DD3DDC0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_WEB_VIEW_JOYPAD_CLOSE_ENABLE_OFFSET UNITYSDK_OFFSET(0x1DD3DE50)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CAMERA_SET_UI_CAMERA_OFFSET UNITYSDK_OFFSET(0x1DD3DEE0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_GET_RUNTIME_MEM_OFFSET UNITYSDK_OFFSET(0x1DD3DF80)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEBVIEW_GET_APP_AVAILABLE_MEM_OFFSET UNITYSDK_OFFSET(0x1DD3DF90)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEBVIEW_MEM_ALLOC_OFFSET UNITYSDK_OFFSET(0x1DD3DFA0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEBVIEW_MEM_RELEASE_OFFSET UNITYSDK_OFFSET(0x1DD3DFB0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_DEFERRED_DEEPLINK_OFFSET UNITYSDK_OFFSET(0x1DD3DFC0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_CLEAR_DEFERRED_DEEPLINK_OFFSET UNITYSDK_OFFSET(0x1DD3DFF0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_CLOSE_ALL_UI_OFFSET UNITYSDK_OFFSET(0x1DD3E030)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_UGC_SET_TOKEN_OFFSET UNITYSDK_OFFSET(0x1DD3E130)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_UGC_SHOW_BBS_AGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DD3E5E0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_UGC_SHOW_UGC_PROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DD3E840)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_REPORT_EVENT_OFFSET UNITYSDK_OFFSET(0x1DD3EAA0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_LANG_OFFSET UNITYSDK_OFFSET(0x1DD3F600)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_USER_ID_OFFSET UNITYSDK_OFFSET(0x1DD3F6A0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x1DD3F6F0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_REGION_OFFSET UNITYSDK_OFFSET(0x1DD3F7B0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_ENV_OFFSET UNITYSDK_OFFSET(0x1DD3F800)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_ID_OFFSET UNITYSDK_OFFSET(0x1DD3F8A0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ONLINE_ID_OFFSET UNITYSDK_OFFSET(0x1DD3F950)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DD3FA00)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_SANDBOX_ID_OFFSET UNITYSDK_OFFSET(0x1DD3FAB0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_USER_PROFILE_OFFSET UNITYSDK_OFFSET(0x1DD3FB60)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_FRIEND_LIST_OFFSET UNITYSDK_OFFSET(0x1DD3FBA0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_BLOCK_LIST_OFFSET UNITYSDK_OFFSET(0x1DD3FBD0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_REGISTER_CONSOLE_FRIEND_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DD3FC00)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_REGISTER_CONSOLE_BLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DD3FC30)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_UNREGISTER_CONSOLE_FRIEND_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DD3FC60)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_UNREGISTER_CONSOLE_BLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DD3FCB0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_PROFILE_CARD_OFFSET UNITYSDK_OFFSET(0x1DD3FD00)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_MESSAGE_DIALOG_OFFSET UNITYSDK_OFFSET(0x1DD3FD40)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_ERROR_DIALOG_OFFSET UNITYSDK_OFFSET(0x1DD3FD80)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_CHECK_PRIVILEGE_OFFSET UNITYSDK_OFFSET(0x1DD3FDC0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_RESOLVE_PRIVILEGE_OFFSET UNITYSDK_OFFSET(0x1DD3FDF0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_CHECK_PERMISSION_OFFSET UNITYSDK_OFFSET(0x1DD3FE30)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_SESSION_INVITE_OFFSET UNITYSDK_OFFSET(0x1DD3FE70)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SEND_SESSION_INVITE_OFFSET UNITYSDK_OFFSET(0x1DD3FEA0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SESSION_INIT_OFFSET UNITYSDK_OFFSET(0x1DD3FEE0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SESSION_DESTORY_OFFSET UNITYSDK_OFFSET(0x1DD3FEF0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_CREATE_SESSION_OFFSET UNITYSDK_OFFSET(0x1DD3FF00)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SET_SESSION_OFFSET UNITYSDK_OFFSET(0x1DD3FF40)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_JOIN_SESSION_OFFSET UNITYSDK_OFFSET(0x1DD3FF80)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_LEAVE_SESSION_OFFSET UNITYSDK_OFFSET(0x1DD3FFC0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_HAS_JOIN_SESSION_OFFSET UNITYSDK_OFFSET(0x1DD3FFF0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACTIVITIES_OFFSET UNITYSDK_OFFSET(0x1DD40080)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UPDATE_RECENT_PLAYERS_OFFSET UNITYSDK_OFFSET(0x1DD400C0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_REGISTER_RECEIVE_INVITE_OFFSET UNITYSDK_OFFSET(0x1DD400F0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UNREGISTER_RECEIVE_INVITE_OFFSET UNITYSDK_OFFSET(0x1DD40120)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UPDATE_STATISTICS_OFFSET UNITYSDK_OFFSET(0x1DD40150)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_STATISTICS_OFFSET UNITYSDK_OFFSET(0x1DD40180)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_LEADERBOARDS_OFFSET UNITYSDK_OFFSET(0x1DD401C0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_INIT_OFFSET UNITYSDK_OFFSET(0x1DD40200)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_DESTORY_OFFSET UNITYSDK_OFFSET(0x1DD40210)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UPDATE_ACHIEVEMENT_OFFSET UNITYSDK_OFFSET(0x1DD40220)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACHIEVEMENTS_OFFSET UNITYSDK_OFFSET(0x1DD40250)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CHECK_DEVICE_LIMIT_OFFSET UNITYSDK_OFFSET(0x1DD40280)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_COOKIE_TOKEN_OFFSET UNITYSDK_OFFSET(0x1DD405F0)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_CLIENT_TYPE_OFFSET UNITYSDK_OFFSET(0x1DD40680)
#define MIHOYO_SDK_WIN_MIHOYOSDKDLL_ENABLENATIVEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1DD3E280)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct MiHoYoSDKDll_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9558u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_parameters1 = 0x47D0u;
    static constexpr ::std::uint32_t kStatic_authTicket = 0x47D8u;
    static constexpr ::std::uint32_t kStatic_parameters2 = 0x47E0u;
    static constexpr ::std::uint32_t kStatic_deferredDeepLink = 0x47E8u;
    static constexpr ::std::uint32_t kStatic_parameters0 = 0x47F0u;
    static constexpr ::std::uint32_t kStatic_miHoYoDll = 0x47F8u;
    static constexpr ::std::uint32_t kStatic_traceId = 0x4800u;
    static constexpr ::std::uint32_t kStatic_thirdpartyType = 0x4808u;
    static constexpr ::std::uint32_t kStatic_clientType = 0x3330u;
    static constexpr ::std::uint32_t kStatic_channel = 0x3334u;
    static constexpr ::std::uint32_t kStatic_isInit = 0x3338u;
    static constexpr ::std::uint32_t kStatic_isSetEnv = 0x3339u;
    static constexpr ::std::uint32_t kStatic_sm_bNeedUpdateNativeConfig = 0x333Au;
    static constexpr ::std::uint32_t kStatic_subChannel = 0x333Cu;
    static constexpr ::std::uint32_t kStatic_couldLogin = 0x3340u;
    static constexpr ::std::uint32_t kStatic_sm_bNeedSyncConfig = 0x3341u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD40730u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD40740u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD32470u;
    static constexpr ::std::uintptr_t kRva_InitAuthParameter = 0x1DD32500u;
    static constexpr ::std::uintptr_t kRva_GetDeferredDeeplink = 0x1DD32590u;
    static constexpr ::std::uintptr_t kRva_IsXboxHandheldFlow = 0x1DD32890u;
    static constexpr ::std::uintptr_t kRva_OnApplicationFocus = 0x1DD329B0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0x1DD32D20u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD33160u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD331B0u;
    static constexpr ::std::uintptr_t kRva_OnNotificationCallback = 0x1DD33200u;
    static constexpr ::std::uintptr_t kRva_OnDownloadNotification = 0x1DD33230u;
    static constexpr ::std::uintptr_t kRva_AddInputField = 0x1DD33260u;
    static constexpr ::std::uintptr_t kRva_SetHttpServerEnable = 0x1DD33290u;
    static constexpr ::std::uintptr_t kRva_CheckBlackInvokeList = 0x1DD33300u;
    static constexpr ::std::uintptr_t kRva_SDKInvoke = 0x1DD334D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DD33E20u;
    static constexpr ::std::uintptr_t kRva_all_set_env = 0x1DD34E40u;
    static constexpr ::std::uintptr_t kRva_all_set_env_and_gamebiz = 0x1DD34F00u;
    static constexpr ::std::uintptr_t kRva_all_set_volume = 0x1DD352B0u;
    static constexpr ::std::uintptr_t kRva_info_set_game_volume = 0x1DD35310u;
    static constexpr ::std::uintptr_t kRva_login_login = 0x1DD35650u;
    static constexpr ::std::uintptr_t kRva_ui_plugin_do_action = 0x1DD35A00u;
    static constexpr ::std::uintptr_t kRva_ui_plugin_register = 0x1DD35A80u;
    static constexpr ::std::uintptr_t kRva_ui_plugin_manually_show = 0x1DD35B00u;
    static constexpr ::std::uintptr_t kRva_login_logout = 0x1DD35B80u;
    static constexpr ::std::uintptr_t kRva_login_logout_without_confirm = 0x1DD35CB0u;
    static constexpr ::std::uintptr_t kRva_login_switch_role = 0x1DD35DE0u;
    static constexpr ::std::uintptr_t kRva_login_exit = 0x1DD35E40u;
    static constexpr ::std::uintptr_t kRva_info_set_combo_config = 0x1DD35EA0u;
    static constexpr ::std::uintptr_t kRva_info_set_channel_config = 0x1DD364C0u;
    static constexpr ::std::uintptr_t kRva_login_set_server_id = 0x1DD36980u;
    static constexpr ::std::uintptr_t kRva_info_set_steam_id = 0x1DD36F30u;
    static constexpr ::std::uintptr_t kRva_login_bind = 0x1DD36FD0u;
    static constexpr ::std::uintptr_t kRva_login_enter_game = 0x1DD37030u;
    static constexpr ::std::uintptr_t kRva_login_will_enter_game = 0x1DD380A0u;
    static constexpr ::std::uintptr_t kRva_login_create_role = 0x1DD38710u;
    static constexpr ::std::uintptr_t kRva_login_level_up = 0x1DD38720u;
    static constexpr ::std::uintptr_t kRva_login_has_forum = 0x1DD38810u;
    static constexpr ::std::uintptr_t kRva_login_open_forum = 0x1DD38830u;
    static constexpr ::std::uintptr_t kRva_login_has_user_center = 0x1DD38850u;
    static constexpr ::std::uintptr_t kRva_login_open_user_center = 0x1DD38B70u;
    static constexpr ::std::uintptr_t kRva_login_close_user_center = 0x1DD38DB0u;
    static constexpr ::std::uintptr_t kRva_login_has_customer_service = 0x1DD39090u;
    static constexpr ::std::uintptr_t kRva_all_set_device_id = 0x1DD390B0u;
    static constexpr ::std::uintptr_t kRva_info_get_device_id = 0x1DD39110u;
    static constexpr ::std::uintptr_t kRva_info_get_device_fingerprint = 0x1DD39160u;
    static constexpr ::std::uintptr_t kRva_login_get_account_name = 0x1DD391F0u;
    static constexpr ::std::uintptr_t kRva_all_set_language = 0x1DD39200u;
    static constexpr ::std::uintptr_t kRva_all_get_language = 0x1DD39540u;
    static constexpr ::std::uintptr_t kRva_login_set_guest_func = 0x1DD39590u;
    static constexpr ::std::uintptr_t kRva_login_set_show_close_btn = 0x1DD39680u;
    static constexpr ::std::uintptr_t kRva_info_get_channel_id = 0x1DD39770u;
    static constexpr ::std::uintptr_t kRva_info_get_region_multiple_language = 0x1DD397D0u;
    static constexpr ::std::uintptr_t kRva_login_pay = 0x1DD39830u;
    static constexpr ::std::uintptr_t kRva_login_close_pay = 0x1DD39AC0u;
    static constexpr ::std::uintptr_t kRva_login_has_scan_func = 0x1DD3A040u;
    static constexpr ::std::uintptr_t kRva_notice_show_notice = 0x1DD3A060u;
    static constexpr ::std::uintptr_t kRva_notice_close_notice = 0x1DD3A390u;
    static constexpr ::std::uintptr_t kRva_notice_show_pop_notice = 0x1DD3A590u;
    static constexpr ::std::uintptr_t kRva_notice_show_custom_notice = 0x1DD3A880u;
    static constexpr ::std::uintptr_t kRva_notice_close_custom_notice = 0x1DD3AAB0u;
    static constexpr ::std::uintptr_t kRva_notice_show_custom_pop_notice = 0x1DD3AB10u;
    static constexpr ::std::uintptr_t kRva_notice_check_custom_pop_notice_and_red_point = 0x1DD3AD80u;
    static constexpr ::std::uintptr_t kRva_login_get_price_tier = 0x1DD3B2C0u;
    static constexpr ::std::uintptr_t kRva_login_get_product_list = 0x1DD3B610u;
    static constexpr ::std::uintptr_t kRva_login_list_goods = 0x1DD3C040u;
    static constexpr ::std::uintptr_t kRva_info_set_game_parameters = 0x1DD3C0E0u;
    static constexpr ::std::uintptr_t kRva_login_is_account_bind_mobile = 0x1DD3C220u;
    static constexpr ::std::uintptr_t kRva_login_is_account_real_name = 0x1DD3C2B0u;
    static constexpr ::std::uintptr_t kRva_login_get_bind_state = 0x1DD3C350u;
    static constexpr ::std::uintptr_t kRva_login_bind_email = 0x1DD3C610u;
    static constexpr ::std::uintptr_t kRva_login_bind_mobile = 0x1DD3C690u;
    static constexpr ::std::uintptr_t kRva_login_bind_real_name = 0x1DD3C710u;
    static constexpr ::std::uintptr_t kRva_login_verify_email = 0x1DD3C790u;
    static constexpr ::std::uintptr_t kRva_login_set_account = 0x1DD3C810u;
    static constexpr ::std::uintptr_t kRva_login_close = 0x1DD3C870u;
    static constexpr ::std::uintptr_t kRva_login_set_auto_test_account = 0x1DD3C8F0u;
    static constexpr ::std::uintptr_t kRva_login_get_asterisk_name = 0x1DD3C980u;
    static constexpr ::std::uintptr_t kRva_login_open_protocol_webview = 0x1DD3CAE0u;
    static constexpr ::std::uintptr_t kRva_login_open_url_with_login_status = 0x1DD3CB80u;
    static constexpr ::std::uintptr_t kRva_launch_open_url = 0x1DD3CBE0u;
    static constexpr ::std::uintptr_t kRva_notice_show_pop_image = 0x1DD3CD50u;
    static constexpr ::std::uintptr_t kRva_notice_set_notice_url = 0x1DD3D030u;
    static constexpr ::std::uintptr_t kRva_info_set_game_version = 0x1DD3D090u;
    static constexpr ::std::uintptr_t kRva_report_set_info = 0x1DD3D170u;
    static constexpr ::std::uintptr_t kRva_info_get_sub_channel_id = 0x1DD3D1F0u;
    static constexpr ::std::uintptr_t kRva_web_load_url = 0x1DD3D260u;
    static constexpr ::std::uintptr_t kRva_web_set_useragent = 0x1DD3D2F0u;
    static constexpr ::std::uintptr_t kRva_launch_get_disk_free_space = 0x1DD3D330u;
    static constexpr ::std::uintptr_t kRva_web_set_linear = 0x1DD3D360u;
    static constexpr ::std::uintptr_t kRva_web_set_joypad_enable = 0x1DD3D3B0u;
    static constexpr ::std::uintptr_t kRva_web_set_joypad_type = 0x1DD3D450u;
    static constexpr ::std::uintptr_t kRva_web_set_joypad_exchange = 0x1DD3D4D0u;
    static constexpr ::std::uintptr_t kRva_web_set_joypad_close_button_type = 0x1DD3D550u;
    static constexpr ::std::uintptr_t kRva_info_get_cps = 0x1DD3D5B0u;
    static constexpr ::std::uintptr_t kRva_info_get_uapc = 0x1DD3D670u;
    static constexpr ::std::uintptr_t kRva_launch_show_user_agreement = 0x1DD3D730u;
    static constexpr ::std::uintptr_t kRva_launch_show_user_agreement_with_parameters = 0x1DD3D790u;
    static constexpr ::std::uintptr_t kRva_launch_show_user_agreement_with_parameters_compliance = 0x1DD3D810u;
    static constexpr ::std::uintptr_t kRva_info_set_domain_prefix = 0x1DD3D880u;
    static constexpr ::std::uintptr_t kRva_launch_enable_auto_test = 0x1DD3D890u;
    static constexpr ::std::uintptr_t kRva_launch_enable_ui_auto_test = 0x1DD3D910u;
    static constexpr ::std::uintptr_t kRva_CheckInit = 0x1DD35920u;
    static constexpr ::std::uintptr_t kRva_get_thread_count = 0x1DD3DAC0u;
    static constexpr ::std::uintptr_t kRva_get_memory_size = 0x1DD3DB60u;
    static constexpr ::std::uintptr_t kRva_watermark_set_enable = 0x1DD3DC20u;
    static constexpr ::std::uintptr_t kRva_watermark_set_config = 0x1DD3DC80u;
    static constexpr ::std::uintptr_t kRva_net_get_httpdns_config = 0x1DD3DCE0u;
    static constexpr ::std::uintptr_t kRva_get_disk_type = 0x1DD3DD90u;
    static constexpr ::std::uintptr_t kRva_info_web_view_animation_enable = 0x1DD3DDC0u;
    static constexpr ::std::uintptr_t kRva_info_web_view_joypad_close_enable = 0x1DD3DE50u;
    static constexpr ::std::uintptr_t kRva_camera_set_ui_camera = 0x1DD3DEE0u;
    static constexpr ::std::uintptr_t kRva_web_get_runtime_mem = 0x1DD3DF80u;
    static constexpr ::std::uintptr_t kRva_webview_get_app_available_mem = 0x1DD3DF90u;
    static constexpr ::std::uintptr_t kRva_webview_mem_alloc = 0x1DD3DFA0u;
    static constexpr ::std::uintptr_t kRva_webview_mem_release = 0x1DD3DFB0u;
    static constexpr ::std::uintptr_t kRva_info_get_deferred_deeplink = 0x1DD3DFC0u;
    static constexpr ::std::uintptr_t kRva_info_clear_deferred_deeplink = 0x1DD3DFF0u;
    static constexpr ::std::uintptr_t kRva_launch_close_all_ui = 0x1DD3E030u;
    static constexpr ::std::uintptr_t kRva_ugc_set_token = 0x1DD3E130u;
    static constexpr ::std::uintptr_t kRva_ugc_show_bbs_agreement = 0x1DD3E5E0u;
    static constexpr ::std::uintptr_t kRva_ugc_show_ugc_protocol = 0x1DD3E840u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_report_event = 0x1DD3EAA0u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_lang = 0x1DD3F600u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_user_id = 0x1DD3F6A0u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_gamebiz = 0x1DD3F6F0u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_region = 0x1DD3F7B0u;
    static constexpr ::std::uintptr_t kRva_inner_sdk_inner_get_env = 0x1DD3F800u;
    static constexpr ::std::uintptr_t kRva_console_get_account_id = 0x1DD3F8A0u;
    static constexpr ::std::uintptr_t kRva_console_get_online_id = 0x1DD3F950u;
    static constexpr ::std::uintptr_t kRva_console_get_account_country = 0x1DD3FA00u;
    static constexpr ::std::uintptr_t kRva_console_get_sandbox_id = 0x1DD3FAB0u;
    static constexpr ::std::uintptr_t kRva_console_get_user_profile = 0x1DD3FB60u;
    static constexpr ::std::uintptr_t kRva_console_get_friend_list = 0x1DD3FBA0u;
    static constexpr ::std::uintptr_t kRva_console_get_block_list = 0x1DD3FBD0u;
    static constexpr ::std::uintptr_t kRva_register_console_friend_update = 0x1DD3FC00u;
    static constexpr ::std::uintptr_t kRva_register_console_block_update = 0x1DD3FC30u;
    static constexpr ::std::uintptr_t kRva_unregister_console_friend_update = 0x1DD3FC60u;
    static constexpr ::std::uintptr_t kRva_unregister_console_block_update = 0x1DD3FCB0u;
    static constexpr ::std::uintptr_t kRva_console_show_profile_card = 0x1DD3FD00u;
    static constexpr ::std::uintptr_t kRva_console_show_message_dialog = 0x1DD3FD40u;
    static constexpr ::std::uintptr_t kRva_console_show_error_dialog = 0x1DD3FD80u;
    static constexpr ::std::uintptr_t kRva_console_check_privilege = 0x1DD3FDC0u;
    static constexpr ::std::uintptr_t kRva_console_resolve_privilege = 0x1DD3FDF0u;
    static constexpr ::std::uintptr_t kRva_console_check_permission = 0x1DD3FE30u;
    static constexpr ::std::uintptr_t kRva_console_show_session_invite = 0x1DD3FE70u;
    static constexpr ::std::uintptr_t kRva_console_send_session_invite = 0x1DD3FEA0u;
    static constexpr ::std::uintptr_t kRva_console_session_init = 0x1DD3FEE0u;
    static constexpr ::std::uintptr_t kRva_console_session_destory = 0x1DD3FEF0u;
    static constexpr ::std::uintptr_t kRva_console_create_session = 0x1DD3FF00u;
    static constexpr ::std::uintptr_t kRva_console_set_session = 0x1DD3FF40u;
    static constexpr ::std::uintptr_t kRva_console_join_session = 0x1DD3FF80u;
    static constexpr ::std::uintptr_t kRva_console_leave_session = 0x1DD3FFC0u;
    static constexpr ::std::uintptr_t kRva_console_has_join_session = 0x1DD3FFF0u;
    static constexpr ::std::uintptr_t kRva_console_get_activities = 0x1DD40080u;
    static constexpr ::std::uintptr_t kRva_console_update_recent_players = 0x1DD400C0u;
    static constexpr ::std::uintptr_t kRva_console_register_receive_invite = 0x1DD400F0u;
    static constexpr ::std::uintptr_t kRva_console_unregister_receive_invite = 0x1DD40120u;
    static constexpr ::std::uintptr_t kRva_console_update_statistics = 0x1DD40150u;
    static constexpr ::std::uintptr_t kRva_console_get_statistics = 0x1DD40180u;
    static constexpr ::std::uintptr_t kRva_console_get_leaderboards = 0x1DD401C0u;
    static constexpr ::std::uintptr_t kRva_console_achievement_init = 0x1DD40200u;
    static constexpr ::std::uintptr_t kRva_console_achievement_destory = 0x1DD40210u;
    static constexpr ::std::uintptr_t kRva_console_update_achievement = 0x1DD40220u;
    static constexpr ::std::uintptr_t kRva_console_get_achievements = 0x1DD40250u;
    static constexpr ::std::uintptr_t kRva_login_check_device_limit = 0x1DD40280u;
    static constexpr ::std::uintptr_t kRva_login_get_cookie_token = 0x1DD405F0u;
    static constexpr ::std::uintptr_t kRva_info_get_client_type = 0x1DD40680u;
    static constexpr ::std::uintptr_t kRva_EnableNativeDelegate = 0x1DD3E280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKDll_TypeDefinitionIndex = 9558u;
#pragma pack(push, 1)
class MiHoYoSDKDll : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass30_0 = ::MiHoYo::SDK::Win::MiHoYoSDKDll__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass49_0 = ::MiHoYo::SDK::Win::MiHoYoSDKDll__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass68_0 = ::MiHoYo::SDK::Win::MiHoYoSDKDll__u_u_c_u_DisplayClass68_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters1() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x47D0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_authTicket() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x47D8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters2() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x47E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_deferredDeepLink() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x47E8u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_parameters0() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x47F0u));
    }
    [[nodiscard]] static ::System::Type** StaticGet_miHoYoDll() noexcept {
        return reinterpret_cast<::System::Type**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x47F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_traceId() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x4800u));
    }
    [[nodiscard]] static ::System::String** StaticGet_thirdpartyType() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x4808u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ClientType* StaticGet_clientType() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ClientType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3330u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ChannelType* StaticGet_channel() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ChannelType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3334u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isInit() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3338u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isSetEnv() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3339u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_sm_bNeedUpdateNativeConfig() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x333Au));
    }
    [[nodiscard]] static ::MiHoYo::SDK::SubChannelType* StaticGet_subChannel() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::SubChannelType*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x333Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_couldLogin() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3340u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_sm_bNeedSyncConfig() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKDll_TypeDefinitionIndex, 0x3341u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD40730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD40740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD32470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitAuthParameter = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitAuthParameter { static constexpr ::std::uintptr_t rva = 0x1DD32500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitAuthParameter"; using Fn = Fn_InitAuthParameter; };
    static ::System::Void InitAuthParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INITAUTHPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INITAUTHPARAMETER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDeferredDeeplink = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetDeferredDeeplink { static constexpr ::std::uintptr_t rva = 0x1DD32590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeferredDeeplink"; using Fn = Fn_GetDeferredDeeplink; };
    static ::System::String* GetDeferredDeeplink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_GETDEFERREDDEEPLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_GETDEFERREDDEEPLINK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsXboxHandheldFlow = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsXboxHandheldFlow { static constexpr ::std::uintptr_t rva = 0x1DD32890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsXboxHandheldFlow"; using Fn = Fn_IsXboxHandheldFlow; };
    static ::System::Boolean IsXboxHandheldFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ISXBOXHANDHELDFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ISXBOXHANDHELDFLOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnApplicationFocus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationFocus { static constexpr ::std::uintptr_t rva = 0x1DD329B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationFocus"; using Fn = Fn_OnApplicationFocus; };
    ::System::Void OnApplicationFocus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONAPPLICATIONFOCUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONAPPLICATIONFOCUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0x1DD32D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD33160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD331B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNotificationCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnNotificationCallback { static constexpr ::std::uintptr_t rva = 0x1DD33200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotificationCallback"; using Fn = Fn_OnNotificationCallback; };
    ::System::Void OnNotificationCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONNOTIFICATIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONNOTIFICATIONCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDownloadNotification = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnDownloadNotification { static constexpr ::std::uintptr_t rva = 0x1DD33230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDownloadNotification"; using Fn = Fn_OnDownloadNotification; };
    ::System::Void OnDownloadNotification(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONDOWNLOADNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ONDOWNLOADNOTIFICATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddInputField = ::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*);
    struct Hook_AddInputField { static constexpr ::std::uintptr_t rva = 0x1DD33260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddInputField"; using Fn = Fn_AddInputField; };
    ::System::Void AddInputField(::UnityEngine::UI::InputField* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ADDINPUTFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::InputField*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ADDINPUTFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHttpServerEnable = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetHttpServerEnable { static constexpr ::std::uintptr_t rva = 0x1DD33290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHttpServerEnable"; using Fn = Fn_SetHttpServerEnable; };
    static ::System::Void SetHttpServerEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_SETHTTPSERVERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_SETHTTPSERVERENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckBlackInvokeList = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CheckBlackInvokeList { static constexpr ::std::uintptr_t rva = 0x1DD33300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBlackInvokeList"; using Fn = Fn_CheckBlackInvokeList; };
    static ::System::Boolean CheckBlackInvokeList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CHECKBLACKINVOKELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CHECKBLACKINVOKELIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SDKInvoke = ::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SDKInvoke { static constexpr ::std::uintptr_t rva = 0x1DD334D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SDKInvoke"; using Fn = Fn_SDKInvoke; };
    static ::System::String* SDKInvoke(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_SDKINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_SDKINVOKE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DD33E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_set_env = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_env { static constexpr ::std::uintptr_t rva = 0x1DD34E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_env"; using Fn = Fn_all_set_env; };
    static ::System::String* all_set_env(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_ENV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_set_env_and_gamebiz = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_env_and_gamebiz { static constexpr ::std::uintptr_t rva = 0x1DD34F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_env_and_gamebiz"; using Fn = Fn_all_set_env_and_gamebiz; };
    static ::System::String* all_set_env_and_gamebiz(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_ENV_AND_GAMEBIZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_set_volume = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_volume { static constexpr ::std::uintptr_t rva = 0x1DD352B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_volume"; using Fn = Fn_all_set_volume; };
    static ::System::String* all_set_volume(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_VOLUME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_VOLUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_set_game_volume = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_game_volume { static constexpr ::std::uintptr_t rva = 0x1DD35310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_game_volume"; using Fn = Fn_info_set_game_volume; };
    static ::System::String* info_set_game_volume(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_GAME_VOLUME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_GAME_VOLUME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_login = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_login { static constexpr ::std::uintptr_t rva = 0x1DD35650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_login"; using Fn = Fn_login_login; };
    static ::System::String* login_login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LOGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LOGIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ui_plugin_do_action = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ui_plugin_do_action { static constexpr ::std::uintptr_t rva = 0x1DD35A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ui_plugin_do_action"; using Fn = Fn_ui_plugin_do_action; };
    static ::System::Void ui_plugin_do_action(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_UI_PLUGIN_DO_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_UI_PLUGIN_DO_ACTION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ui_plugin_register = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ui_plugin_register { static constexpr ::std::uintptr_t rva = 0x1DD35A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ui_plugin_register"; using Fn = Fn_ui_plugin_register; };
    static ::System::Void ui_plugin_register(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_UI_PLUGIN_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_UI_PLUGIN_REGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ui_plugin_manually_show = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ui_plugin_manually_show { static constexpr ::std::uintptr_t rva = 0x1DD35B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ui_plugin_manually_show"; using Fn = Fn_ui_plugin_manually_show; };
    static ::System::Void ui_plugin_manually_show(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_UI_PLUGIN_MANUALLY_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_UI_PLUGIN_MANUALLY_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_logout = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_logout { static constexpr ::std::uintptr_t rva = 0x1DD35B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_logout"; using Fn = Fn_login_logout; };
    static ::System::String* login_logout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LOGOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LOGOUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_logout_without_confirm = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_logout_without_confirm { static constexpr ::std::uintptr_t rva = 0x1DD35CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_logout_without_confirm"; using Fn = Fn_login_logout_without_confirm; };
    static ::System::String* login_logout_without_confirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LOGOUT_WITHOUT_CONFIRM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LOGOUT_WITHOUT_CONFIRM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_switch_role = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_switch_role { static constexpr ::std::uintptr_t rva = 0x1DD35DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_switch_role"; using Fn = Fn_login_switch_role; };
    static ::System::String* login_switch_role(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SWITCH_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SWITCH_ROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_exit = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_exit { static constexpr ::std::uintptr_t rva = 0x1DD35E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_exit"; using Fn = Fn_login_exit; };
    static ::System::String* login_exit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_EXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_EXIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_set_combo_config = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_combo_config { static constexpr ::std::uintptr_t rva = 0x1DD35EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_combo_config"; using Fn = Fn_info_set_combo_config; };
    static ::System::String* info_set_combo_config(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_COMBO_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_COMBO_CONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_set_channel_config = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_channel_config { static constexpr ::std::uintptr_t rva = 0x1DD364C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_channel_config"; using Fn = Fn_info_set_channel_config; };
    static ::System::String* info_set_channel_config(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_CHANNEL_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_CHANNEL_CONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_set_server_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_set_server_id { static constexpr ::std::uintptr_t rva = 0x1DD36980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_set_server_id"; using Fn = Fn_login_set_server_id; };
    static ::System::String* login_set_server_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_SERVER_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_SERVER_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_set_steam_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_steam_id { static constexpr ::std::uintptr_t rva = 0x1DD36F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_steam_id"; using Fn = Fn_info_set_steam_id; };
    static ::System::String* info_set_steam_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_STEAM_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_STEAM_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_bind = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_bind { static constexpr ::std::uintptr_t rva = 0x1DD36FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_bind"; using Fn = Fn_login_bind; };
    static ::System::String* login_bind(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_enter_game = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_enter_game { static constexpr ::std::uintptr_t rva = 0x1DD37030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_enter_game"; using Fn = Fn_login_enter_game; };
    static ::System::String* login_enter_game(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_ENTER_GAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_will_enter_game = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_will_enter_game { static constexpr ::std::uintptr_t rva = 0x1DD380A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_will_enter_game"; using Fn = Fn_login_will_enter_game; };
    static ::System::String* login_will_enter_game(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_WILL_ENTER_GAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_create_role = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_create_role { static constexpr ::std::uintptr_t rva = 0x1DD38710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_create_role"; using Fn = Fn_login_create_role; };
    static ::System::String* login_create_role(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CREATE_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CREATE_ROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_level_up = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_level_up { static constexpr ::std::uintptr_t rva = 0x1DD38720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_level_up"; using Fn = Fn_login_level_up; };
    static ::System::String* login_level_up(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LEVEL_UP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LEVEL_UP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_has_forum = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_forum { static constexpr ::std::uintptr_t rva = 0x1DD38810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_forum"; using Fn = Fn_login_has_forum; };
    static ::System::String* login_has_forum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_FORUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_FORUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_open_forum = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_open_forum { static constexpr ::std::uintptr_t rva = 0x1DD38830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_forum"; using Fn = Fn_login_open_forum; };
    static ::System::String* login_open_forum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_FORUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_FORUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_has_user_center = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_user_center { static constexpr ::std::uintptr_t rva = 0x1DD38850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_user_center"; using Fn = Fn_login_has_user_center; };
    static ::System::String* login_has_user_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_USER_CENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_USER_CENTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_open_user_center = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_open_user_center { static constexpr ::std::uintptr_t rva = 0x1DD38B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_user_center"; using Fn = Fn_login_open_user_center; };
    static ::System::String* login_open_user_center(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_USER_CENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_USER_CENTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_close_user_center = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_close_user_center { static constexpr ::std::uintptr_t rva = 0x1DD38DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_close_user_center"; using Fn = Fn_login_close_user_center; };
    static ::System::String* login_close_user_center(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CLOSE_USER_CENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CLOSE_USER_CENTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_has_customer_service = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_customer_service { static constexpr ::std::uintptr_t rva = 0x1DD39090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_customer_service"; using Fn = Fn_login_has_customer_service; };
    static ::System::String* login_has_customer_service(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_CUSTOMER_SERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_CUSTOMER_SERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_all_set_device_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_device_id { static constexpr ::std::uintptr_t rva = 0x1DD390B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_device_id"; using Fn = Fn_all_set_device_id; };
    static ::System::String* all_set_device_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_DEVICE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_DEVICE_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_get_device_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_device_id { static constexpr ::std::uintptr_t rva = 0x1DD39110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_device_id"; using Fn = Fn_info_get_device_id; };
    static ::System::String* info_get_device_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_DEVICE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_DEVICE_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_get_device_fingerprint = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_device_fingerprint { static constexpr ::std::uintptr_t rva = 0x1DD39160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_device_fingerprint"; using Fn = Fn_info_get_device_fingerprint; };
    static ::System::String* info_get_device_fingerprint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_DEVICE_FINGERPRINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_DEVICE_FINGERPRINT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_get_account_name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_get_account_name { static constexpr ::std::uintptr_t rva = 0x1DD391F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_account_name"; using Fn = Fn_login_get_account_name; };
    static ::System::String* login_get_account_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_ACCOUNT_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_ACCOUNT_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_all_set_language = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_all_set_language { static constexpr ::std::uintptr_t rva = 0x1DD39200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_set_language"; using Fn = Fn_all_set_language; };
    static ::System::String* all_set_language(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_SET_LANGUAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_all_get_language = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_all_get_language { static constexpr ::std::uintptr_t rva = 0x1DD39540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "all_get_language"; using Fn = Fn_all_get_language; };
    static ::System::String* all_get_language(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_GET_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ALL_GET_LANGUAGE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_set_guest_func = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_set_guest_func { static constexpr ::std::uintptr_t rva = 0x1DD39590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_set_guest_func"; using Fn = Fn_login_set_guest_func; };
    static ::System::String* login_set_guest_func(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_GUEST_FUNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_GUEST_FUNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_set_show_close_btn = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_set_show_close_btn { static constexpr ::std::uintptr_t rva = 0x1DD39680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_set_show_close_btn"; using Fn = Fn_login_set_show_close_btn; };
    static ::System::String* login_set_show_close_btn(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_SHOW_CLOSE_BTN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_SHOW_CLOSE_BTN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_get_channel_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_channel_id { static constexpr ::std::uintptr_t rva = 0x1DD39770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_channel_id"; using Fn = Fn_info_get_channel_id; };
    static ::System::String* info_get_channel_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_CHANNEL_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_CHANNEL_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_get_region_multiple_language = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_get_region_multiple_language { static constexpr ::std::uintptr_t rva = 0x1DD397D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_region_multiple_language"; using Fn = Fn_info_get_region_multiple_language; };
    static ::System::String* info_get_region_multiple_language(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_REGION_MULTIPLE_LANGUAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_REGION_MULTIPLE_LANGUAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_pay = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_pay { static constexpr ::std::uintptr_t rva = 0x1DD39830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_pay"; using Fn = Fn_login_pay; };
    static ::System::String* login_pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_PAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_PAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_close_pay = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_close_pay { static constexpr ::std::uintptr_t rva = 0x1DD39AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_close_pay"; using Fn = Fn_login_close_pay; };
    static ::System::String* login_close_pay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CLOSE_PAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CLOSE_PAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_has_scan_func = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_has_scan_func { static constexpr ::std::uintptr_t rva = 0x1DD3A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_has_scan_func"; using Fn = Fn_login_has_scan_func; };
    static ::System::String* login_has_scan_func(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_SCAN_FUNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_HAS_SCAN_FUNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_notice_show_notice = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_notice_show_notice { static constexpr ::std::uintptr_t rva = 0x1DD3A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_notice"; using Fn = Fn_notice_show_notice; };
    static ::System::String* notice_show_notice(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_NOTICE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_notice_close_notice = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_notice_close_notice { static constexpr ::std::uintptr_t rva = 0x1DD3A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_close_notice"; using Fn = Fn_notice_close_notice; };
    static ::System::String* notice_close_notice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_CLOSE_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_CLOSE_NOTICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_notice_show_pop_notice = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_notice_show_pop_notice { static constexpr ::std::uintptr_t rva = 0x1DD3A590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_pop_notice"; using Fn = Fn_notice_show_pop_notice; };
    static ::System::String* notice_show_pop_notice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_POP_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_POP_NOTICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_notice_show_custom_notice = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_notice_show_custom_notice { static constexpr ::std::uintptr_t rva = 0x1DD3A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_custom_notice"; using Fn = Fn_notice_show_custom_notice; };
    static ::System::String* notice_show_custom_notice(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_CUSTOM_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_CUSTOM_NOTICE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_notice_close_custom_notice = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_notice_close_custom_notice { static constexpr ::std::uintptr_t rva = 0x1DD3AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_close_custom_notice"; using Fn = Fn_notice_close_custom_notice; };
    static ::System::String* notice_close_custom_notice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_CLOSE_CUSTOM_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_CLOSE_CUSTOM_NOTICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_notice_show_custom_pop_notice = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_notice_show_custom_pop_notice { static constexpr ::std::uintptr_t rva = 0x1DD3AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_custom_pop_notice"; using Fn = Fn_notice_show_custom_pop_notice; };
    static ::System::String* notice_show_custom_pop_notice(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_CUSTOM_POP_NOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_CUSTOM_POP_NOTICE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_notice_check_custom_pop_notice_and_red_point = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_notice_check_custom_pop_notice_and_red_point { static constexpr ::std::uintptr_t rva = 0x1DD3AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_check_custom_pop_notice_and_red_point"; using Fn = Fn_notice_check_custom_pop_notice_and_red_point; };
    static ::System::String* notice_check_custom_pop_notice_and_red_point(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_CHECK_CUSTOM_POP_NOTICE_AND_RED_POINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_CHECK_CUSTOM_POP_NOTICE_AND_RED_POINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_get_price_tier = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_get_price_tier { static constexpr ::std::uintptr_t rva = 0x1DD3B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_price_tier"; using Fn = Fn_login_get_price_tier; };
    static ::System::String* login_get_price_tier(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_PRICE_TIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_PRICE_TIER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_get_product_list = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_get_product_list { static constexpr ::std::uintptr_t rva = 0x1DD3B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_product_list"; using Fn = Fn_login_get_product_list; };
    static ::System::String* login_get_product_list(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_PRODUCT_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_PRODUCT_LIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_list_goods = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_list_goods { static constexpr ::std::uintptr_t rva = 0x1DD3C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_list_goods"; using Fn = Fn_login_list_goods; };
    static ::System::String* login_list_goods(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LIST_GOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_LIST_GOODS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_info_set_game_parameters = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_game_parameters { static constexpr ::std::uintptr_t rva = 0x1DD3C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_game_parameters"; using Fn = Fn_info_set_game_parameters; };
    static ::System::String* info_set_game_parameters(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_GAME_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_GAME_PARAMETERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_is_account_bind_mobile = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_is_account_bind_mobile { static constexpr ::std::uintptr_t rva = 0x1DD3C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_is_account_bind_mobile"; using Fn = Fn_login_is_account_bind_mobile; };
    static ::System::String* login_is_account_bind_mobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_BIND_MOBILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_BIND_MOBILE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_is_account_real_name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_is_account_real_name { static constexpr ::std::uintptr_t rva = 0x1DD3C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_is_account_real_name"; using Fn = Fn_login_is_account_real_name; };
    static ::System::String* login_is_account_real_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_REAL_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_IS_ACCOUNT_REAL_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_get_bind_state = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_get_bind_state { static constexpr ::std::uintptr_t rva = 0x1DD3C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_bind_state"; using Fn = Fn_login_get_bind_state; };
    static ::System::String* login_get_bind_state(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_BIND_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_BIND_STATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_bind_email = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_bind_email { static constexpr ::std::uintptr_t rva = 0x1DD3C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_bind_email"; using Fn = Fn_login_bind_email; };
    static ::System::Void login_bind_email(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_EMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_EMAIL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_bind_mobile = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_bind_mobile { static constexpr ::std::uintptr_t rva = 0x1DD3C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_bind_mobile"; using Fn = Fn_login_bind_mobile; };
    static ::System::Void login_bind_mobile(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_MOBILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_MOBILE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_bind_real_name = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_bind_real_name { static constexpr ::std::uintptr_t rva = 0x1DD3C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_bind_real_name"; using Fn = Fn_login_bind_real_name; };
    static ::System::Void login_bind_real_name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_REAL_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_BIND_REAL_NAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_verify_email = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_verify_email { static constexpr ::std::uintptr_t rva = 0x1DD3C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_verify_email"; using Fn = Fn_login_verify_email; };
    static ::System::Void login_verify_email(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_VERIFY_EMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_VERIFY_EMAIL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_set_account = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_set_account { static constexpr ::std::uintptr_t rva = 0x1DD3C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_set_account"; using Fn = Fn_login_set_account; };
    static ::System::String* login_set_account(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_ACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_ACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_close = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_close { static constexpr ::std::uintptr_t rva = 0x1DD3C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_close"; using Fn = Fn_login_close; };
    static ::System::String* login_close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CLOSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CLOSE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_set_auto_test_account = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_set_auto_test_account { static constexpr ::std::uintptr_t rva = 0x1DD3C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_set_auto_test_account"; using Fn = Fn_login_set_auto_test_account; };
    static ::System::String* login_set_auto_test_account(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_AUTO_TEST_ACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_SET_AUTO_TEST_ACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_get_asterisk_name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_login_get_asterisk_name { static constexpr ::std::uintptr_t rva = 0x1DD3C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_asterisk_name"; using Fn = Fn_login_get_asterisk_name; };
    static ::System::String* login_get_asterisk_name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_ASTERISK_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_ASTERISK_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_login_open_protocol_webview = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_open_protocol_webview { static constexpr ::std::uintptr_t rva = 0x1DD3CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_protocol_webview"; using Fn = Fn_login_open_protocol_webview; };
    static ::System::String* login_open_protocol_webview(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_PROTOCOL_WEBVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_PROTOCOL_WEBVIEW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_open_url_with_login_status = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_login_open_url_with_login_status { static constexpr ::std::uintptr_t rva = 0x1DD3CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_open_url_with_login_status"; using Fn = Fn_login_open_url_with_login_status; };
    static ::System::String* login_open_url_with_login_status(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_URL_WITH_LOGIN_STATUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_OPEN_URL_WITH_LOGIN_STATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_launch_open_url = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_launch_open_url { static constexpr ::std::uintptr_t rva = 0x1DD3CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_open_url"; using Fn = Fn_launch_open_url; };
    static ::System::String* launch_open_url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_OPEN_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_OPEN_URL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_notice_show_pop_image = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_notice_show_pop_image { static constexpr ::std::uintptr_t rva = 0x1DD3CD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_show_pop_image"; using Fn = Fn_notice_show_pop_image; };
    static ::System::String* notice_show_pop_image(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_POP_IMAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SHOW_POP_IMAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_notice_set_notice_url = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_notice_set_notice_url { static constexpr ::std::uintptr_t rva = 0x1DD3D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "notice_set_notice_url"; using Fn = Fn_notice_set_notice_url; };
    static ::System::String* notice_set_notice_url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SET_NOTICE_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NOTICE_SET_NOTICE_URL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_set_game_version = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_game_version { static constexpr ::std::uintptr_t rva = 0x1DD3D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_game_version"; using Fn = Fn_info_set_game_version; };
    static ::System::String* info_set_game_version(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_GAME_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_GAME_VERSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_report_set_info = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_report_set_info { static constexpr ::std::uintptr_t rva = 0x1DD3D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "report_set_info"; using Fn = Fn_report_set_info; };
    static ::System::String* report_set_info(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_REPORT_SET_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_REPORT_SET_INFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_get_sub_channel_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_sub_channel_id { static constexpr ::std::uintptr_t rva = 0x1DD3D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_sub_channel_id"; using Fn = Fn_info_get_sub_channel_id; };
    static ::System::String* info_get_sub_channel_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_SUB_CHANNEL_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_SUB_CHANNEL_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_web_load_url = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_web_load_url { static constexpr ::std::uintptr_t rva = 0x1DD3D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "web_load_url"; using Fn = Fn_web_load_url; };
    static ::System::String* web_load_url(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_LOAD_URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_LOAD_URL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_web_set_useragent = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_web_set_useragent { static constexpr ::std::uintptr_t rva = 0x1DD3D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "web_set_useragent"; using Fn = Fn_web_set_useragent; };
    static ::System::String* web_set_useragent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_USERAGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_USERAGENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_launch_get_disk_free_space = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_launch_get_disk_free_space { static constexpr ::std::uintptr_t rva = 0x1DD3D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_get_disk_free_space"; using Fn = Fn_launch_get_disk_free_space; };
    static ::System::String* launch_get_disk_free_space(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_GET_DISK_FREE_SPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_GET_DISK_FREE_SPACE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_web_set_linear = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_web_set_linear { static constexpr ::std::uintptr_t rva = 0x1DD3D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "web_set_linear"; using Fn = Fn_web_set_linear; };
    static ::System::String* web_set_linear(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_LINEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_LINEAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_web_set_joypad_enable = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_web_set_joypad_enable { static constexpr ::std::uintptr_t rva = 0x1DD3D3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "web_set_joypad_enable"; using Fn = Fn_web_set_joypad_enable; };
    static ::System::String* web_set_joypad_enable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_ENABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_ENABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_web_set_joypad_type = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_web_set_joypad_type { static constexpr ::std::uintptr_t rva = 0x1DD3D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "web_set_joypad_type"; using Fn = Fn_web_set_joypad_type; };
    static ::System::String* web_set_joypad_type(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_TYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_web_set_joypad_exchange = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_web_set_joypad_exchange { static constexpr ::std::uintptr_t rva = 0x1DD3D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "web_set_joypad_exchange"; using Fn = Fn_web_set_joypad_exchange; };
    static ::System::String* web_set_joypad_exchange(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_EXCHANGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_EXCHANGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_web_set_joypad_close_button_type = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_web_set_joypad_close_button_type { static constexpr ::std::uintptr_t rva = 0x1DD3D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "web_set_joypad_close_button_type"; using Fn = Fn_web_set_joypad_close_button_type; };
    static ::System::String* web_set_joypad_close_button_type(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_CLOSE_BUTTON_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_SET_JOYPAD_CLOSE_BUTTON_TYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_get_cps = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_cps { static constexpr ::std::uintptr_t rva = 0x1DD3D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_cps"; using Fn = Fn_info_get_cps; };
    static ::System::String* info_get_cps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_CPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_CPS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_get_uapc = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_uapc { static constexpr ::std::uintptr_t rva = 0x1DD3D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_uapc"; using Fn = Fn_info_get_uapc; };
    static ::System::String* info_get_uapc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_UAPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_UAPC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_launch_show_user_agreement = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_launch_show_user_agreement { static constexpr ::std::uintptr_t rva = 0x1DD3D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_show_user_agreement"; using Fn = Fn_launch_show_user_agreement; };
    static ::System::String* launch_show_user_agreement(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_SHOW_USER_AGREEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_SHOW_USER_AGREEMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_launch_show_user_agreement_with_parameters = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_launch_show_user_agreement_with_parameters { static constexpr ::std::uintptr_t rva = 0x1DD3D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_show_user_agreement_with_parameters"; using Fn = Fn_launch_show_user_agreement_with_parameters; };
    static ::System::String* launch_show_user_agreement_with_parameters(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_SHOW_USER_AGREEMENT_WITH_PARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_SHOW_USER_AGREEMENT_WITH_PARAMETERS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_launch_show_user_agreement_with_parameters_compliance = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_launch_show_user_agreement_with_parameters_compliance { static constexpr ::std::uintptr_t rva = 0x1DD3D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_show_user_agreement_with_parameters_compliance"; using Fn = Fn_launch_show_user_agreement_with_parameters_compliance; };
    static ::System::String* launch_show_user_agreement_with_parameters_compliance(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_SHOW_USER_AGREEMENT_WITH_PARAMETERS_COMPLIANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_SHOW_USER_AGREEMENT_WITH_PARAMETERS_COMPLIANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_info_set_domain_prefix = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_set_domain_prefix { static constexpr ::std::uintptr_t rva = 0x1DD3D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_set_domain_prefix"; using Fn = Fn_info_set_domain_prefix; };
    static ::System::String* info_set_domain_prefix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_DOMAIN_PREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_SET_DOMAIN_PREFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_launch_enable_auto_test = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_launch_enable_auto_test { static constexpr ::std::uintptr_t rva = 0x1DD3D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_enable_auto_test"; using Fn = Fn_launch_enable_auto_test; };
    static ::System::String* launch_enable_auto_test(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_ENABLE_AUTO_TEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_ENABLE_AUTO_TEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_launch_enable_ui_auto_test = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_launch_enable_ui_auto_test { static constexpr ::std::uintptr_t rva = 0x1DD3D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_enable_ui_auto_test"; using Fn = Fn_launch_enable_ui_auto_test; };
    static ::System::String* launch_enable_ui_auto_test(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_ENABLE_UI_AUTO_TEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_ENABLE_UI_AUTO_TEST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckInit = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckInit { static constexpr ::std::uintptr_t rva = 0x1DD35920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInit"; using Fn = Fn_CheckInit; };
    static ::System::Boolean CheckInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CHECKINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CHECKINIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_thread_count = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_thread_count { static constexpr ::std::uintptr_t rva = 0x1DD3DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_thread_count"; using Fn = Fn_get_thread_count; };
    static ::System::String* get_thread_count(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_GET_THREAD_COUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_GET_THREAD_COUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_memory_size = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_get_memory_size { static constexpr ::std::uintptr_t rva = 0x1DD3DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_memory_size"; using Fn = Fn_get_memory_size; };
    static ::System::String* get_memory_size(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_GET_MEMORY_SIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_GET_MEMORY_SIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_watermark_set_enable = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_watermark_set_enable { static constexpr ::std::uintptr_t rva = 0x1DD3DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "watermark_set_enable"; using Fn = Fn_watermark_set_enable; };
    static ::System::String* watermark_set_enable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WATERMARK_SET_ENABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WATERMARK_SET_ENABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_watermark_set_config = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_watermark_set_config { static constexpr ::std::uintptr_t rva = 0x1DD3DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "watermark_set_config"; using Fn = Fn_watermark_set_config; };
    static ::System::String* watermark_set_config(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WATERMARK_SET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WATERMARK_SET_CONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_net_get_httpdns_config = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_net_get_httpdns_config { static constexpr ::std::uintptr_t rva = 0x1DD3DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "net_get_httpdns_config"; using Fn = Fn_net_get_httpdns_config; };
    static ::System::String* net_get_httpdns_config(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_NET_GET_HTTPDNS_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_NET_GET_HTTPDNS_CONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_disk_type = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_get_disk_type { static constexpr ::std::uintptr_t rva = 0x1DD3DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_disk_type"; using Fn = Fn_get_disk_type; };
    static ::System::String* get_disk_type(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_GET_DISK_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_GET_DISK_TYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_web_view_animation_enable = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_web_view_animation_enable { static constexpr ::std::uintptr_t rva = 0x1DD3DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_web_view_animation_enable"; using Fn = Fn_info_web_view_animation_enable; };
    static ::System::Void info_web_view_animation_enable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_WEB_VIEW_ANIMATION_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_WEB_VIEW_ANIMATION_ENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_web_view_joypad_close_enable = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_info_web_view_joypad_close_enable { static constexpr ::std::uintptr_t rva = 0x1DD3DE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_web_view_joypad_close_enable"; using Fn = Fn_info_web_view_joypad_close_enable; };
    static ::System::Void info_web_view_joypad_close_enable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_WEB_VIEW_JOYPAD_CLOSE_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_WEB_VIEW_JOYPAD_CLOSE_ENABLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_camera_set_ui_camera = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_camera_set_ui_camera { static constexpr ::std::uintptr_t rva = 0x1DD3DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "camera_set_ui_camera"; using Fn = Fn_camera_set_ui_camera; };
    static ::System::String* camera_set_ui_camera(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CAMERA_SET_UI_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CAMERA_SET_UI_CAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_web_get_runtime_mem = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_web_get_runtime_mem { static constexpr ::std::uintptr_t rva = 0x1DD3DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "web_get_runtime_mem"; using Fn = Fn_web_get_runtime_mem; };
    static ::System::String* web_get_runtime_mem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_GET_RUNTIME_MEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEB_GET_RUNTIME_MEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_webview_get_app_available_mem = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_webview_get_app_available_mem { static constexpr ::std::uintptr_t rva = 0x1DD3DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "webview_get_app_available_mem"; using Fn = Fn_webview_get_app_available_mem; };
    static ::System::String* webview_get_app_available_mem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEBVIEW_GET_APP_AVAILABLE_MEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEBVIEW_GET_APP_AVAILABLE_MEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_webview_mem_alloc = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_webview_mem_alloc { static constexpr ::std::uintptr_t rva = 0x1DD3DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "webview_mem_alloc"; using Fn = Fn_webview_mem_alloc; };
    static ::System::Void webview_mem_alloc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEBVIEW_MEM_ALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEBVIEW_MEM_ALLOC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_webview_mem_release = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_webview_mem_release { static constexpr ::std::uintptr_t rva = 0x1DD3DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "webview_mem_release"; using Fn = Fn_webview_mem_release; };
    static ::System::Void webview_mem_release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEBVIEW_MEM_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_WEBVIEW_MEM_RELEASE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_info_get_deferred_deeplink = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_deferred_deeplink { static constexpr ::std::uintptr_t rva = 0x1DD3DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_deferred_deeplink"; using Fn = Fn_info_get_deferred_deeplink; };
    static ::System::String* info_get_deferred_deeplink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_DEFERRED_DEEPLINK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_DEFERRED_DEEPLINK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_info_clear_deferred_deeplink = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_info_clear_deferred_deeplink { static constexpr ::std::uintptr_t rva = 0x1DD3DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_clear_deferred_deeplink"; using Fn = Fn_info_clear_deferred_deeplink; };
    static ::System::Void info_clear_deferred_deeplink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_CLEAR_DEFERRED_DEEPLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_CLEAR_DEFERRED_DEEPLINK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_launch_close_all_ui = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_launch_close_all_ui { static constexpr ::std::uintptr_t rva = 0x1DD3E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "launch_close_all_ui"; using Fn = Fn_launch_close_all_ui; };
    static ::System::String* launch_close_all_ui(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_CLOSE_ALL_UI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LAUNCH_CLOSE_ALL_UI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ugc_set_token = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ugc_set_token { static constexpr ::std::uintptr_t rva = 0x1DD3E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ugc_set_token"; using Fn = Fn_ugc_set_token; };
    static ::System::String* ugc_set_token(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_UGC_SET_TOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_UGC_SET_TOKEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ugc_show_bbs_agreement = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ugc_show_bbs_agreement { static constexpr ::std::uintptr_t rva = 0x1DD3E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ugc_show_bbs_agreement"; using Fn = Fn_ugc_show_bbs_agreement; };
    static ::System::String* ugc_show_bbs_agreement(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_UGC_SHOW_BBS_AGREEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_UGC_SHOW_BBS_AGREEMENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ugc_show_ugc_protocol = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ugc_show_ugc_protocol { static constexpr ::std::uintptr_t rva = 0x1DD3E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ugc_show_ugc_protocol"; using Fn = Fn_ugc_show_ugc_protocol; };
    static ::System::String* ugc_show_ugc_protocol(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_UGC_SHOW_UGC_PROTOCOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_UGC_SHOW_UGC_PROTOCOL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_inner_sdk_inner_report_event = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_report_event { static constexpr ::std::uintptr_t rva = 0x1DD3EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_report_event"; using Fn = Fn_inner_sdk_inner_report_event; };
    static ::System::Void inner_sdk_inner_report_event(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_REPORT_EVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_REPORT_EVENT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_lang = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_lang { static constexpr ::std::uintptr_t rva = 0x1DD3F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_lang"; using Fn = Fn_inner_sdk_inner_get_lang; };
    static ::System::String* inner_sdk_inner_get_lang(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_LANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_LANG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_user_id = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_user_id { static constexpr ::std::uintptr_t rva = 0x1DD3F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_user_id"; using Fn = Fn_inner_sdk_inner_get_user_id; };
    static ::System::String* inner_sdk_inner_get_user_id(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_USER_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_USER_ID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_gamebiz = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_gamebiz { static constexpr ::std::uintptr_t rva = 0x1DD3F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_gamebiz"; using Fn = Fn_inner_sdk_inner_get_gamebiz; };
    static ::System::String* inner_sdk_inner_get_gamebiz(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_GAMEBIZ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_GAMEBIZ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_region = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_region { static constexpr ::std::uintptr_t rva = 0x1DD3F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_region"; using Fn = Fn_inner_sdk_inner_get_region; };
    static ::System::String* inner_sdk_inner_get_region(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_REGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_REGION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_inner_sdk_inner_get_env = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_inner_sdk_inner_get_env { static constexpr ::std::uintptr_t rva = 0x1DD3F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inner_sdk_inner_get_env"; using Fn = Fn_inner_sdk_inner_get_env; };
    static ::System::String* inner_sdk_inner_get_env(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_ENV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INNER_SDK_INNER_GET_ENV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_get_account_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_account_id { static constexpr ::std::uintptr_t rva = 0x1DD3F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_account_id"; using Fn = Fn_console_get_account_id; };
    static ::System::String* console_get_account_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_online_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_online_id { static constexpr ::std::uintptr_t rva = 0x1DD3F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_online_id"; using Fn = Fn_console_get_online_id; };
    static ::System::String* console_get_online_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ONLINE_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ONLINE_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_account_country = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_account_country { static constexpr ::std::uintptr_t rva = 0x1DD3FA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_account_country"; using Fn = Fn_console_get_account_country; };
    static ::System::String* console_get_account_country(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_COUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACCOUNT_COUNTRY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_sandbox_id = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_get_sandbox_id { static constexpr ::std::uintptr_t rva = 0x1DD3FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_sandbox_id"; using Fn = Fn_console_get_sandbox_id; };
    static ::System::String* console_get_sandbox_id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_SANDBOX_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_SANDBOX_ID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_user_profile = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_user_profile { static constexpr ::std::uintptr_t rva = 0x1DD3FB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_user_profile"; using Fn = Fn_console_get_user_profile; };
    static ::System::String* console_get_user_profile(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_USER_PROFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_USER_PROFILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_get_friend_list = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_friend_list { static constexpr ::std::uintptr_t rva = 0x1DD3FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_friend_list"; using Fn = Fn_console_get_friend_list; };
    static ::System::String* console_get_friend_list(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_FRIEND_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_FRIEND_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_get_block_list = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_block_list { static constexpr ::std::uintptr_t rva = 0x1DD3FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_block_list"; using Fn = Fn_console_get_block_list; };
    static ::System::String* console_get_block_list(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_BLOCK_LIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_BLOCK_LIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_register_console_friend_update = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_register_console_friend_update { static constexpr ::std::uintptr_t rva = 0x1DD3FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "register_console_friend_update"; using Fn = Fn_register_console_friend_update; };
    static ::System::String* register_console_friend_update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_REGISTER_CONSOLE_FRIEND_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_REGISTER_CONSOLE_FRIEND_UPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_register_console_block_update = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_register_console_block_update { static constexpr ::std::uintptr_t rva = 0x1DD3FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "register_console_block_update"; using Fn = Fn_register_console_block_update; };
    static ::System::String* register_console_block_update(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_REGISTER_CONSOLE_BLOCK_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_REGISTER_CONSOLE_BLOCK_UPDATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_unregister_console_friend_update = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_unregister_console_friend_update { static constexpr ::std::uintptr_t rva = 0x1DD3FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "unregister_console_friend_update"; using Fn = Fn_unregister_console_friend_update; };
    static ::System::String* unregister_console_friend_update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_UNREGISTER_CONSOLE_FRIEND_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_UNREGISTER_CONSOLE_FRIEND_UPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_unregister_console_block_update = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_unregister_console_block_update { static constexpr ::std::uintptr_t rva = 0x1DD3FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "unregister_console_block_update"; using Fn = Fn_unregister_console_block_update; };
    static ::System::String* unregister_console_block_update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_UNREGISTER_CONSOLE_BLOCK_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_UNREGISTER_CONSOLE_BLOCK_UPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_show_profile_card = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_show_profile_card { static constexpr ::std::uintptr_t rva = 0x1DD3FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_show_profile_card"; using Fn = Fn_console_show_profile_card; };
    static ::System::String* console_show_profile_card(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_PROFILE_CARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_PROFILE_CARD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_show_message_dialog = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_show_message_dialog { static constexpr ::std::uintptr_t rva = 0x1DD3FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_show_message_dialog"; using Fn = Fn_console_show_message_dialog; };
    static ::System::String* console_show_message_dialog(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_MESSAGE_DIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_MESSAGE_DIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_show_error_dialog = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_show_error_dialog { static constexpr ::std::uintptr_t rva = 0x1DD3FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_show_error_dialog"; using Fn = Fn_console_show_error_dialog; };
    static ::System::String* console_show_error_dialog(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_ERROR_DIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_ERROR_DIALOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_check_privilege = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_console_check_privilege { static constexpr ::std::uintptr_t rva = 0x1DD3FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_check_privilege"; using Fn = Fn_console_check_privilege; };
    static ::System::String* console_check_privilege(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_CHECK_PRIVILEGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_CHECK_PRIVILEGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_resolve_privilege = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_resolve_privilege { static constexpr ::std::uintptr_t rva = 0x1DD3FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_resolve_privilege"; using Fn = Fn_console_resolve_privilege; };
    static ::System::String* console_resolve_privilege(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_RESOLVE_PRIVILEGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_RESOLVE_PRIVILEGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_check_permission = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_check_permission { static constexpr ::std::uintptr_t rva = 0x1DD3FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_check_permission"; using Fn = Fn_console_check_permission; };
    static ::System::String* console_check_permission(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_CHECK_PERMISSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_CHECK_PERMISSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_show_session_invite = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_show_session_invite { static constexpr ::std::uintptr_t rva = 0x1DD3FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_show_session_invite"; using Fn = Fn_console_show_session_invite; };
    static ::System::String* console_show_session_invite(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_SESSION_INVITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SHOW_SESSION_INVITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_send_session_invite = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_send_session_invite { static constexpr ::std::uintptr_t rva = 0x1DD3FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_send_session_invite"; using Fn = Fn_console_send_session_invite; };
    static ::System::String* console_send_session_invite(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SEND_SESSION_INVITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SEND_SESSION_INVITE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_session_init = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_session_init { static constexpr ::std::uintptr_t rva = 0x1DD3FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_session_init"; using Fn = Fn_console_session_init; };
    static ::System::String* console_session_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SESSION_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SESSION_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_session_destory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_session_destory { static constexpr ::std::uintptr_t rva = 0x1DD3FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_session_destory"; using Fn = Fn_console_session_destory; };
    static ::System::String* console_session_destory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SESSION_DESTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SESSION_DESTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_create_session = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_create_session { static constexpr ::std::uintptr_t rva = 0x1DD3FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_create_session"; using Fn = Fn_console_create_session; };
    static ::System::String* console_create_session(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_CREATE_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_CREATE_SESSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_set_session = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_set_session { static constexpr ::std::uintptr_t rva = 0x1DD3FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_set_session"; using Fn = Fn_console_set_session; };
    static ::System::String* console_set_session(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SET_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_SET_SESSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_join_session = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_join_session { static constexpr ::std::uintptr_t rva = 0x1DD3FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_join_session"; using Fn = Fn_console_join_session; };
    static ::System::String* console_join_session(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_JOIN_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_JOIN_SESSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_leave_session = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_leave_session { static constexpr ::std::uintptr_t rva = 0x1DD3FFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_leave_session"; using Fn = Fn_console_leave_session; };
    static ::System::String* console_leave_session(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_LEAVE_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_LEAVE_SESSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_has_join_session = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_has_join_session { static constexpr ::std::uintptr_t rva = 0x1DD3FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_has_join_session"; using Fn = Fn_console_has_join_session; };
    static ::System::String* console_has_join_session(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_HAS_JOIN_SESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_HAS_JOIN_SESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_get_activities = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_activities { static constexpr ::std::uintptr_t rva = 0x1DD40080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_activities"; using Fn = Fn_console_get_activities; };
    static ::System::String* console_get_activities(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACTIVITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACTIVITIES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_update_recent_players = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_console_update_recent_players { static constexpr ::std::uintptr_t rva = 0x1DD400C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_update_recent_players"; using Fn = Fn_console_update_recent_players; };
    static ::System::String* console_update_recent_players(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UPDATE_RECENT_PLAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UPDATE_RECENT_PLAYERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_register_receive_invite = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_register_receive_invite { static constexpr ::std::uintptr_t rva = 0x1DD400F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_register_receive_invite"; using Fn = Fn_console_register_receive_invite; };
    static ::System::String* console_register_receive_invite(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_REGISTER_RECEIVE_INVITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_REGISTER_RECEIVE_INVITE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_unregister_receive_invite = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_unregister_receive_invite { static constexpr ::std::uintptr_t rva = 0x1DD40120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_unregister_receive_invite"; using Fn = Fn_console_unregister_receive_invite; };
    static ::System::String* console_unregister_receive_invite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UNREGISTER_RECEIVE_INVITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UNREGISTER_RECEIVE_INVITE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_update_statistics = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_console_update_statistics { static constexpr ::std::uintptr_t rva = 0x1DD40150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_update_statistics"; using Fn = Fn_console_update_statistics; };
    static ::System::String* console_update_statistics(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UPDATE_STATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UPDATE_STATISTICS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_get_statistics = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_statistics { static constexpr ::std::uintptr_t rva = 0x1DD40180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_statistics"; using Fn = Fn_console_get_statistics; };
    static ::System::String* console_get_statistics(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_STATISTICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_STATISTICS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_get_leaderboards = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_leaderboards { static constexpr ::std::uintptr_t rva = 0x1DD401C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_leaderboards"; using Fn = Fn_console_get_leaderboards; };
    static ::System::String* console_get_leaderboards(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_LEADERBOARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_LEADERBOARDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_console_achievement_init = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_achievement_init { static constexpr ::std::uintptr_t rva = 0x1DD40200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_achievement_init"; using Fn = Fn_console_achievement_init; };
    static ::System::String* console_achievement_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_INIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_achievement_destory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_console_achievement_destory { static constexpr ::std::uintptr_t rva = 0x1DD40210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_achievement_destory"; using Fn = Fn_console_achievement_destory; };
    static ::System::String* console_achievement_destory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_DESTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_ACHIEVEMENT_DESTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_console_update_achievement = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_console_update_achievement { static constexpr ::std::uintptr_t rva = 0x1DD40220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_update_achievement"; using Fn = Fn_console_update_achievement; };
    static ::System::String* console_update_achievement(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UPDATE_ACHIEVEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_UPDATE_ACHIEVEMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_console_get_achievements = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_console_get_achievements { static constexpr ::std::uintptr_t rva = 0x1DD40250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "console_get_achievements"; using Fn = Fn_console_get_achievements; };
    static ::System::String* console_get_achievements(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACHIEVEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_CONSOLE_GET_ACHIEVEMENTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_login_check_device_limit = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_check_device_limit { static constexpr ::std::uintptr_t rva = 0x1DD40280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_check_device_limit"; using Fn = Fn_login_check_device_limit; };
    static ::System::String* login_check_device_limit(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CHECK_DEVICE_LIMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_CHECK_DEVICE_LIMIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_login_get_cookie_token = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_login_get_cookie_token { static constexpr ::std::uintptr_t rva = 0x1DD405F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "login_get_cookie_token"; using Fn = Fn_login_get_cookie_token; };
    static ::System::String* login_get_cookie_token(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_COOKIE_TOKEN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_LOGIN_GET_COOKIE_TOKEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_info_get_client_type = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_info_get_client_type { static constexpr ::std::uintptr_t rva = 0x1DD40680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "info_get_client_type"; using Fn = Fn_info_get_client_type; };
    static ::System::String* info_get_client_type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_CLIENT_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_INFO_GET_CLIENT_TYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnableNativeDelegate = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableNativeDelegate { static constexpr ::std::uintptr_t rva = 0x1DD3E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNativeDelegate"; using Fn = Fn_EnableNativeDelegate; };
    static ::System::Boolean EnableNativeDelegate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_MIHOYOSDKDLL_ENABLENATIVEDELEGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_MIHOYOSDKDLL_ENABLENATIVEDELEGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKDll) == 0x18, "MiHoYoSDKDll size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
