#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_LANGUAGEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE53570)
#define MIHOYO_SDK_LANGUAGEMODEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE57780)
#define MIHOYO_SDK_LANGUAGEMODEL_LOADFROMJSON_OFFSET UNITYSDK_OFFSET(0x1DE51D90)
#define MIHOYO_SDK_LANGUAGEMODEL_REPLACECHAR_OFFSET UNITYSDK_OFFSET(0x1DE57480)

namespace MiHoYo::SDK {
namespace offsets {
struct LanguageModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7938u;
    static constexpr ::std::size_t kSize = 0x1648u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account_login = 0x10u;
    static constexpr ::std::size_t kField_agree = 0x18u;
    static constexpr ::std::size_t kField_another_account = 0x20u;
    static constexpr ::std::size_t kField_bbs_app_name = 0x28u;
    static constexpr ::std::size_t kField_bind_ = 0x30u;
    static constexpr ::std::size_t kField_bind_email = 0x38u;
    static constexpr ::std::size_t kField_bind_request = 0x40u;
    static constexpr ::std::size_t kField_bind_reactivate_required = 0x48u;
    static constexpr ::std::size_t kField_cancel = 0x50u;
    static constexpr ::std::size_t kField_cancel_pay = 0x58u;
    static constexpr ::std::size_t kField_captcha_empty = 0x60u;
    static constexpr ::std::size_t kField_captcha_mail_empty = 0x68u;
    static constexpr ::std::size_t kField_captcha_success = 0x70u;
    static constexpr ::std::size_t kField_change_password_success = 0x78u;
    static constexpr ::std::size_t kField_check_network = 0x80u;
    static constexpr ::std::size_t kField_combo_download_downloading = 0x88u;
    static constexpr ::std::size_t kField_combo_download_finish_content = 0x90u;
    static constexpr ::std::size_t kField_combo_download_pause = 0x98u;
    static constexpr ::std::size_t kField_combo_download_speed = 0xA0u;
    static constexpr ::std::size_t kField_combo_download_title = 0xA8u;
    static constexpr ::std::size_t kField_combo_ensure_login = 0xB0u;
    static constexpr ::std::size_t kField_combo_ensure_login_tips = 0xB8u;
    static constexpr ::std::size_t kField_combo_expired_qrcode = 0xC0u;
    static constexpr ::std::size_t kField_combo_go_setting = 0xC8u;
    static constexpr ::std::size_t kField_combo_invalid_qrcode = 0xD0u;
    static constexpr ::std::size_t kField_combo_login_first = 0xD8u;
    static constexpr ::std::size_t kField_combo_notice_auth_key_failed = 0xE0u;
    static constexpr ::std::size_t kField_combo_platform_cancel = 0xE8u;
    static constexpr ::std::size_t kField_combo_platform_ensure = 0xF0u;
    static constexpr ::std::size_t kField_combo_platform_ensure_exit = 0xF8u;
    static constexpr ::std::size_t kField_combo_platform_ensure_logout = 0x100u;
    static constexpr ::std::size_t kField_combo_account_ensure_logout = 0x108u;
    static constexpr ::std::size_t kField_combo_qrcode_failed = 0x110u;
    static constexpr ::std::size_t kField_combo_qrcode_notice_permission = 0x118u;
    static constexpr ::std::size_t kField_combo_qrcode_notice_scan = 0x120u;
    static constexpr ::std::size_t kField_combo_qrcode_success = 0x128u;
    static constexpr ::std::size_t kField_combo_qrcode_title = 0x130u;
    static constexpr ::std::size_t kField_combo_re_login = 0x138u;
    static constexpr ::std::size_t kField_confirm_order = 0x140u;
    static constexpr ::std::size_t kField_continue_pay = 0x148u;
    static constexpr ::std::size_t kField_createOrder_failed = 0x150u;
    static constexpr ::std::size_t kField_currency = 0x158u;
    static constexpr ::std::size_t kField_cloud_game = 0x160u;
    static constexpr ::std::size_t kField_delete_account_notice = 0x168u;
    static constexpr ::std::size_t kField_delete_ensure = 0x170u;
    static constexpr ::std::size_t kField_email_empty = 0x178u;
    static constexpr ::std::size_t kField_email_exist = 0x180u;
    static constexpr ::std::size_t kField_email_register_tips = 0x188u;
    static constexpr ::std::size_t kField_ensure = 0x190u;
    static constexpr ::std::size_t kField_ensure_back = 0x198u;
    static constexpr ::std::size_t kField_ensure_email = 0x1A0u;
    static constexpr ::std::size_t kField_enter_game = 0x1A8u;
    static constexpr ::std::size_t kField_fast_game = 0x1B0u;
    static constexpr ::std::size_t kField_forget_pwd = 0x1B8u;
    static constexpr ::std::size_t kField_go_login = 0x1C0u;
    static constexpr ::std::size_t kField_go_pay = 0x1C8u;
    static constexpr ::std::size_t kField_go_register = 0x1D0u;
    static constexpr ::std::size_t kField_guest_account = 0x1D8u;
    static constexpr ::std::size_t kField_guest_bind_email = 0x1E0u;
    static constexpr ::std::size_t kField_guest_bind_failed = 0x1E8u;
    static constexpr ::std::size_t kField_guest_bind_phone_notice = 0x1F0u;
    static constexpr ::std::size_t kField_guest_login = 0x1F8u;
    static constexpr ::std::size_t kField_guest_login_request = 0x200u;
    static constexpr ::std::size_t kField_guest_login_tips = 0x208u;
    static constexpr ::std::size_t kField_guest_pay_error = 0x210u;
    static constexpr ::std::size_t kField_http_time_out = 0x218u;
    static constexpr ::std::size_t kField_http_unknow_host = 0x220u;
    static constexpr ::std::size_t kField_if_cancel_pay = 0x228u;
    static constexpr ::std::size_t kField_init_first = 0x230u;
    static constexpr ::std::size_t kField_input_account = 0x238u;
    static constexpr ::std::size_t kField_input_code_number = 0x240u;
    static constexpr ::std::size_t kField_input_email = 0x248u;
    static constexpr ::std::size_t kField_input_get_code = 0x250u;
    static constexpr ::std::size_t kField_input_mail_capture = 0x258u;
    static constexpr ::std::size_t kField_input_mi_email = 0x260u;
    static constexpr ::std::size_t kField_input_password = 0x268u;
    static constexpr ::std::size_t kField_input_password_ensure = 0x270u;
    static constexpr ::std::size_t kField_input_phone_number = 0x278u;
    static constexpr ::std::size_t kField_input_phone_number_bind = 0x280u;
    static constexpr ::std::size_t kField_input_re_get_code = 0x288u;
    static constexpr ::std::size_t kField_install_wechat_first = 0x290u;
    static constexpr ::std::size_t kField_invaild_captcha = 0x298u;
    static constexpr ::std::size_t kField_invaild_mail_captcha = 0x2A0u;
    static constexpr ::std::size_t kField_invaild_name = 0x2A8u;
    static constexpr ::std::size_t kField_invaild_password = 0x2B0u;
    static constexpr ::std::size_t kField_invaild_phone = 0x2B8u;
    static constexpr ::std::size_t kField_invaild_realname = 0x2C0u;
    static constexpr ::std::size_t kField_last_login_day_number = 0x2C8u;
    static constexpr ::std::size_t kField_last_login_hour_number = 0x2D0u;
    static constexpr ::std::size_t kField_last_login_just_now = 0x2D8u;
    static constexpr ::std::size_t kField_last_login_minute_number = 0x2E0u;
    static constexpr ::std::size_t kField_last_login_month_number = 0x2E8u;
    static constexpr ::std::size_t kField_last_login_time = 0x2F0u;
    static constexpr ::std::size_t kField_list_token_request_fail = 0x2F8u;
    static constexpr ::std::size_t kField_login = 0x300u;
    static constexpr ::std::size_t kField_login_bind_safe_notice = 0x308u;
    static constexpr ::std::size_t kField_login_by_qrcode = 0x310u;
    static constexpr ::std::size_t kField_login_failed = 0x318u;
    static constexpr ::std::size_t kField_login_first = 0x320u;
    static constexpr ::std::size_t kField_login_request = 0x328u;
    static constexpr ::std::size_t kField_login_verify_by_bind = 0x330u;
    static constexpr ::std::size_t kField_login_verify_by_bind_phone = 0x338u;
    static constexpr ::std::size_t kField_login_verify_by_safety = 0x340u;
    static constexpr ::std::size_t kField_login_verify_by_safety_phone = 0x348u;
    static constexpr ::std::size_t kField_login_verify_notice = 0x350u;
    static constexpr ::std::size_t kField_login_bind_mobile_verify_mail = 0x358u;
    static constexpr ::std::size_t kField_login_bind_mobile = 0x360u;
    static constexpr ::std::size_t kField_login_again = 0x368u;
    static constexpr ::std::size_t kField_meet_problem = 0x370u;
    static constexpr ::std::size_t kField_mobile_app = 0x378u;
    static constexpr ::std::size_t kField_name_empty = 0x380u;
    static constexpr ::std::size_t kField_network_no_connection = 0x388u;
    static constexpr ::std::size_t kField_network_json_error = 0x390u;
    static constexpr ::std::size_t kField_network_time_out = 0x398u;
    static constexpr ::std::size_t kField_network_error = 0x3A0u;
    static constexpr ::std::size_t kField_next = 0x3A8u;
    static constexpr ::std::size_t kField_no_account = 0x3B0u;
    static constexpr ::std::size_t kField_no_captcha = 0x3B8u;
    static constexpr ::std::size_t kField_oversea_input_account = 0x3C0u;
    static constexpr ::std::size_t kField_oversea_pay = 0x3C8u;
    static constexpr ::std::size_t kField_oversea_pay_button = 0x3D0u;
    static constexpr ::std::size_t kField_oversea_pay_card_payment = 0x3D8u;
    static constexpr ::std::size_t kField_oversea_pay_error = 0x3E0u;
    static constexpr ::std::size_t kField_oversea_pay_error_btn = 0x3E8u;
    static constexpr ::std::size_t kField_oversea_pay_error_tips = 0x3F0u;
    static constexpr ::std::size_t kField_oversea_pay_operator = 0x3F8u;
    static constexpr ::std::size_t kField_oversea_pay_product_name = 0x400u;
    static constexpr ::std::size_t kField_oversea_pay_success = 0x408u;
    static constexpr ::std::size_t kField_oversea_pay_success_btn = 0x410u;
    static constexpr ::std::size_t kField_oversea_pay_success_tips = 0x418u;
    static constexpr ::std::size_t kField_oversea_pay_type = 0x420u;
    static constexpr ::std::size_t kField_oversea_pay_adyen_error = 0x428u;
    static constexpr ::std::size_t kField_oversea_login_reset_password_msg = 0x430u;
    static constexpr ::std::size_t kField_password_empty = 0x438u;
    static constexpr ::std::size_t kField_pay = 0x440u;
    static constexpr ::std::size_t kField_pay_ali = 0x448u;
    static constexpr ::std::size_t kField_pay_back_game = 0x450u;
    static constexpr ::std::size_t kField_pay_bind_notice = 0x458u;
    static constexpr ::std::size_t kField_pay_choose_new_way = 0x460u;
    static constexpr ::std::size_t kField_pay_failed = 0x468u;
    static constexpr ::std::size_t kField_pay_failed_notice = 0x470u;
    static constexpr ::std::size_t kField_pay_huabei = 0x478u;
    static constexpr ::std::size_t kField_pay_loading_notice = 0x480u;
    static constexpr ::std::size_t kField_pay_loading_time = 0x488u;
    static constexpr ::std::size_t kField_pay_success = 0x490u;
    static constexpr ::std::size_t kField_pay_success_notice = 0x498u;
    static constexpr ::std::size_t kField_pay_time_out = 0x4A0u;
    static constexpr ::std::size_t kField_pay_turn = 0x4A8u;
    static constexpr ::std::size_t kField_pay_wechat = 0x4B0u;
    static constexpr ::std::size_t kField_pay_info_invalid = 0x4B8u;
    static constexpr ::std::size_t kField_pay_channel_not_support = 0x4C0u;
    static constexpr ::std::size_t kField_pay_account_not_exist = 0x4C8u;
    static constexpr ::std::size_t kField_pay_account_no_login = 0x4D0u;
    static constexpr ::std::size_t kField_pay_guest_not_support = 0x4D8u;
    static constexpr ::std::size_t kField_pay_account_invalid = 0x4E0u;
    static constexpr ::std::size_t kField_pay_create_order_failed = 0x4E8u;
    static constexpr ::std::size_t kField_pay_gamerole_not_exist = 0x4F0u;
    static constexpr ::std::size_t kField_pay_product_missing = 0x4F8u;
    static constexpr ::std::size_t kField_pay_product_price_invalid = 0x500u;
    static constexpr ::std::size_t kField_phone_empty = 0x508u;
    static constexpr ::std::size_t kField_phone_login = 0x510u;
    static constexpr ::std::size_t kField_phone_message_request = 0x518u;
    static constexpr ::std::size_t kField_phone_message_request_fail = 0x520u;
    static constexpr ::std::size_t kField_phone_register_tips = 0x528u;
    static constexpr ::std::size_t kField_phone_registered = 0x530u;
    static constexpr ::std::size_t kField_privacy = 0x538u;
    static constexpr ::std::size_t kField_product_name = 0x540u;
    static constexpr ::std::size_t kField_re_login = 0x548u;
    static constexpr ::std::size_t kField_re_register = 0x550u;
    static constexpr ::std::size_t kField_read_user_agreement_first = 0x558u;
    static constexpr ::std::size_t kField_real_name_request = 0x560u;
    static constexpr ::std::size_t kField_realname_account = 0x568u;
    static constexpr ::std::size_t kField_realname_account_notice = 0x570u;
    static constexpr ::std::size_t kField_realname_button_finish = 0x578u;
    static constexpr ::std::size_t kField_realname_close_notice = 0x580u;
    static constexpr ::std::size_t kField_realname_continue = 0x588u;
    static constexpr ::std::size_t kField_realname_empty = 0x590u;
    static constexpr ::std::size_t kField_realname_failed = 0x598u;
    static constexpr ::std::size_t kField_realname_notice = 0x5A0u;
    static constexpr ::std::size_t kField_realname_notice_content = 0x5A8u;
    static constexpr ::std::size_t kField_realname_number = 0x5B0u;
    static constexpr ::std::size_t kField_realname_number_notice = 0x5B8u;
    static constexpr ::std::size_t kField_realname_pay_close_notice = 0x5C0u;
    static constexpr ::std::size_t kField_realname_input_name = 0x5C8u;
    static constexpr ::std::size_t kField_realname_input_number = 0x5D0u;
    static constexpr ::std::size_t kField_realname_success = 0x5D8u;
    static constexpr ::std::size_t kField_refresh = 0x5E0u;
    static constexpr ::std::size_t kField_refuse = 0x5E8u;
    static constexpr ::std::size_t kField_register_bind = 0x5F0u;
    static constexpr ::std::size_t kField_register_email = 0x5F8u;
    static constexpr ::std::size_t kField_register_login = 0x600u;
    static constexpr ::std::size_t kField_register_now = 0x608u;
    static constexpr ::std::size_t kField_register_phone = 0x610u;
    static constexpr ::std::size_t kField_register_request = 0x618u;
    static constexpr ::std::size_t kField_reset_password_success = 0x620u;
    static constexpr ::std::size_t kField_send_mail_success = 0x628u;
    static constexpr ::std::size_t kField_save_record_tips = 0x630u;
    static constexpr ::std::size_t kField_sign_out_clear_data_option = 0x638u;
    static constexpr ::std::size_t kField_sign_out_clear_data_tips = 0x640u;
    static constexpr ::std::size_t kField_sign_out_save_data_option = 0x648u;
    static constexpr ::std::size_t kField_sign_out_save_data_tips = 0x650u;
    static constexpr ::std::size_t kField_sign_out_title = 0x658u;
    static constexpr ::std::size_t kField_tips_bind_account = 0x660u;
    static constexpr ::std::size_t kField_tips_bind_success = 0x668u;
    static constexpr ::std::size_t kField_tips_enter_game = 0x670u;
    static constexpr ::std::size_t kField_tips_exprience_full = 0x678u;
    static constexpr ::std::size_t kField_tips_mail_capture = 0x680u;
    static constexpr ::std::size_t kField_tips_ok = 0x688u;
    static constexpr ::std::size_t kField_tips_register_success = 0x690u;
    static constexpr ::std::size_t kField_title_realname = 0x698u;
    static constexpr ::std::size_t kField_token_invalid = 0x6A0u;
    static constexpr ::std::size_t kField_auth_login_failed_tips = 0x6A8u;
    static constexpr ::std::size_t kField_update_notice = 0x6B0u;
    static constexpr ::std::size_t kField_user_agreement = 0x6B8u;
    static constexpr ::std::size_t kField_user_agreement_notice = 0x6C0u;
    static constexpr ::std::size_t kField_user_agreement_notice_privacy = 0x6C8u;
    static constexpr ::std::size_t kField_user_agreement_notice_ua = 0x6D0u;
    static constexpr ::std::size_t kField_user_center = 0x6D8u;
    static constexpr ::std::size_t kField_username_empty = 0x6E0u;
    static constexpr ::std::size_t kField_mihoyo_account = 0x6E8u;
    static constexpr ::std::size_t kField_choose_pay_way = 0x6F0u;
    static constexpr ::std::size_t kField_real_face_title = 0x6F8u;
    static constexpr ::std::size_t kField_real_face_content = 0x700u;
    static constexpr ::std::size_t kField_real_face_exit_btn = 0x708u;
    static constexpr ::std::size_t kField_log_out_title = 0x710u;
    static constexpr ::std::size_t kField_user_agreement_alert_content_register = 0x718u;
    static constexpr ::std::size_t kField_user_agreement_alert_content = 0x720u;
    static constexpr ::std::size_t kField_not_agree = 0x728u;
    static constexpr ::std::size_t kField_sign_out_clear_data_tips_content = 0x730u;
    static constexpr ::std::size_t kField_sign_out_save_data_tips_content = 0x738u;
    static constexpr ::std::size_t kField_captcha_frequent = 0x740u;
    static constexpr ::std::size_t kField_delete_account_confirm_notice = 0x748u;
    static constexpr ::std::size_t kField_game_dll_not_found_tips = 0x750u;
    static constexpr ::std::size_t kField_ps4_user_protocal_title = 0x758u;
    static constexpr ::std::size_t kField_ps4_user_protocal_content = 0x760u;
    static constexpr ::std::size_t kField_ps4_user_protocal_local_first_title = 0x768u;
    static constexpr ::std::size_t kField_ps4_user_protocal_local_first_content = 0x770u;
    static constexpr ::std::size_t kField_ps4_user_protocal_update_title = 0x778u;
    static constexpr ::std::size_t kField_ps4_user_protocal_update_content = 0x780u;
    static constexpr ::std::size_t kField_ps4_user_protocal_tips = 0x788u;
    static constexpr ::std::size_t kField_ps4_back = 0x790u;
    static constexpr ::std::size_t kField_ps4_agree = 0x798u;
    static constexpr ::std::size_t kField_ps4_open_user_protocal = 0x7A0u;
    static constexpr ::std::size_t kField_ps4_open_privacy_police = 0x7A8u;
    static constexpr ::std::size_t kField_ps4_open_children_privacy = 0x7B0u;
    static constexpr ::std::size_t kField_ps4_open_third_party_list = 0x7B8u;
    static constexpr ::std::size_t kField_guest_bind_tips = 0x7C0u;
    static constexpr ::std::size_t kField_register_new_account = 0x7C8u;
    static constexpr ::std::size_t kField_existing_account = 0x7D0u;
    static constexpr ::std::size_t kField_taptap_bind_tips = 0x7D8u;
    static constexpr ::std::size_t kField_taptap_bind = 0x7E0u;
    static constexpr ::std::size_t kField_registe_by_taptap = 0x7E8u;
    static constexpr ::std::size_t kField_account_empty = 0x7F0u;
    static constexpr ::std::size_t kField_taptap_tips_phone_bind = 0x7F8u;
    static constexpr ::std::size_t kField_taptap_tips_phone_bind_repeated = 0x800u;
    static constexpr ::std::size_t kField_oversea_realname = 0x808u;
    static constexpr ::std::size_t kField_oversea_guardian = 0x810u;
    static constexpr ::std::size_t kField_user_agreement_title = 0x818u;
    static constexpr ::std::size_t kField_user_agreement_update_title = 0x820u;
    static constexpr ::std::size_t kField_user_agreement_content = 0x828u;
    static constexpr ::std::size_t kField_user_agreement_update_content = 0x830u;
    static constexpr ::std::size_t kField_user_agreement_link_click_desc = 0x838u;
    static constexpr ::std::size_t kField_user_agreement_refuse_tips = 0x840u;
    static constexpr ::std::size_t kField_user_agreement_notice_content = 0x848u;
    static constexpr ::std::size_t kField_user_agreement_notice_minors = 0x850u;
    static constexpr ::std::size_t kField_exit_ = 0x858u;
    static constexpr ::std::size_t kField_re_read = 0x860u;
    static constexpr ::std::size_t kField_status_code_429 = 0x868u;
    static constexpr ::std::size_t kField_status_code_4xx = 0x870u;
    static constexpr ::std::size_t kField_status_code_5xx = 0x878u;
    static constexpr ::std::size_t kField_user_agreement_all_agree = 0x880u;
    static constexpr ::std::size_t kField_user_agreement_required = 0x888u;
    static constexpr ::std::size_t kField_user_agreement_optional = 0x890u;
    static constexpr ::std::size_t kField_user_agreement_agree_tips = 0x898u;
    static constexpr ::std::size_t kField_accept_ = 0x8A0u;
    static constexpr ::std::size_t kField_bind_email_success = 0x8A8u;
    static constexpr ::std::size_t kField_account_deactive = 0x8B0u;
    static constexpr ::std::size_t kField_determine_reactivate_account_or_not = 0x8B8u;
    static constexpr ::std::size_t kField_reactivate_account = 0x8C0u;
    static constexpr ::std::size_t kField_suggest_verify_phone = 0x8C8u;
    static constexpr ::std::size_t kField_tips_prefix_verify_mobile = 0x8D0u;
    static constexpr ::std::size_t kField_suggest_device_grant = 0x8D8u;
    static constexpr ::std::size_t kField_tips_prefix_verify_email = 0x8E0u;
    static constexpr ::std::size_t kField_other_way_verification = 0x8E8u;
    static constexpr ::std::size_t kField_joypad_close = 0x8F0u;
    static constexpr ::std::size_t kField_joypad_detail = 0x8F8u;
    static constexpr ::std::size_t kField_other_device_title = 0x900u;
    static constexpr ::std::size_t kField_other_device_suggest = 0x908u;
    static constexpr ::std::size_t kField_other_device_login_device_info = 0x910u;
    static constexpr ::std::size_t kField_other_device_know = 0x918u;
    static constexpr ::std::size_t kField_other_device_login_minute_number = 0x920u;
    static constexpr ::std::size_t kField_other_device_login_hour_number = 0x928u;
    static constexpr ::std::size_t kField_other_device_login_day_number = 0x930u;
    static constexpr ::std::size_t kField_other_device_login_month_number = 0x938u;
    static constexpr ::std::size_t kField_second_real_name_hint = 0x940u;
    static constexpr ::std::size_t kField_second_real_name_verify_hint = 0x948u;
    static constexpr ::std::size_t kField_verify_email = 0x950u;
    static constexpr ::std::size_t kField_verify_phone = 0x958u;
    static constexpr ::std::size_t kField_verify_finish = 0x960u;
    static constexpr ::std::size_t kField_ali_pay_tips = 0x968u;
    static constexpr ::std::size_t kField_weixin_pay_tips = 0x970u;
    static constexpr ::std::size_t kField_ps_bind_title = 0x978u;
    static constexpr ::std::size_t kField_psn_welcome_content_os = 0x980u;
    static constexpr ::std::size_t kField_psn_welcome_content_cn = 0x988u;
    static constexpr ::std::size_t kField_psn_welcome_bind_existing = 0x990u;
    static constexpr ::std::size_t kField_psn_welcome_bind_new_os = 0x998u;
    static constexpr ::std::size_t kField_psn_welcome_bind_new_cn = 0x9A0u;
    static constexpr ::std::size_t kField_psn_welcome_bind_new_title_os = 0x9A8u;
    static constexpr ::std::size_t kField_psn_welcome_bind_new_title_cn = 0x9B0u;
    static constexpr ::std::size_t kField_psn_welcome_bind_new_desc_os = 0x9B8u;
    static constexpr ::std::size_t kField_psn_welcome_bind_new_desc_cn = 0x9C0u;
    static constexpr ::std::size_t kField_psn_welcome_back = 0x9C8u;
    static constexpr ::std::size_t kField_psn_welcome_create_new = 0x9D0u;
    static constexpr ::std::size_t kField_psn_bind_title_os = 0x9D8u;
    static constexpr ::std::size_t kField_psn_bind_title_cn = 0x9E0u;
    static constexpr ::std::size_t kField_psn_bind_subtitle_os = 0x9E8u;
    static constexpr ::std::size_t kField_psn_bind_subtitle_cn = 0x9F0u;
    static constexpr ::std::size_t kField_psn_bind_manual_title = 0x9F8u;
    static constexpr ::std::size_t kField_psn_bind_manual_email = 0xA00u;
    static constexpr ::std::size_t kField_psn_bind_manual_phone = 0xA08u;
    static constexpr ::std::size_t kField_psn_bind_manual_code_os = 0xA10u;
    static constexpr ::std::size_t kField_psn_bind_manual_code_cn = 0xA18u;
    static constexpr ::std::size_t kField_psn_bind_manual_agree = 0xA20u;
    static constexpr ::std::size_t kField_psn_bind_manual_btn_tips = 0xA28u;
    static constexpr ::std::size_t kField_psn_bind_manual_btn_tips_cn = 0xA30u;
    static constexpr ::std::size_t kField_psn_bind_manual_btn_bind = 0xA38u;
    static constexpr ::std::size_t kField_psn_bind_manual_btn_sendcode = 0xA40u;
    static constexpr ::std::size_t kField_psn_bind_qr_title = 0xA48u;
    static constexpr ::std::size_t kField_psn_bind_qr_timer = 0xA50u;
    static constexpr ::std::size_t kField_psn_bind_qr_expired = 0xA58u;
    static constexpr ::std::size_t kField_psn_bind_qr_refresh = 0xA60u;
    static constexpr ::std::size_t kField_psn_bind_qr_msg_os = 0xA68u;
    static constexpr ::std::size_t kField_psn_bind_qr_msg_cn = 0xA70u;
    static constexpr ::std::size_t kField_psn_bind_btn_back = 0xA78u;
    static constexpr ::std::size_t kField_psn_bind_btn_select = 0xA80u;
    static constexpr ::std::size_t kField_psn_account_info_title = 0xA88u;
    static constexpr ::std::size_t kField_psn_account_info_desc = 0xA90u;
    static constexpr ::std::size_t kField_psn_account_info_long_desc = 0xA98u;
    static constexpr ::std::size_t kField_role_selector_current_server = 0xAA0u;
    static constexpr ::std::size_t kField_role_selector_uid = 0xAA8u;
    static constexpr ::std::size_t kField_role_selector_name = 0xAB0u;
    static constexpr ::std::size_t kField_role_selector_level = 0xAB8u;
    static constexpr ::std::size_t kField_role_selector_no_data = 0xAC0u;
    static constexpr ::std::size_t kField_psn_account_info_other_region_tip = 0xAC8u;
    static constexpr ::std::size_t kField_psn_account_info_btn_bind_other = 0xAD0u;
    static constexpr ::std::size_t kField_psn_account_info_btn_confirm = 0xAD8u;
    static constexpr ::std::size_t kField_psn_reactivate_title_os = 0xAE0u;
    static constexpr ::std::size_t kField_psn_reactivate_title_cn = 0xAE8u;
    static constexpr ::std::size_t kField_psn_reactivate_description = 0xAF0u;
    static constexpr ::std::size_t kField_psn_reactivate_warning_label_os = 0xAF8u;
    static constexpr ::std::size_t kField_psn_reactivate_warning_label_cn = 0xB00u;
    static constexpr ::std::size_t kField_psn_reactivate_btn_back = 0xB08u;
    static constexpr ::std::size_t kField_psn_reactivate_btn_reactivate = 0xB10u;
    static constexpr ::std::size_t kField_psn_bind_success_title = 0xB18u;
    static constexpr ::std::size_t kField_psn_bind_binded = 0xB20u;
    static constexpr ::std::size_t kField_psn_bind_success_subtitle_tips = 0xB28u;
    static constexpr ::std::size_t kField_psn_bind_success_close_tips = 0xB30u;
    static constexpr ::std::size_t kField_epic_login_status_error = 0xB38u;
    static constexpr ::std::size_t kField_real_people_title = 0xB40u;
    static constexpr ::std::size_t kField_real_people_message = 0xB48u;
    static constexpr ::std::size_t kField_real_people_anti_addiction_rule_click = 0xB50u;
    static constexpr ::std::size_t kField_real_people_real_name_info_tip = 0xB58u;
    static constexpr ::std::size_t kField_real_people_real_name_full_name = 0xB60u;
    static constexpr ::std::size_t kField_real_people_real_name_identity_card = 0xB68u;
    static constexpr ::std::size_t kField_real_people_start_verify = 0xB70u;
    static constexpr ::std::size_t kField_real_people_not_verify = 0xB78u;
    static constexpr ::std::size_t kField_real_people_back_tip = 0xB80u;
    static constexpr ::std::size_t kField_real_people_continue_verify = 0xB88u;
    static constexpr ::std::size_t kField_continue_login = 0xB90u;
    static constexpr ::std::size_t kField_back = 0xB98u;
    static constexpr ::std::size_t kField_real_people_pc_tip = 0xBA0u;
    static constexpr ::std::size_t kField_real_people_anti_addiction_pc_tip = 0xBA8u;
    static constexpr ::std::size_t kField_verify_other = 0xBB0u;
    static constexpr ::std::size_t kField_user_agreement_notice_third_privacy = 0xBB8u;
    static constexpr ::std::size_t kField_user_agreement_notice_content_with_third_privacy = 0xBC0u;
    static constexpr ::std::size_t kField_pay_aid_uid_mismatch_tips = 0xBC8u;
    static constexpr ::std::size_t kField_google_pc_pay_no_order_find = 0xBD0u;
    static constexpr ::std::size_t kField_google_sdk_fail_to_init_shutdown = 0xBD8u;
    static constexpr ::std::size_t kField_google_sdk_fail_to_init_update = 0xBE0u;
    static constexpr ::std::size_t kField_google_sdk_fail_to_init_generic = 0xBE8u;
    static constexpr ::std::size_t kField_google_sdk_fail_to_init_title = 0xBF0u;
    static constexpr ::std::size_t kField_google_sdk_pay_cancel_text = 0xBF8u;
    static constexpr ::std::size_t kField_fatigue_reminder_tip = 0xC00u;
    static constexpr ::std::size_t kField_no_more_interruptions_today = 0xC08u;
    static constexpr ::std::size_t kField_pay_limit_amount_tips = 0xC10u;
    static constexpr ::std::size_t kField_reactivate_accoun_notice_cn = 0xC18u;
    static constexpr ::std::size_t kField_reactivate_accoun_notice_os = 0xC20u;
    static constexpr ::std::size_t kField_account_reactivate_success = 0xC28u;
    static constexpr ::std::size_t kField_cloud_game_aid_not_match = 0xC30u;
    static constexpr ::std::size_t kField_other_way_pay = 0xC38u;
    static constexpr ::std::size_t kField_back_alipay = 0xC40u;
    static constexpr ::std::size_t kField_pay_order_is_overdue = 0xC48u;
    static constexpr ::std::size_t kField_pay_order_is_finish = 0xC50u;
    static constexpr ::std::size_t kField_pay_order_is_closed = 0xC58u;
    static constexpr ::std::size_t kField_i_known = 0xC60u;
    static constexpr ::std::size_t kField_if_give_up_pay = 0xC68u;
    static constexpr ::std::size_t kField_confirm_give_up = 0xC70u;
    static constexpr ::std::size_t kField_expand_alipay_tips = 0xC78u;
    static constexpr ::std::size_t kField_expand_wechat_pay_tips = 0xC80u;
    static constexpr ::std::size_t kField_qrcode_overdue_tips = 0xC88u;
    static constexpr ::std::size_t kField_qrcode_error_tips = 0xC90u;
    static constexpr ::std::size_t kField_qrcode_login_scan_success = 0xC98u;
    static constexpr ::std::size_t kField_qrcode_login_scan_success_tips = 0xCA0u;
    static constexpr ::std::size_t kField_qrcode_login_scan_success_login_tips = 0xCA8u;
    static constexpr ::std::size_t kField_qrcode_login_scan_success_switch_account = 0xCB0u;
    static constexpr ::std::size_t kField_qrcode_login_failed_result = 0xCB8u;
    static constexpr ::std::size_t kField_qrcode_login_failed_tips = 0xCC0u;
    static constexpr ::std::size_t kField_qrcode_login_support_scan_pattern = 0xCC8u;
    static constexpr ::std::size_t kField_common_timeunit_second = 0xCD0u;
    static constexpr ::std::size_t kField_thirdparty_auth_title_google = 0xCD8u;
    static constexpr ::std::size_t kField_thirdparty_auth_title_apple = 0xCE0u;
    static constexpr ::std::size_t kField_thirdparty_auth_title_facebook = 0xCE8u;
    static constexpr ::std::size_t kField_thirdparty_auth_title_twitter = 0xCF0u;
    static constexpr ::std::size_t kField_thirdparty_auth_title_discord = 0xCF8u;
    static constexpr ::std::size_t kField_thirdparty_auth_wait_desc = 0xD00u;
    static constexpr ::std::size_t kField_thirdparty_auth_timeout = 0xD08u;
    static constexpr ::std::size_t kField_thirdparty_auth_timeout_desc = 0xD10u;
    static constexpr ::std::size_t kField_thirdparty_auth_failed = 0xD18u;
    static constexpr ::std::size_t kField_thirdparty_auth_failed_desc = 0xD20u;
    static constexpr ::std::size_t kField_thirdparty_auth_retry = 0xD28u;
    static constexpr ::std::size_t kField_thirdparty_auth_back = 0xD30u;
    static constexpr ::std::size_t kField_underwritten_multilang = 0xD38u;
    static constexpr ::std::size_t kField_console_back = 0xD40u;
    static constexpr ::std::size_t kField_console_agree = 0xD48u;
    static constexpr ::std::size_t kField_cx_user_protocal_content = 0xD50u;
    static constexpr ::std::size_t kField_console_user_protocal_title = 0xD58u;
    static constexpr ::std::size_t kField_console_user_protocal_local_first_title = 0xD60u;
    static constexpr ::std::size_t kField_console_user_protocal_local_first_content = 0xD68u;
    static constexpr ::std::size_t kField_console_user_protocal_update_title = 0xD70u;
    static constexpr ::std::size_t kField_console_user_protocal_update_content = 0xD78u;
    static constexpr ::std::size_t kField_console_user_protocal_tips = 0xD80u;
    static constexpr ::std::size_t kField_console_open_user_protocal = 0xD88u;
    static constexpr ::std::size_t kField_console_open_privacy_police = 0xD90u;
    static constexpr ::std::size_t kField_console_scroll = 0xD98u;
    static constexpr ::std::size_t kField_console_welcome_content_os = 0xDA0u;
    static constexpr ::std::size_t kField_console_welcome_bind_existing = 0xDA8u;
    static constexpr ::std::size_t kField_console_welcome_bind_new_os = 0xDB0u;
    static constexpr ::std::size_t kField_console_welcome_bind_new_title_os = 0xDB8u;
    static constexpr ::std::size_t kField_console_welcome_back = 0xDC0u;
    static constexpr ::std::size_t kField_console_welcome_create_new = 0xDC8u;
    static constexpr ::std::size_t kField_console_welcome_bind_new_desc_os = 0xDD0u;
    static constexpr ::std::size_t kField_console_welcome_bind_new_desc_os_with_gamertag = 0xDD8u;
    static constexpr ::std::size_t kField_console_bind_title = 0xDE0u;
    static constexpr ::std::size_t kField_cx_bind_subtitle_os = 0xDE8u;
    static constexpr ::std::size_t kField_cx_bind_subtitle_os_with_gamertag = 0xDF0u;
    static constexpr ::std::size_t kField_console_bind_title_os = 0xDF8u;
    static constexpr ::std::size_t kField_console_bind_manual_title = 0xE00u;
    static constexpr ::std::size_t kField_console_bind_manual_email = 0xE08u;
    static constexpr ::std::size_t kField_console_bind_manual_phone = 0xE10u;
    static constexpr ::std::size_t kField_console_bind_manual_code_os = 0xE18u;
    static constexpr ::std::size_t kField_console_bind_manual_agree = 0xE20u;
    static constexpr ::std::size_t kField_console_bind_manual_btn_tips = 0xE28u;
    static constexpr ::std::size_t kField_console_bind_manual_btn_bind = 0xE30u;
    static constexpr ::std::size_t kField_console_bind_manual_btn_sendcode = 0xE38u;
    static constexpr ::std::size_t kField_console_bind_qr_title = 0xE40u;
    static constexpr ::std::size_t kField_console_bind_qr_expired = 0xE48u;
    static constexpr ::std::size_t kField_console_bind_qr_refresh = 0xE50u;
    static constexpr ::std::size_t kField_console_bind_qr_msg_os = 0xE58u;
    static constexpr ::std::size_t kField_console_bind_btn_back = 0xE60u;
    static constexpr ::std::size_t kField_console_bind_btn_select = 0xE68u;
    static constexpr ::std::size_t kField_psn_bind_btn_skip = 0xE70u;
    static constexpr ::std::size_t kField_psn_bind_mobile_title_cn = 0xE78u;
    static constexpr ::std::size_t kField_psn_bind_mobile_desc_cn = 0xE80u;
    static constexpr ::std::size_t kField_console_reactivate_title_os = 0xE88u;
    static constexpr ::std::size_t kField_console_reactivate_description = 0xE90u;
    static constexpr ::std::size_t kField_console_reactivate_warning_label_os = 0xE98u;
    static constexpr ::std::size_t kField_console_reactivate_btn_back = 0xEA0u;
    static constexpr ::std::size_t kField_console_reactivate_btn_reactivate = 0xEA8u;
    static constexpr ::std::size_t kField_console_reactivate_toast_success = 0xEB0u;
    static constexpr ::std::size_t kField_console_bind_success_title = 0xEB8u;
    static constexpr ::std::size_t kField_console_bind_binded = 0xEC0u;
    static constexpr ::std::size_t kField_console_bind_success_subtitle_tips = 0xEC8u;
    static constexpr ::std::size_t kField_console_bind_success_close_tips = 0xED0u;
    static constexpr ::std::size_t kField_console_bind_success_aid = 0xED8u;
    static constexpr ::std::size_t kField_console_bind_success_mobile = 0xEE0u;
    static constexpr ::std::size_t kField_console_btn_realname_question = 0xEE8u;
    static constexpr ::std::size_t kField_console_btn_realname_back = 0xEF0u;
    static constexpr ::std::size_t kField_console_btn_realname_select = 0xEF8u;
    static constexpr ::std::size_t kField_console_btn_realname_submit = 0xF00u;
    static constexpr ::std::size_t kField_console_error_action_ticket_invalid = 0xF08u;
    static constexpr ::std::size_t kField_account_age_verify_title = 0xF10u;
    static constexpr ::std::size_t kField_account_age_verify_content = 0xF18u;
    static constexpr ::std::size_t kField_account_age_verify_content_without_time = 0xF20u;
    static constexpr ::std::size_t kField_account_age_verify_content_without_time_br = 0xF28u;
    static constexpr ::std::size_t kField_account_age_verify_content_without_time_eu = 0xF30u;
    static constexpr ::std::size_t kField_account_age_verify_content_pending_parental_consent_us = 0xF38u;
    static constexpr ::std::size_t kField_account_age_verify_content_pending_parental_consent_eu = 0xF40u;
    static constexpr ::std::size_t kField_account_age_verify_content_pending_parental_consent_br_v2 = 0xF48u;
    static constexpr ::std::size_t kField_account_age_verify_content_no_birthday_us = 0xF50u;
    static constexpr ::std::size_t kField_account_age_verify_content_no_birthday_eu = 0xF58u;
    static constexpr ::std::size_t kField_account_age_verify_content_no_birthday_br_v2 = 0xF60u;
    static constexpr ::std::size_t kField_account_age_verify_content_no_birthday_br_v1 = 0xF68u;
    static constexpr ::std::size_t kField_account_age_verify_content_no_permission_us = 0xF70u;
    static constexpr ::std::size_t kField_account_age_verify_content_no_permission_eu = 0xF78u;
    static constexpr ::std::size_t kField_account_age_verify_content_no_permission_br_v2 = 0xF80u;
    static constexpr ::std::size_t kField_account_ma_deletion_title = 0xF88u;
    static constexpr ::std::size_t kField_account_ma_deletion_content = 0xF90u;
    static constexpr ::std::size_t kField_account_ga_restriction_title = 0xF98u;
    static constexpr ::std::size_t kField_account_ga_restriction_content = 0xFA0u;
    static constexpr ::std::size_t kField_thirdparty_register_success = 0xFA8u;
    static constexpr ::std::size_t kField_account_age_date_picker_title = 0xFB0u;
    static constexpr ::std::size_t kField_account_age_date_picker_subtitle = 0xFB8u;
    static constexpr ::std::size_t kField_month = 0xFC0u;
    static constexpr ::std::size_t kField_day = 0xFC8u;
    static constexpr ::std::size_t kField_year = 0xFD0u;
    static constexpr ::std::size_t kField_account_age_date_invalid = 0xFD8u;
    static constexpr ::std::size_t kField_account_age_date_confirm_title = 0xFE0u;
    static constexpr ::std::size_t kField_account_age_date_confirm_subtitle = 0xFE8u;
    static constexpr ::std::size_t kField_tips_confirm = 0xFF0u;
    static constexpr ::std::size_t kField_account_age_gate_unavailable_description = 0xFF8u;
    static constexpr ::std::size_t kField_account_age_gate_unavailable_confirm = 0x1000u;
    static constexpr ::std::size_t kField_register_failed = 0x1008u;
    static constexpr ::std::size_t kField_age_appeal = 0x1010u;
    static constexpr ::std::size_t kField_age_forbid_by_law = 0x1018u;
    static constexpr ::std::size_t kField_age_error_prove = 0x1020u;
    static constexpr ::std::size_t kField_console_age_gate_btn_confirm = 0x1028u;
    static constexpr ::std::size_t kField_console_age_gate_btn_cancel = 0x1030u;
    static constexpr ::std::size_t kField_console_age_gate_btn_close = 0x1038u;
    static constexpr ::std::size_t kField_console_age_gate_btn_info = 0x1040u;
    static constexpr ::std::size_t kField_console_age_gate_btn_resend_email = 0x1048u;
    static constexpr ::std::size_t kField_console_age_gate_toast_resend_error = 0x1050u;
    static constexpr ::std::size_t kField_console_age_gate_toast_resend_success = 0x1058u;
    static constexpr ::std::size_t kField_console_age_gate_toast_expired_payload = 0x1060u;
    static constexpr ::std::size_t kField_console_need_age_gate = 0x1068u;
    static constexpr ::std::size_t kField_console_age_gate_toast_register_blocked = 0x1070u;
    static constexpr ::std::size_t kField_console_age_gate_toast_invalid_age = 0x1078u;
    static constexpr ::std::size_t kField_console_age_gate_toast_invalid_email = 0x1080u;
    static constexpr ::std::size_t kField_console_age_gate_error_title = 0x1088u;
    static constexpr ::std::size_t kField_console_age_gate_error_desc_register_not_allowed = 0x1090u;
    static constexpr ::std::size_t kField_console_age_gate_error_desc_payment_forbidden = 0x1098u;
    static constexpr ::std::size_t kField_console_age_gate_error_desc_ma = 0x10A0u;
    static constexpr ::std::size_t kField_console_age_gate_error_desc_ga = 0x10A8u;
    static constexpr ::std::size_t kField_console_age_gate_verification_title = 0x10B0u;
    static constexpr ::std::size_t kField_console_age_gate_verification_desc = 0x10B8u;
    static constexpr ::std::size_t kField_console_age_gate_verification_month_title = 0x10C0u;
    static constexpr ::std::size_t kField_console_age_gate_verification_year_title = 0x10C8u;
    static constexpr ::std::size_t kField_console_age_gate_verification_select = 0x10D0u;
    static constexpr ::std::size_t kField_console_age_gate_verification_btn_text = 0x10D8u;
    static constexpr ::std::size_t kField_console_age_gate_verification_tips = 0x10E0u;
    static constexpr ::std::size_t kField_console_age_gate_consent_title = 0x10E8u;
    static constexpr ::std::size_t kField_console_age_gate_consent_desc = 0x10F0u;
    static constexpr ::std::size_t kField_console_age_gate_consent_btn_text = 0x10F8u;
    static constexpr ::std::size_t kField_console_age_gate_consent_input_text = 0x1100u;
    static constexpr ::std::size_t kField_console_age_gate_consent_input_title_text = 0x1108u;
    static constexpr ::std::size_t kField_console_age_gate_consent_tips = 0x1110u;
    static constexpr ::std::size_t kField_console_age_gate_consent_required_desc = 0x1118u;
    static constexpr ::std::size_t kField_console_age_gate_consent_required_tips = 0x1120u;
    static constexpr ::std::size_t kField_console_age_gate_consent_required_send_email_btn_desc = 0x1128u;
    static constexpr ::std::size_t kField_console_age_gate_consent_required_desc_payment = 0x1130u;
    static constexpr ::std::size_t kField_console_age_gate_consent_desc_payment = 0x1138u;
    static constexpr ::std::size_t kField_console_age_gate_consent_left_desc_text_teen = 0x1140u;
    static constexpr ::std::size_t kField_console_age_gate_consent_desc_teen = 0x1148u;
    static constexpr ::std::size_t kField_console_age_gate_teen_email_confirm_desc = 0x1150u;
    static constexpr ::std::size_t kField_console_age_gate_or_divider = 0x1158u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_title = 0x1160u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_desc = 0x1168u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_parent_title = 0x1170u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_child_title = 0x1178u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_parent_text_register_flow_2 = 0x1180u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_parent_text_register_flow_3 = 0x1188u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_child_text_register_flow_1 = 0x1190u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_child_text_register_flow_2 = 0x1198u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_parent_text_login_flow_1 = 0x11A0u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_parent_text_login_flow_2 = 0x11A8u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_child_text_login_flow_1 = 0x11B0u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_bullet = 0x11B8u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_footer_desc = 0x11C0u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_parent_text_payment_flow_1 = 0x11C8u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_parent_text_payment_flow_2 = 0x11D0u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_parent_text_payment_flow_3 = 0x11D8u;
    static constexpr ::std::size_t kField_console_age_gate_pcp_child_text_payment_flow_1 = 0x11E0u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_title = 0x11E8u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_desc = 0x11F0u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_deadline_title = 0x11F8u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_deadline_title_register = 0x1200u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_deadline_desc = 0x1208u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_countdown_second = 0x1210u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_title_payment = 0x1218u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_desc_payment = 0x1220u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_deadline_title_payment = 0x1228u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_title_teen = 0x1230u;
    static constexpr ::std::size_t kField_console_age_gate_parental_consent_sent_desc_teen = 0x1238u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_sent_title = 0x1240u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_sent_desc = 0x1248u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_sent_deadline_title = 0x1250u;
    static constexpr ::std::size_t kField_console_age_gate_age_appeal_title = 0x1258u;
    static constexpr ::std::size_t kField_console_age_gate_age_appeal_title_without_time = 0x1260u;
    static constexpr ::std::size_t kField_console_age_gate_age_appeal_title_right = 0x1268u;
    static constexpr ::std::size_t kField_console_age_gate_age_appeal_title_right_kws = 0x1270u;
    static constexpr ::std::size_t kField_console_age_gate_age_appeal_send_parent_email_btn = 0x1278u;
    static constexpr ::std::size_t kField_console_age_gate_age_appeal_correct_age_btn = 0x1280u;
    static constexpr ::std::size_t kField_console_age_gate_age_appeal_desc_right = 0x1288u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_guide_title = 0x1290u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_guide_desc = 0x1298u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_guide_btn = 0x12A0u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_consent_title = 0x12A8u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_consent_desc = 0x12B0u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_consent_input_title_text = 0x12B8u;
    static constexpr ::std::size_t kField_console_age_gate_assurance_consent_tips = 0x12C0u;
    static constexpr ::std::size_t kField_payment_age_gate_email_input_title = 0x12C8u;
    static constexpr ::std::size_t kField_payment_age_gate_email_input_description = 0x12D0u;
    static constexpr ::std::size_t kField_payment_age_gate_email_input_link = 0x12D8u;
    static constexpr ::std::size_t kField_payment_age_gate_email_input_hint = 0x12E0u;
    static constexpr ::std::size_t kField_payment_age_gate_email_input_placeholder = 0x12E8u;
    static constexpr ::std::size_t kField_payment_age_gate_invalid_email = 0x12F0u;
    static constexpr ::std::size_t kField_payment_age_gate_email_process_title = 0x12F8u;
    static constexpr ::std::size_t kField_payment_age_gate_email_process_parent_title = 0x1300u;
    static constexpr ::std::size_t kField_payment_age_gate_email_process_parent_text1 = 0x1308u;
    static constexpr ::std::size_t kField_payment_age_gate_email_process_parent_text2 = 0x1310u;
    static constexpr ::std::size_t kField_payment_age_gate_email_process_parent_text3 = 0x1318u;
    static constexpr ::std::size_t kField_payment_age_gate_email_process_teen_title = 0x1320u;
    static constexpr ::std::size_t kField_payment_age_gate_email_process_teen_text1 = 0x1328u;
    static constexpr ::std::size_t kField_payment_age_gate_email_process_bottom_text = 0x1330u;
    static constexpr ::std::size_t kField_payment_age_gate_email_confirm_title = 0x1338u;
    static constexpr ::std::size_t kField_payment_age_gate_email_confirm_description = 0x1340u;
    static constexpr ::std::size_t kField_payment_age_gate_email_resend_title = 0x1348u;
    static constexpr ::std::size_t kField_payment_age_gate_email_resend_description = 0x1350u;
    static constexpr ::std::size_t kField_payment_age_gate_email_resend_instruct = 0x1358u;
    static constexpr ::std::size_t kField_payment_age_gate_email_pending_hint = 0x1360u;
    static constexpr ::std::size_t kField_payment_age_gate_consent_title = 0x1368u;
    static constexpr ::std::size_t kField_payment_age_gate_consent_description = 0x1370u;
    static constexpr ::std::size_t kField_payment_age_gate_send_request = 0x1378u;
    static constexpr ::std::size_t kField_resend = 0x1380u;
    static constexpr ::std::size_t kField_payment_age_gate_resend_btn_countdown = 0x1388u;
    static constexpr ::std::size_t kField_payment_age_gate_br_U18_blocked_title = 0x1390u;
    static constexpr ::std::size_t kField_payment_age_gate_br_U18_blocked_description = 0x1398u;
    static constexpr ::std::size_t kField_payment_age_gate_br_adult_assurance_title = 0x13A0u;
    static constexpr ::std::size_t kField_payment_age_gate_br_adult_assurance_description = 0x13A8u;
    static constexpr ::std::size_t kField_payment_age_gate_br_adult_assurance_verify_btn = 0x13B0u;
    static constexpr ::std::size_t kField_console_bind_email_title = 0x13B8u;
    static constexpr ::std::size_t kField_console_bind_email_hint = 0x13C0u;
    static constexpr ::std::size_t kField_console_bind_email_skip = 0x13C8u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_title = 0x13D0u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_content_mys = 0x13D8u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_content_hyl = 0x13E0u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_content_mys_bold = 0x13E8u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_ua_mys = 0x13F0u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_privacy_mys = 0x13F8u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_ua_hyl = 0x1400u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_refuse_tip = 0x1408u;
    static constexpr ::std::size_t kField_request_fail = 0x1410u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_gamepad_tip_ua_mys = 0x1418u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_gamepad_tip_privacy_mys = 0x1420u;
    static constexpr ::std::size_t kField_ugc_bbs_agreement_gamepad_tip_ua_hyl = 0x1428u;
    static constexpr ::std::size_t kField_os_fallback_to_mdk_tips = 0x1430u;
    static constexpr ::std::size_t kField_ugc_protocol_title = 0x1438u;
    static constexpr ::std::size_t kField_ugc_protocol_title_os = 0x1440u;
    static constexpr ::std::size_t kField_ugc_protocol_notice = 0x1448u;
    static constexpr ::std::size_t kField_ugc_protocol_notice_os = 0x1450u;
    static constexpr ::std::size_t kField_ugc_protocol_notice_highlight = 0x1458u;
    static constexpr ::std::size_t kField_ugc_protocol_ua = 0x1460u;
    static constexpr ::std::size_t kField_ugc_protocol_ua_os = 0x1468u;
    static constexpr ::std::size_t kField_ugc_protocol_refuse_confirm_tips = 0x1470u;
    static constexpr ::std::size_t kField_ugc_protocol_refuse_confirm_tips_os = 0x1478u;
    static constexpr ::std::size_t kField_ugc_protocol_ua_joypad_tips = 0x1480u;
    static constexpr ::std::size_t kField_ugc_protocol_ua_joypad_tips_os = 0x1488u;
    static constexpr ::std::size_t kField_steam_sdk_fail_to_init_title = 0x1490u;
    static constexpr ::std::size_t kField_steam_sdk_fail_to_init_generic = 0x1498u;
    static constexpr ::std::size_t kField_steam_sdk_fail_to_init_no_client = 0x14A0u;
    static constexpr ::std::size_t kField_steam_sdk_fail_to_init_version_mismatch = 0x14A8u;
    static constexpr ::std::size_t kField_steam_sdk_overlay_not_enabled = 0x14B0u;
    static constexpr ::std::size_t kField_file_missing_error_tips_os = 0x14B8u;
    static constexpr ::std::size_t kField_channel_bind_title_os = 0x14C0u;
    static constexpr ::std::size_t kField_channel_welcome_content_os = 0x14C8u;
    static constexpr ::std::size_t kField_channel_welcome_bind_existing = 0x14D0u;
    static constexpr ::std::size_t kField_channel_create_new = 0x14D8u;
    static constexpr ::std::size_t kField_channel_welcome_bind_new_desc_os_steam = 0x14E0u;
    static constexpr ::std::size_t kField_channel_welcome_bind_new_desc_os_cx = 0x14E8u;
    static constexpr ::std::size_t kField_channel_welcome_create_new = 0x14F0u;
    static constexpr ::std::size_t kField_channel_welcome_back = 0x14F8u;
    static constexpr ::std::size_t kField_channel_bind_subtitle_with_gamertag_os_steam = 0x1500u;
    static constexpr ::std::size_t kField_channel_bind_subtitle_with_gamertag_os_cx = 0x1508u;
    static constexpr ::std::size_t kField_channel_bind_manual_title = 0x1510u;
    static constexpr ::std::size_t kField_channel_bind_manual_email = 0x1518u;
    static constexpr ::std::size_t kField_channel_bind_manual_code = 0x1520u;
    static constexpr ::std::size_t kField_channel_bind_manual_send_code = 0x1528u;
    static constexpr ::std::size_t kField_channel_bind_manual_view = 0x1530u;
    static constexpr ::std::size_t kField_channel_bind_user_agreement = 0x1538u;
    static constexpr ::std::size_t kField_channel_bind_privacy_protocol = 0x1540u;
    static constexpr ::std::size_t kField_channel_bind_manual_agree = 0x1548u;
    static constexpr ::std::size_t kField_channel_bind_manual_btn_tips = 0x1550u;
    static constexpr ::std::size_t kField_channel_bind_manual_btn_bind = 0x1558u;
    static constexpr ::std::size_t kField_channel_age_gate_toast_register_blocked = 0x1560u;
    static constexpr ::std::size_t kField_channel_bind_qr_title = 0x1568u;
    static constexpr ::std::size_t kField_channel_bind_qr_refresh = 0x1570u;
    static constexpr ::std::size_t kField_channel_bind_qr_msg = 0x1578u;
    static constexpr ::std::size_t kField_channel_bind_success_title = 0x1580u;
    static constexpr ::std::size_t kField_channel_bind_binded = 0x1588u;
    static constexpr ::std::size_t kField_channel_bind_success_subtitle_tips = 0x1590u;
    static constexpr ::std::size_t kField_channel_protocol_binding_title = 0x1598u;
    static constexpr ::std::size_t kField_channel_protocol_binding_content_cx = 0x15A0u;
    static constexpr ::std::size_t kField_channel_protocol_local_first_title = 0x15A8u;
    static constexpr ::std::size_t kField_channel_protocol_local_first_content = 0x15B0u;
    static constexpr ::std::size_t kField_channel_protocol_update_title = 0x15B8u;
    static constexpr ::std::size_t kField_channel_protocol_update_content = 0x15C0u;
    static constexpr ::std::size_t kField_xbox_sdk_fail_to_init_title = 0x15C8u;
    static constexpr ::std::size_t kField_xbox_sdk_fail_to_init_generic = 0x15D0u;
    static constexpr ::std::size_t kField_xbox_sdk_fail_to_init_no_client = 0x15D8u;
    static constexpr ::std::size_t kField_xbox_sdk_fail_to_init_version_mismatch = 0x15E0u;
    static constexpr ::std::size_t kField_epic_sdk_fail_to_init_title = 0x15E8u;
    static constexpr ::std::size_t kField_epic_sdk_fail_to_init_generic = 0x15F0u;
    static constexpr ::std::size_t kField_bind_device_title = 0x15F8u;
    static constexpr ::std::size_t kField_bind_device_content_first = 0x1600u;
    static constexpr ::std::size_t kField_bind_device_content_second = 0x1608u;
    static constexpr ::std::size_t kField_bind_device_warn_pc = 0x1610u;
    static constexpr ::std::size_t kField_bind_device_confirm_title = 0x1618u;
    static constexpr ::std::size_t kField_bind_device_confirm = 0x1620u;
    static constexpr ::std::size_t kField_bind_device_limit = 0x1628u;
    static constexpr ::std::size_t kField_client_name_pc = 0x1630u;
    static constexpr ::std::size_t kField_client_name_cloud_pc = 0x1638u;
    static constexpr ::std::size_t kField_loading = 0x1640u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x2E50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE53570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE57780u;
    static constexpr ::std::uintptr_t kRva_LoadFromJson = 0x1DE51D90u;
    static constexpr ::std::uintptr_t kRva_ReplaceChar = 0x1DE57480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LanguageModel_TypeDefinitionIndex = 7938u;
#pragma pack(push, 1)
class LanguageModel : public ::Il2CppObject {
public:
    ::System::String* account_login; // 0x10
    ::System::String* agree; // 0x18
    ::System::String* another_account; // 0x20
    ::System::String* bbs_app_name; // 0x28
    ::System::String* bind_; // 0x30
    ::System::String* bind_email; // 0x38
    ::System::String* bind_request; // 0x40
    ::System::String* bind_reactivate_required; // 0x48
    ::System::String* cancel; // 0x50
    ::System::String* cancel_pay; // 0x58
    ::System::String* captcha_empty; // 0x60
    ::System::String* captcha_mail_empty; // 0x68
    ::System::String* captcha_success; // 0x70
    ::System::String* change_password_success; // 0x78
    ::System::String* check_network; // 0x80
    ::System::String* combo_download_downloading; // 0x88
    ::System::String* combo_download_finish_content; // 0x90
    ::System::String* combo_download_pause; // 0x98
    ::System::String* combo_download_speed; // 0xA0
    ::System::String* combo_download_title; // 0xA8
    ::System::String* combo_ensure_login; // 0xB0
    ::System::String* combo_ensure_login_tips; // 0xB8
    ::System::String* combo_expired_qrcode; // 0xC0
    ::System::String* combo_go_setting; // 0xC8
    ::System::String* combo_invalid_qrcode; // 0xD0
    ::System::String* combo_login_first; // 0xD8
    ::System::String* combo_notice_auth_key_failed; // 0xE0
    ::System::String* combo_platform_cancel; // 0xE8
    ::System::String* combo_platform_ensure; // 0xF0
    ::System::String* combo_platform_ensure_exit; // 0xF8
    ::System::String* combo_platform_ensure_logout; // 0x100
    ::System::String* combo_account_ensure_logout; // 0x108
    ::System::String* combo_qrcode_failed; // 0x110
    ::System::String* combo_qrcode_notice_permission; // 0x118
    ::System::String* combo_qrcode_notice_scan; // 0x120
    ::System::String* combo_qrcode_success; // 0x128
    ::System::String* combo_qrcode_title; // 0x130
    ::System::String* combo_re_login; // 0x138
    ::System::String* confirm_order; // 0x140
    ::System::String* continue_pay; // 0x148
    ::System::String* createOrder_failed; // 0x150
    ::System::String* currency; // 0x158
    ::System::String* cloud_game; // 0x160
    ::System::String* delete_account_notice; // 0x168
    ::System::String* delete_ensure; // 0x170
    ::System::String* email_empty; // 0x178
    ::System::String* email_exist; // 0x180
    ::System::String* email_register_tips; // 0x188
    ::System::String* ensure; // 0x190
    ::System::String* ensure_back; // 0x198
    ::System::String* ensure_email; // 0x1A0
    ::System::String* enter_game; // 0x1A8
    ::System::String* fast_game; // 0x1B0
    ::System::String* forget_pwd; // 0x1B8
    ::System::String* go_login; // 0x1C0
    ::System::String* go_pay; // 0x1C8
    ::System::String* go_register; // 0x1D0
    ::System::String* guest_account; // 0x1D8
    ::System::String* guest_bind_email; // 0x1E0
    ::System::String* guest_bind_failed; // 0x1E8
    ::System::String* guest_bind_phone_notice; // 0x1F0
    ::System::String* guest_login; // 0x1F8
    ::System::String* guest_login_request; // 0x200
    ::System::String* guest_login_tips; // 0x208
    ::System::String* guest_pay_error; // 0x210
    ::System::String* http_time_out; // 0x218
    ::System::String* http_unknow_host; // 0x220
    ::System::String* if_cancel_pay; // 0x228
    ::System::String* init_first; // 0x230
    ::System::String* input_account; // 0x238
    ::System::String* input_code_number; // 0x240
    ::System::String* input_email; // 0x248
    ::System::String* input_get_code; // 0x250
    ::System::String* input_mail_capture; // 0x258
    ::System::String* input_mi_email; // 0x260
    ::System::String* input_password; // 0x268
    ::System::String* input_password_ensure; // 0x270
    ::System::String* input_phone_number; // 0x278
    ::System::String* input_phone_number_bind; // 0x280
    ::System::String* input_re_get_code; // 0x288
    ::System::String* install_wechat_first; // 0x290
    ::System::String* invaild_captcha; // 0x298
    ::System::String* invaild_mail_captcha; // 0x2A0
    ::System::String* invaild_name; // 0x2A8
    ::System::String* invaild_password; // 0x2B0
    ::System::String* invaild_phone; // 0x2B8
    ::System::String* invaild_realname; // 0x2C0
    ::System::String* last_login_day_number; // 0x2C8
    ::System::String* last_login_hour_number; // 0x2D0
    ::System::String* last_login_just_now; // 0x2D8
    ::System::String* last_login_minute_number; // 0x2E0
    ::System::String* last_login_month_number; // 0x2E8
    ::System::String* last_login_time; // 0x2F0
    ::System::String* list_token_request_fail; // 0x2F8
    ::System::String* login; // 0x300
    ::System::String* login_bind_safe_notice; // 0x308
    ::System::String* login_by_qrcode; // 0x310
    ::System::String* login_failed; // 0x318
    ::System::String* login_first; // 0x320
    ::System::String* login_request; // 0x328
    ::System::String* login_verify_by_bind; // 0x330
    ::System::String* login_verify_by_bind_phone; // 0x338
    ::System::String* login_verify_by_safety; // 0x340
    ::System::String* login_verify_by_safety_phone; // 0x348
    ::System::String* login_verify_notice; // 0x350
    ::System::String* login_bind_mobile_verify_mail; // 0x358
    ::System::String* login_bind_mobile; // 0x360
    ::System::String* login_again; // 0x368
    ::System::String* meet_problem; // 0x370
    ::System::String* mobile_app; // 0x378
    ::System::String* name_empty; // 0x380
    ::System::String* network_no_connection; // 0x388
    ::System::String* network_json_error; // 0x390
    ::System::String* network_time_out; // 0x398
    ::System::String* network_error; // 0x3A0
    ::System::String* next; // 0x3A8
    ::System::String* no_account; // 0x3B0
    ::System::String* no_captcha; // 0x3B8
    ::System::String* oversea_input_account; // 0x3C0
    ::System::String* oversea_pay; // 0x3C8
    ::System::String* oversea_pay_button; // 0x3D0
    ::System::String* oversea_pay_card_payment; // 0x3D8
    ::System::String* oversea_pay_error; // 0x3E0
    ::System::String* oversea_pay_error_btn; // 0x3E8
    ::System::String* oversea_pay_error_tips; // 0x3F0
    ::System::String* oversea_pay_operator; // 0x3F8
    ::System::String* oversea_pay_product_name; // 0x400
    ::System::String* oversea_pay_success; // 0x408
    ::System::String* oversea_pay_success_btn; // 0x410
    ::System::String* oversea_pay_success_tips; // 0x418
    ::System::String* oversea_pay_type; // 0x420
    ::System::String* oversea_pay_adyen_error; // 0x428
    ::System::String* oversea_login_reset_password_msg; // 0x430
    ::System::String* password_empty; // 0x438
    ::System::String* pay; // 0x440
    ::System::String* pay_ali; // 0x448
    ::System::String* pay_back_game; // 0x450
    ::System::String* pay_bind_notice; // 0x458
    ::System::String* pay_choose_new_way; // 0x460
    ::System::String* pay_failed; // 0x468
    ::System::String* pay_failed_notice; // 0x470
    ::System::String* pay_huabei; // 0x478
    ::System::String* pay_loading_notice; // 0x480
    ::System::String* pay_loading_time; // 0x488
    ::System::String* pay_success; // 0x490
    ::System::String* pay_success_notice; // 0x498
    ::System::String* pay_time_out; // 0x4A0
    ::System::String* pay_turn; // 0x4A8
    ::System::String* pay_wechat; // 0x4B0
    ::System::String* pay_info_invalid; // 0x4B8
    ::System::String* pay_channel_not_support; // 0x4C0
    ::System::String* pay_account_not_exist; // 0x4C8
    ::System::String* pay_account_no_login; // 0x4D0
    ::System::String* pay_guest_not_support; // 0x4D8
    ::System::String* pay_account_invalid; // 0x4E0
    ::System::String* pay_create_order_failed; // 0x4E8
    ::System::String* pay_gamerole_not_exist; // 0x4F0
    ::System::String* pay_product_missing; // 0x4F8
    ::System::String* pay_product_price_invalid; // 0x500
    ::System::String* phone_empty; // 0x508
    ::System::String* phone_login; // 0x510
    ::System::String* phone_message_request; // 0x518
    ::System::String* phone_message_request_fail; // 0x520
    ::System::String* phone_register_tips; // 0x528
    ::System::String* phone_registered; // 0x530
    ::System::String* privacy; // 0x538
    ::System::String* product_name; // 0x540
    ::System::String* re_login; // 0x548
    ::System::String* re_register; // 0x550
    ::System::String* read_user_agreement_first; // 0x558
    ::System::String* real_name_request; // 0x560
    ::System::String* realname_account; // 0x568
    ::System::String* realname_account_notice; // 0x570
    ::System::String* realname_button_finish; // 0x578
    ::System::String* realname_close_notice; // 0x580
    ::System::String* realname_continue; // 0x588
    ::System::String* realname_empty; // 0x590
    ::System::String* realname_failed; // 0x598
    ::System::String* realname_notice; // 0x5A0
    ::System::String* realname_notice_content; // 0x5A8
    ::System::String* realname_number; // 0x5B0
    ::System::String* realname_number_notice; // 0x5B8
    ::System::String* realname_pay_close_notice; // 0x5C0
    ::System::String* realname_input_name; // 0x5C8
    ::System::String* realname_input_number; // 0x5D0
    ::System::String* realname_success; // 0x5D8
    ::System::String* refresh; // 0x5E0
    ::System::String* refuse; // 0x5E8
    ::System::String* register_bind; // 0x5F0
    ::System::String* register_email; // 0x5F8
    ::System::String* register_login; // 0x600
    ::System::String* register_now; // 0x608
    ::System::String* register_phone; // 0x610
    ::System::String* register_request; // 0x618
    ::System::String* reset_password_success; // 0x620
    ::System::String* send_mail_success; // 0x628
    ::System::String* save_record_tips; // 0x630
    ::System::String* sign_out_clear_data_option; // 0x638
    ::System::String* sign_out_clear_data_tips; // 0x640
    ::System::String* sign_out_save_data_option; // 0x648
    ::System::String* sign_out_save_data_tips; // 0x650
    ::System::String* sign_out_title; // 0x658
    ::System::String* tips_bind_account; // 0x660
    ::System::String* tips_bind_success; // 0x668
    ::System::String* tips_enter_game; // 0x670
    ::System::String* tips_exprience_full; // 0x678
    ::System::String* tips_mail_capture; // 0x680
    ::System::String* tips_ok; // 0x688
    ::System::String* tips_register_success; // 0x690
    ::System::String* title_realname; // 0x698
    ::System::String* token_invalid; // 0x6A0
    ::System::String* auth_login_failed_tips; // 0x6A8
    ::System::String* update_notice; // 0x6B0
    ::System::String* user_agreement; // 0x6B8
    ::System::String* user_agreement_notice; // 0x6C0
    ::System::String* user_agreement_notice_privacy; // 0x6C8
    ::System::String* user_agreement_notice_ua; // 0x6D0
    ::System::String* user_center; // 0x6D8
    ::System::String* username_empty; // 0x6E0
    ::System::String* mihoyo_account; // 0x6E8
    ::System::String* choose_pay_way; // 0x6F0
    ::System::String* real_face_title; // 0x6F8
    ::System::String* real_face_content; // 0x700
    ::System::String* real_face_exit_btn; // 0x708
    ::System::String* log_out_title; // 0x710
    ::System::String* user_agreement_alert_content_register; // 0x718
    ::System::String* user_agreement_alert_content; // 0x720
    ::System::String* not_agree; // 0x728
    ::System::String* sign_out_clear_data_tips_content; // 0x730
    ::System::String* sign_out_save_data_tips_content; // 0x738
    ::System::String* captcha_frequent; // 0x740
    ::System::String* delete_account_confirm_notice; // 0x748
    ::System::String* game_dll_not_found_tips; // 0x750
    ::System::String* ps4_user_protocal_title; // 0x758
    ::System::String* ps4_user_protocal_content; // 0x760
    ::System::String* ps4_user_protocal_local_first_title; // 0x768
    ::System::String* ps4_user_protocal_local_first_content; // 0x770
    ::System::String* ps4_user_protocal_update_title; // 0x778
    ::System::String* ps4_user_protocal_update_content; // 0x780
    ::System::String* ps4_user_protocal_tips; // 0x788
    ::System::String* ps4_back; // 0x790
    ::System::String* ps4_agree; // 0x798
    ::System::String* ps4_open_user_protocal; // 0x7A0
    ::System::String* ps4_open_privacy_police; // 0x7A8
    ::System::String* ps4_open_children_privacy; // 0x7B0
    ::System::String* ps4_open_third_party_list; // 0x7B8
    ::System::String* guest_bind_tips; // 0x7C0
    ::System::String* register_new_account; // 0x7C8
    ::System::String* existing_account; // 0x7D0
    ::System::String* taptap_bind_tips; // 0x7D8
    ::System::String* taptap_bind; // 0x7E0
    ::System::String* registe_by_taptap; // 0x7E8
    ::System::String* account_empty; // 0x7F0
    ::System::String* taptap_tips_phone_bind; // 0x7F8
    ::System::String* taptap_tips_phone_bind_repeated; // 0x800
    ::System::String* oversea_realname; // 0x808
    ::System::String* oversea_guardian; // 0x810
    ::System::String* user_agreement_title; // 0x818
    ::System::String* user_agreement_update_title; // 0x820
    ::System::String* user_agreement_content; // 0x828
    ::System::String* user_agreement_update_content; // 0x830
    ::System::String* user_agreement_link_click_desc; // 0x838
    ::System::String* user_agreement_refuse_tips; // 0x840
    ::System::String* user_agreement_notice_content; // 0x848
    ::System::String* user_agreement_notice_minors; // 0x850
    ::System::String* exit_; // 0x858
    ::System::String* re_read; // 0x860
    ::System::String* status_code_429; // 0x868
    ::System::String* status_code_4xx; // 0x870
    ::System::String* status_code_5xx; // 0x878
    ::System::String* user_agreement_all_agree; // 0x880
    ::System::String* user_agreement_required; // 0x888
    ::System::String* user_agreement_optional; // 0x890
    ::System::String* user_agreement_agree_tips; // 0x898
    ::System::String* accept_; // 0x8A0
    ::System::String* bind_email_success; // 0x8A8
    ::System::String* account_deactive; // 0x8B0
    ::System::String* determine_reactivate_account_or_not; // 0x8B8
    ::System::String* reactivate_account; // 0x8C0
    ::System::String* suggest_verify_phone; // 0x8C8
    ::System::String* tips_prefix_verify_mobile; // 0x8D0
    ::System::String* suggest_device_grant; // 0x8D8
    ::System::String* tips_prefix_verify_email; // 0x8E0
    ::System::String* other_way_verification; // 0x8E8
    ::System::String* joypad_close; // 0x8F0
    ::System::String* joypad_detail; // 0x8F8
    ::System::String* other_device_title; // 0x900
    ::System::String* other_device_suggest; // 0x908
    ::System::String* other_device_login_device_info; // 0x910
    ::System::String* other_device_know; // 0x918
    ::System::String* other_device_login_minute_number; // 0x920
    ::System::String* other_device_login_hour_number; // 0x928
    ::System::String* other_device_login_day_number; // 0x930
    ::System::String* other_device_login_month_number; // 0x938
    ::System::String* second_real_name_hint; // 0x940
    ::System::String* second_real_name_verify_hint; // 0x948
    ::System::String* verify_email; // 0x950
    ::System::String* verify_phone; // 0x958
    ::System::String* verify_finish; // 0x960
    ::System::String* ali_pay_tips; // 0x968
    ::System::String* weixin_pay_tips; // 0x970
    ::System::String* ps_bind_title; // 0x978
    ::System::String* psn_welcome_content_os; // 0x980
    ::System::String* psn_welcome_content_cn; // 0x988
    ::System::String* psn_welcome_bind_existing; // 0x990
    ::System::String* psn_welcome_bind_new_os; // 0x998
    ::System::String* psn_welcome_bind_new_cn; // 0x9A0
    ::System::String* psn_welcome_bind_new_title_os; // 0x9A8
    ::System::String* psn_welcome_bind_new_title_cn; // 0x9B0
    ::System::String* psn_welcome_bind_new_desc_os; // 0x9B8
    ::System::String* psn_welcome_bind_new_desc_cn; // 0x9C0
    ::System::String* psn_welcome_back; // 0x9C8
    ::System::String* psn_welcome_create_new; // 0x9D0
    ::System::String* psn_bind_title_os; // 0x9D8
    ::System::String* psn_bind_title_cn; // 0x9E0
    ::System::String* psn_bind_subtitle_os; // 0x9E8
    ::System::String* psn_bind_subtitle_cn; // 0x9F0
    ::System::String* psn_bind_manual_title; // 0x9F8
    ::System::String* psn_bind_manual_email; // 0xA00
    ::System::String* psn_bind_manual_phone; // 0xA08
    ::System::String* psn_bind_manual_code_os; // 0xA10
    ::System::String* psn_bind_manual_code_cn; // 0xA18
    ::System::String* psn_bind_manual_agree; // 0xA20
    ::System::String* psn_bind_manual_btn_tips; // 0xA28
    ::System::String* psn_bind_manual_btn_tips_cn; // 0xA30
    ::System::String* psn_bind_manual_btn_bind; // 0xA38
    ::System::String* psn_bind_manual_btn_sendcode; // 0xA40
    ::System::String* psn_bind_qr_title; // 0xA48
    ::System::String* psn_bind_qr_timer; // 0xA50
    ::System::String* psn_bind_qr_expired; // 0xA58
    ::System::String* psn_bind_qr_refresh; // 0xA60
    ::System::String* psn_bind_qr_msg_os; // 0xA68
    ::System::String* psn_bind_qr_msg_cn; // 0xA70
    ::System::String* psn_bind_btn_back; // 0xA78
    ::System::String* psn_bind_btn_select; // 0xA80
    ::System::String* psn_account_info_title; // 0xA88
    ::System::String* psn_account_info_desc; // 0xA90
    ::System::String* psn_account_info_long_desc; // 0xA98
    ::System::String* role_selector_current_server; // 0xAA0
    ::System::String* role_selector_uid; // 0xAA8
    ::System::String* role_selector_name; // 0xAB0
    ::System::String* role_selector_level; // 0xAB8
    ::System::String* role_selector_no_data; // 0xAC0
    ::System::String* psn_account_info_other_region_tip; // 0xAC8
    ::System::String* psn_account_info_btn_bind_other; // 0xAD0
    ::System::String* psn_account_info_btn_confirm; // 0xAD8
    ::System::String* psn_reactivate_title_os; // 0xAE0
    ::System::String* psn_reactivate_title_cn; // 0xAE8
    ::System::String* psn_reactivate_description; // 0xAF0
    ::System::String* psn_reactivate_warning_label_os; // 0xAF8
    ::System::String* psn_reactivate_warning_label_cn; // 0xB00
    ::System::String* psn_reactivate_btn_back; // 0xB08
    ::System::String* psn_reactivate_btn_reactivate; // 0xB10
    ::System::String* psn_bind_success_title; // 0xB18
    ::System::String* psn_bind_binded; // 0xB20
    ::System::String* psn_bind_success_subtitle_tips; // 0xB28
    ::System::String* psn_bind_success_close_tips; // 0xB30
    ::System::String* epic_login_status_error; // 0xB38
    ::System::String* real_people_title; // 0xB40
    ::System::String* real_people_message; // 0xB48
    ::System::String* real_people_anti_addiction_rule_click; // 0xB50
    ::System::String* real_people_real_name_info_tip; // 0xB58
    ::System::String* real_people_real_name_full_name; // 0xB60
    ::System::String* real_people_real_name_identity_card; // 0xB68
    ::System::String* real_people_start_verify; // 0xB70
    ::System::String* real_people_not_verify; // 0xB78
    ::System::String* real_people_back_tip; // 0xB80
    ::System::String* real_people_continue_verify; // 0xB88
    ::System::String* continue_login; // 0xB90
    ::System::String* back; // 0xB98
    ::System::String* real_people_pc_tip; // 0xBA0
    ::System::String* real_people_anti_addiction_pc_tip; // 0xBA8
    ::System::String* verify_other; // 0xBB0
    ::System::String* user_agreement_notice_third_privacy; // 0xBB8
    ::System::String* user_agreement_notice_content_with_third_privacy; // 0xBC0
    ::System::String* pay_aid_uid_mismatch_tips; // 0xBC8
    ::System::String* google_pc_pay_no_order_find; // 0xBD0
    ::System::String* google_sdk_fail_to_init_shutdown; // 0xBD8
    ::System::String* google_sdk_fail_to_init_update; // 0xBE0
    ::System::String* google_sdk_fail_to_init_generic; // 0xBE8
    ::System::String* google_sdk_fail_to_init_title; // 0xBF0
    ::System::String* google_sdk_pay_cancel_text; // 0xBF8
    ::System::String* fatigue_reminder_tip; // 0xC00
    ::System::String* no_more_interruptions_today; // 0xC08
    ::System::String* pay_limit_amount_tips; // 0xC10
    ::System::String* reactivate_accoun_notice_cn; // 0xC18
    ::System::String* reactivate_accoun_notice_os; // 0xC20
    ::System::String* account_reactivate_success; // 0xC28
    ::System::String* cloud_game_aid_not_match; // 0xC30
    ::System::String* other_way_pay; // 0xC38
    ::System::String* back_alipay; // 0xC40
    ::System::String* pay_order_is_overdue; // 0xC48
    ::System::String* pay_order_is_finish; // 0xC50
    ::System::String* pay_order_is_closed; // 0xC58
    ::System::String* i_known; // 0xC60
    ::System::String* if_give_up_pay; // 0xC68
    ::System::String* confirm_give_up; // 0xC70
    ::System::String* expand_alipay_tips; // 0xC78
    ::System::String* expand_wechat_pay_tips; // 0xC80
    ::System::String* qrcode_overdue_tips; // 0xC88
    ::System::String* qrcode_error_tips; // 0xC90
    ::System::String* qrcode_login_scan_success; // 0xC98
    ::System::String* qrcode_login_scan_success_tips; // 0xCA0
    ::System::String* qrcode_login_scan_success_login_tips; // 0xCA8
    ::System::String* qrcode_login_scan_success_switch_account; // 0xCB0
    ::System::String* qrcode_login_failed_result; // 0xCB8
    ::System::String* qrcode_login_failed_tips; // 0xCC0
    ::System::String* qrcode_login_support_scan_pattern; // 0xCC8
    ::System::String* common_timeunit_second; // 0xCD0
    ::System::String* thirdparty_auth_title_google; // 0xCD8
    ::System::String* thirdparty_auth_title_apple; // 0xCE0
    ::System::String* thirdparty_auth_title_facebook; // 0xCE8
    ::System::String* thirdparty_auth_title_twitter; // 0xCF0
    ::System::String* thirdparty_auth_title_discord; // 0xCF8
    ::System::String* thirdparty_auth_wait_desc; // 0xD00
    ::System::String* thirdparty_auth_timeout; // 0xD08
    ::System::String* thirdparty_auth_timeout_desc; // 0xD10
    ::System::String* thirdparty_auth_failed; // 0xD18
    ::System::String* thirdparty_auth_failed_desc; // 0xD20
    ::System::String* thirdparty_auth_retry; // 0xD28
    ::System::String* thirdparty_auth_back; // 0xD30
    ::System::String* underwritten_multilang; // 0xD38
    ::System::String* console_back; // 0xD40
    ::System::String* console_agree; // 0xD48
    ::System::String* cx_user_protocal_content; // 0xD50
    ::System::String* console_user_protocal_title; // 0xD58
    ::System::String* console_user_protocal_local_first_title; // 0xD60
    ::System::String* console_user_protocal_local_first_content; // 0xD68
    ::System::String* console_user_protocal_update_title; // 0xD70
    ::System::String* console_user_protocal_update_content; // 0xD78
    ::System::String* console_user_protocal_tips; // 0xD80
    ::System::String* console_open_user_protocal; // 0xD88
    ::System::String* console_open_privacy_police; // 0xD90
    ::System::String* console_scroll; // 0xD98
    ::System::String* console_welcome_content_os; // 0xDA0
    ::System::String* console_welcome_bind_existing; // 0xDA8
    ::System::String* console_welcome_bind_new_os; // 0xDB0
    ::System::String* console_welcome_bind_new_title_os; // 0xDB8
    ::System::String* console_welcome_back; // 0xDC0
    ::System::String* console_welcome_create_new; // 0xDC8
    ::System::String* console_welcome_bind_new_desc_os; // 0xDD0
    ::System::String* console_welcome_bind_new_desc_os_with_gamertag; // 0xDD8
    ::System::String* console_bind_title; // 0xDE0
    ::System::String* cx_bind_subtitle_os; // 0xDE8
    ::System::String* cx_bind_subtitle_os_with_gamertag; // 0xDF0
    ::System::String* console_bind_title_os; // 0xDF8
    ::System::String* console_bind_manual_title; // 0xE00
    ::System::String* console_bind_manual_email; // 0xE08
    ::System::String* console_bind_manual_phone; // 0xE10
    ::System::String* console_bind_manual_code_os; // 0xE18
    ::System::String* console_bind_manual_agree; // 0xE20
    ::System::String* console_bind_manual_btn_tips; // 0xE28
    ::System::String* console_bind_manual_btn_bind; // 0xE30
    ::System::String* console_bind_manual_btn_sendcode; // 0xE38
    ::System::String* console_bind_qr_title; // 0xE40
    ::System::String* console_bind_qr_expired; // 0xE48
    ::System::String* console_bind_qr_refresh; // 0xE50
    ::System::String* console_bind_qr_msg_os; // 0xE58
    ::System::String* console_bind_btn_back; // 0xE60
    ::System::String* console_bind_btn_select; // 0xE68
    ::System::String* psn_bind_btn_skip; // 0xE70
    ::System::String* psn_bind_mobile_title_cn; // 0xE78
    ::System::String* psn_bind_mobile_desc_cn; // 0xE80
    ::System::String* console_reactivate_title_os; // 0xE88
    ::System::String* console_reactivate_description; // 0xE90
    ::System::String* console_reactivate_warning_label_os; // 0xE98
    ::System::String* console_reactivate_btn_back; // 0xEA0
    ::System::String* console_reactivate_btn_reactivate; // 0xEA8
    ::System::String* console_reactivate_toast_success; // 0xEB0
    ::System::String* console_bind_success_title; // 0xEB8
    ::System::String* console_bind_binded; // 0xEC0
    ::System::String* console_bind_success_subtitle_tips; // 0xEC8
    ::System::String* console_bind_success_close_tips; // 0xED0
    ::System::String* console_bind_success_aid; // 0xED8
    ::System::String* console_bind_success_mobile; // 0xEE0
    ::System::String* console_btn_realname_question; // 0xEE8
    ::System::String* console_btn_realname_back; // 0xEF0
    ::System::String* console_btn_realname_select; // 0xEF8
    ::System::String* console_btn_realname_submit; // 0xF00
    ::System::String* console_error_action_ticket_invalid; // 0xF08
    ::System::String* account_age_verify_title; // 0xF10
    ::System::String* account_age_verify_content; // 0xF18
    ::System::String* account_age_verify_content_without_time; // 0xF20
    ::System::String* account_age_verify_content_without_time_br; // 0xF28
    ::System::String* account_age_verify_content_without_time_eu; // 0xF30
    ::System::String* account_age_verify_content_pending_parental_consent_us; // 0xF38
    ::System::String* account_age_verify_content_pending_parental_consent_eu; // 0xF40
    ::System::String* account_age_verify_content_pending_parental_consent_br_v2; // 0xF48
    ::System::String* account_age_verify_content_no_birthday_us; // 0xF50
    ::System::String* account_age_verify_content_no_birthday_eu; // 0xF58
    ::System::String* account_age_verify_content_no_birthday_br_v2; // 0xF60
    ::System::String* account_age_verify_content_no_birthday_br_v1; // 0xF68
    ::System::String* account_age_verify_content_no_permission_us; // 0xF70
    ::System::String* account_age_verify_content_no_permission_eu; // 0xF78
    ::System::String* account_age_verify_content_no_permission_br_v2; // 0xF80
    ::System::String* account_ma_deletion_title; // 0xF88
    ::System::String* account_ma_deletion_content; // 0xF90
    ::System::String* account_ga_restriction_title; // 0xF98
    ::System::String* account_ga_restriction_content; // 0xFA0
    ::System::String* thirdparty_register_success; // 0xFA8
    ::System::String* account_age_date_picker_title; // 0xFB0
    ::System::String* account_age_date_picker_subtitle; // 0xFB8
    ::System::String* month; // 0xFC0
    ::System::String* day; // 0xFC8
    ::System::String* year; // 0xFD0
    ::System::String* account_age_date_invalid; // 0xFD8
    ::System::String* account_age_date_confirm_title; // 0xFE0
    ::System::String* account_age_date_confirm_subtitle; // 0xFE8
    ::System::String* tips_confirm; // 0xFF0
    ::System::String* account_age_gate_unavailable_description; // 0xFF8
    ::System::String* account_age_gate_unavailable_confirm; // 0x1000
    ::System::String* register_failed; // 0x1008
    ::System::String* age_appeal; // 0x1010
    ::System::String* age_forbid_by_law; // 0x1018
    ::System::String* age_error_prove; // 0x1020
    ::System::String* console_age_gate_btn_confirm; // 0x1028
    ::System::String* console_age_gate_btn_cancel; // 0x1030
    ::System::String* console_age_gate_btn_close; // 0x1038
    ::System::String* console_age_gate_btn_info; // 0x1040
    ::System::String* console_age_gate_btn_resend_email; // 0x1048
    ::System::String* console_age_gate_toast_resend_error; // 0x1050
    ::System::String* console_age_gate_toast_resend_success; // 0x1058
    ::System::String* console_age_gate_toast_expired_payload; // 0x1060
    ::System::String* console_need_age_gate; // 0x1068
    ::System::String* console_age_gate_toast_register_blocked; // 0x1070
    ::System::String* console_age_gate_toast_invalid_age; // 0x1078
    ::System::String* console_age_gate_toast_invalid_email; // 0x1080
    ::System::String* console_age_gate_error_title; // 0x1088
    ::System::String* console_age_gate_error_desc_register_not_allowed; // 0x1090
    ::System::String* console_age_gate_error_desc_payment_forbidden; // 0x1098
    ::System::String* console_age_gate_error_desc_ma; // 0x10A0
    ::System::String* console_age_gate_error_desc_ga; // 0x10A8
    ::System::String* console_age_gate_verification_title; // 0x10B0
    ::System::String* console_age_gate_verification_desc; // 0x10B8
    ::System::String* console_age_gate_verification_month_title; // 0x10C0
    ::System::String* console_age_gate_verification_year_title; // 0x10C8
    ::System::String* console_age_gate_verification_select; // 0x10D0
    ::System::String* console_age_gate_verification_btn_text; // 0x10D8
    ::System::String* console_age_gate_verification_tips; // 0x10E0
    ::System::String* console_age_gate_consent_title; // 0x10E8
    ::System::String* console_age_gate_consent_desc; // 0x10F0
    ::System::String* console_age_gate_consent_btn_text; // 0x10F8
    ::System::String* console_age_gate_consent_input_text; // 0x1100
    ::System::String* console_age_gate_consent_input_title_text; // 0x1108
    ::System::String* console_age_gate_consent_tips; // 0x1110
    ::System::String* console_age_gate_consent_required_desc; // 0x1118
    ::System::String* console_age_gate_consent_required_tips; // 0x1120
    ::System::String* console_age_gate_consent_required_send_email_btn_desc; // 0x1128
    ::System::String* console_age_gate_consent_required_desc_payment; // 0x1130
    ::System::String* console_age_gate_consent_desc_payment; // 0x1138
    ::System::String* console_age_gate_consent_left_desc_text_teen; // 0x1140
    ::System::String* console_age_gate_consent_desc_teen; // 0x1148
    ::System::String* console_age_gate_teen_email_confirm_desc; // 0x1150
    ::System::String* console_age_gate_or_divider; // 0x1158
    ::System::String* console_age_gate_pcp_title; // 0x1160
    ::System::String* console_age_gate_pcp_desc; // 0x1168
    ::System::String* console_age_gate_pcp_parent_title; // 0x1170
    ::System::String* console_age_gate_pcp_child_title; // 0x1178
    ::System::String* console_age_gate_pcp_parent_text_register_flow_2; // 0x1180
    ::System::String* console_age_gate_pcp_parent_text_register_flow_3; // 0x1188
    ::System::String* console_age_gate_pcp_child_text_register_flow_1; // 0x1190
    ::System::String* console_age_gate_pcp_child_text_register_flow_2; // 0x1198
    ::System::String* console_age_gate_pcp_parent_text_login_flow_1; // 0x11A0
    ::System::String* console_age_gate_pcp_parent_text_login_flow_2; // 0x11A8
    ::System::String* console_age_gate_pcp_child_text_login_flow_1; // 0x11B0
    ::System::String* console_age_gate_pcp_bullet; // 0x11B8
    ::System::String* console_age_gate_pcp_footer_desc; // 0x11C0
    ::System::String* console_age_gate_pcp_parent_text_payment_flow_1; // 0x11C8
    ::System::String* console_age_gate_pcp_parent_text_payment_flow_2; // 0x11D0
    ::System::String* console_age_gate_pcp_parent_text_payment_flow_3; // 0x11D8
    ::System::String* console_age_gate_pcp_child_text_payment_flow_1; // 0x11E0
    ::System::String* console_age_gate_parental_consent_sent_title; // 0x11E8
    ::System::String* console_age_gate_parental_consent_sent_desc; // 0x11F0
    ::System::String* console_age_gate_parental_consent_sent_deadline_title; // 0x11F8
    ::System::String* console_age_gate_parental_consent_sent_deadline_title_register; // 0x1200
    ::System::String* console_age_gate_parental_consent_sent_deadline_desc; // 0x1208
    ::System::String* console_age_gate_parental_consent_sent_countdown_second; // 0x1210
    ::System::String* console_age_gate_parental_consent_sent_title_payment; // 0x1218
    ::System::String* console_age_gate_parental_consent_sent_desc_payment; // 0x1220
    ::System::String* console_age_gate_parental_consent_sent_deadline_title_payment; // 0x1228
    ::System::String* console_age_gate_parental_consent_sent_title_teen; // 0x1230
    ::System::String* console_age_gate_parental_consent_sent_desc_teen; // 0x1238
    ::System::String* console_age_gate_assurance_sent_title; // 0x1240
    ::System::String* console_age_gate_assurance_sent_desc; // 0x1248
    ::System::String* console_age_gate_assurance_sent_deadline_title; // 0x1250
    ::System::String* console_age_gate_age_appeal_title; // 0x1258
    ::System::String* console_age_gate_age_appeal_title_without_time; // 0x1260
    ::System::String* console_age_gate_age_appeal_title_right; // 0x1268
    ::System::String* console_age_gate_age_appeal_title_right_kws; // 0x1270
    ::System::String* console_age_gate_age_appeal_send_parent_email_btn; // 0x1278
    ::System::String* console_age_gate_age_appeal_correct_age_btn; // 0x1280
    ::System::String* console_age_gate_age_appeal_desc_right; // 0x1288
    ::System::String* console_age_gate_assurance_guide_title; // 0x1290
    ::System::String* console_age_gate_assurance_guide_desc; // 0x1298
    ::System::String* console_age_gate_assurance_guide_btn; // 0x12A0
    ::System::String* console_age_gate_assurance_consent_title; // 0x12A8
    ::System::String* console_age_gate_assurance_consent_desc; // 0x12B0
    ::System::String* console_age_gate_assurance_consent_input_title_text; // 0x12B8
    ::System::String* console_age_gate_assurance_consent_tips; // 0x12C0
    ::System::String* payment_age_gate_email_input_title; // 0x12C8
    ::System::String* payment_age_gate_email_input_description; // 0x12D0
    ::System::String* payment_age_gate_email_input_link; // 0x12D8
    ::System::String* payment_age_gate_email_input_hint; // 0x12E0
    ::System::String* payment_age_gate_email_input_placeholder; // 0x12E8
    ::System::String* payment_age_gate_invalid_email; // 0x12F0
    ::System::String* payment_age_gate_email_process_title; // 0x12F8
    ::System::String* payment_age_gate_email_process_parent_title; // 0x1300
    ::System::String* payment_age_gate_email_process_parent_text1; // 0x1308
    ::System::String* payment_age_gate_email_process_parent_text2; // 0x1310
    ::System::String* payment_age_gate_email_process_parent_text3; // 0x1318
    ::System::String* payment_age_gate_email_process_teen_title; // 0x1320
    ::System::String* payment_age_gate_email_process_teen_text1; // 0x1328
    ::System::String* payment_age_gate_email_process_bottom_text; // 0x1330
    ::System::String* payment_age_gate_email_confirm_title; // 0x1338
    ::System::String* payment_age_gate_email_confirm_description; // 0x1340
    ::System::String* payment_age_gate_email_resend_title; // 0x1348
    ::System::String* payment_age_gate_email_resend_description; // 0x1350
    ::System::String* payment_age_gate_email_resend_instruct; // 0x1358
    ::System::String* payment_age_gate_email_pending_hint; // 0x1360
    ::System::String* payment_age_gate_consent_title; // 0x1368
    ::System::String* payment_age_gate_consent_description; // 0x1370
    ::System::String* payment_age_gate_send_request; // 0x1378
    ::System::String* resend; // 0x1380
    ::System::String* payment_age_gate_resend_btn_countdown; // 0x1388
    ::System::String* payment_age_gate_br_U18_blocked_title; // 0x1390
    ::System::String* payment_age_gate_br_U18_blocked_description; // 0x1398
    ::System::String* payment_age_gate_br_adult_assurance_title; // 0x13A0
    ::System::String* payment_age_gate_br_adult_assurance_description; // 0x13A8
    ::System::String* payment_age_gate_br_adult_assurance_verify_btn; // 0x13B0
    ::System::String* console_bind_email_title; // 0x13B8
    ::System::String* console_bind_email_hint; // 0x13C0
    ::System::String* console_bind_email_skip; // 0x13C8
    ::System::String* ugc_bbs_agreement_title; // 0x13D0
    ::System::String* ugc_bbs_agreement_content_mys; // 0x13D8
    ::System::String* ugc_bbs_agreement_content_hyl; // 0x13E0
    ::System::String* ugc_bbs_agreement_content_mys_bold; // 0x13E8
    ::System::String* ugc_bbs_agreement_ua_mys; // 0x13F0
    ::System::String* ugc_bbs_agreement_privacy_mys; // 0x13F8
    ::System::String* ugc_bbs_agreement_ua_hyl; // 0x1400
    ::System::String* ugc_bbs_agreement_refuse_tip; // 0x1408
    ::System::String* request_fail; // 0x1410
    ::System::String* ugc_bbs_agreement_gamepad_tip_ua_mys; // 0x1418
    ::System::String* ugc_bbs_agreement_gamepad_tip_privacy_mys; // 0x1420
    ::System::String* ugc_bbs_agreement_gamepad_tip_ua_hyl; // 0x1428
    ::System::String* os_fallback_to_mdk_tips; // 0x1430
    ::System::String* ugc_protocol_title; // 0x1438
    ::System::String* ugc_protocol_title_os; // 0x1440
    ::System::String* ugc_protocol_notice; // 0x1448
    ::System::String* ugc_protocol_notice_os; // 0x1450
    ::System::String* ugc_protocol_notice_highlight; // 0x1458
    ::System::String* ugc_protocol_ua; // 0x1460
    ::System::String* ugc_protocol_ua_os; // 0x1468
    ::System::String* ugc_protocol_refuse_confirm_tips; // 0x1470
    ::System::String* ugc_protocol_refuse_confirm_tips_os; // 0x1478
    ::System::String* ugc_protocol_ua_joypad_tips; // 0x1480
    ::System::String* ugc_protocol_ua_joypad_tips_os; // 0x1488
    ::System::String* steam_sdk_fail_to_init_title; // 0x1490
    ::System::String* steam_sdk_fail_to_init_generic; // 0x1498
    ::System::String* steam_sdk_fail_to_init_no_client; // 0x14A0
    ::System::String* steam_sdk_fail_to_init_version_mismatch; // 0x14A8
    ::System::String* steam_sdk_overlay_not_enabled; // 0x14B0
    ::System::String* file_missing_error_tips_os; // 0x14B8
    ::System::String* channel_bind_title_os; // 0x14C0
    ::System::String* channel_welcome_content_os; // 0x14C8
    ::System::String* channel_welcome_bind_existing; // 0x14D0
    ::System::String* channel_create_new; // 0x14D8
    ::System::String* channel_welcome_bind_new_desc_os_steam; // 0x14E0
    ::System::String* channel_welcome_bind_new_desc_os_cx; // 0x14E8
    ::System::String* channel_welcome_create_new; // 0x14F0
    ::System::String* channel_welcome_back; // 0x14F8
    ::System::String* channel_bind_subtitle_with_gamertag_os_steam; // 0x1500
    ::System::String* channel_bind_subtitle_with_gamertag_os_cx; // 0x1508
    ::System::String* channel_bind_manual_title; // 0x1510
    ::System::String* channel_bind_manual_email; // 0x1518
    ::System::String* channel_bind_manual_code; // 0x1520
    ::System::String* channel_bind_manual_send_code; // 0x1528
    ::System::String* channel_bind_manual_view; // 0x1530
    ::System::String* channel_bind_user_agreement; // 0x1538
    ::System::String* channel_bind_privacy_protocol; // 0x1540
    ::System::String* channel_bind_manual_agree; // 0x1548
    ::System::String* channel_bind_manual_btn_tips; // 0x1550
    ::System::String* channel_bind_manual_btn_bind; // 0x1558
    ::System::String* channel_age_gate_toast_register_blocked; // 0x1560
    ::System::String* channel_bind_qr_title; // 0x1568
    ::System::String* channel_bind_qr_refresh; // 0x1570
    ::System::String* channel_bind_qr_msg; // 0x1578
    ::System::String* channel_bind_success_title; // 0x1580
    ::System::String* channel_bind_binded; // 0x1588
    ::System::String* channel_bind_success_subtitle_tips; // 0x1590
    ::System::String* channel_protocol_binding_title; // 0x1598
    ::System::String* channel_protocol_binding_content_cx; // 0x15A0
    ::System::String* channel_protocol_local_first_title; // 0x15A8
    ::System::String* channel_protocol_local_first_content; // 0x15B0
    ::System::String* channel_protocol_update_title; // 0x15B8
    ::System::String* channel_protocol_update_content; // 0x15C0
    ::System::String* xbox_sdk_fail_to_init_title; // 0x15C8
    ::System::String* xbox_sdk_fail_to_init_generic; // 0x15D0
    ::System::String* xbox_sdk_fail_to_init_no_client; // 0x15D8
    ::System::String* xbox_sdk_fail_to_init_version_mismatch; // 0x15E0
    ::System::String* epic_sdk_fail_to_init_title; // 0x15E8
    ::System::String* epic_sdk_fail_to_init_generic; // 0x15F0
    ::System::String* bind_device_title; // 0x15F8
    ::System::String* bind_device_content_first; // 0x1600
    ::System::String* bind_device_content_second; // 0x1608
    ::System::String* bind_device_warn_pc; // 0x1610
    ::System::String* bind_device_confirm_title; // 0x1618
    ::System::String* bind_device_confirm; // 0x1620
    ::System::String* bind_device_limit; // 0x1628
    ::System::String* client_name_pc; // 0x1630
    ::System::String* client_name_cloud_pc; // 0x1638
    ::System::String* loading; // 0x1640
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::LanguageModel** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::LanguageModel**>(::Il2CppClass::GetStaticFieldFromIndex(LanguageModel_TypeDefinitionIndex, 0x2E50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE53570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE57780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMODEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMODEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadFromJson = ::MiHoYo::SDK::LanguageModel* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadFromJson { static constexpr ::std::uintptr_t rva = 0x1DE51D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFromJson"; using Fn = Fn_LoadFromJson; };
    static ::MiHoYo::SDK::LanguageModel* LoadFromJson(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMODEL_LOADFROMJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::LanguageModel* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMODEL_LOADFROMJSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReplaceChar = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReplaceChar { static constexpr ::std::uintptr_t rva = 0x1DE57480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceChar"; using Fn = Fn_ReplaceChar; };
    static ::System::Void ReplaceChar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LANGUAGEMODEL_REPLACECHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LANGUAGEMODEL_REPLACECHAR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LanguageModel) == 0x1648, "LanguageModel size mismatch");
static_assert(offsetof(LanguageModel, account_login) == 0x10, "LanguageModel.account_login offset mismatch");
static_assert(offsetof(LanguageModel, agree) == 0x18, "LanguageModel.agree offset mismatch");
static_assert(offsetof(LanguageModel, another_account) == 0x20, "LanguageModel.another_account offset mismatch");
static_assert(offsetof(LanguageModel, bbs_app_name) == 0x28, "LanguageModel.bbs_app_name offset mismatch");
static_assert(offsetof(LanguageModel, bind_) == 0x30, "LanguageModel.bind_ offset mismatch");
static_assert(offsetof(LanguageModel, bind_email) == 0x38, "LanguageModel.bind_email offset mismatch");
static_assert(offsetof(LanguageModel, bind_request) == 0x40, "LanguageModel.bind_request offset mismatch");
static_assert(offsetof(LanguageModel, bind_reactivate_required) == 0x48, "LanguageModel.bind_reactivate_required offset mismatch");
static_assert(offsetof(LanguageModel, cancel) == 0x50, "LanguageModel.cancel offset mismatch");
static_assert(offsetof(LanguageModel, cancel_pay) == 0x58, "LanguageModel.cancel_pay offset mismatch");
static_assert(offsetof(LanguageModel, captcha_empty) == 0x60, "LanguageModel.captcha_empty offset mismatch");
static_assert(offsetof(LanguageModel, captcha_mail_empty) == 0x68, "LanguageModel.captcha_mail_empty offset mismatch");
static_assert(offsetof(LanguageModel, captcha_success) == 0x70, "LanguageModel.captcha_success offset mismatch");
static_assert(offsetof(LanguageModel, change_password_success) == 0x78, "LanguageModel.change_password_success offset mismatch");
static_assert(offsetof(LanguageModel, check_network) == 0x80, "LanguageModel.check_network offset mismatch");
static_assert(offsetof(LanguageModel, combo_download_downloading) == 0x88, "LanguageModel.combo_download_downloading offset mismatch");
static_assert(offsetof(LanguageModel, combo_download_finish_content) == 0x90, "LanguageModel.combo_download_finish_content offset mismatch");
static_assert(offsetof(LanguageModel, combo_download_pause) == 0x98, "LanguageModel.combo_download_pause offset mismatch");
static_assert(offsetof(LanguageModel, combo_download_speed) == 0xA0, "LanguageModel.combo_download_speed offset mismatch");
static_assert(offsetof(LanguageModel, combo_download_title) == 0xA8, "LanguageModel.combo_download_title offset mismatch");
static_assert(offsetof(LanguageModel, combo_ensure_login) == 0xB0, "LanguageModel.combo_ensure_login offset mismatch");
static_assert(offsetof(LanguageModel, combo_ensure_login_tips) == 0xB8, "LanguageModel.combo_ensure_login_tips offset mismatch");
static_assert(offsetof(LanguageModel, combo_expired_qrcode) == 0xC0, "LanguageModel.combo_expired_qrcode offset mismatch");
static_assert(offsetof(LanguageModel, combo_go_setting) == 0xC8, "LanguageModel.combo_go_setting offset mismatch");
static_assert(offsetof(LanguageModel, combo_invalid_qrcode) == 0xD0, "LanguageModel.combo_invalid_qrcode offset mismatch");
static_assert(offsetof(LanguageModel, combo_login_first) == 0xD8, "LanguageModel.combo_login_first offset mismatch");
static_assert(offsetof(LanguageModel, combo_notice_auth_key_failed) == 0xE0, "LanguageModel.combo_notice_auth_key_failed offset mismatch");
static_assert(offsetof(LanguageModel, combo_platform_cancel) == 0xE8, "LanguageModel.combo_platform_cancel offset mismatch");
static_assert(offsetof(LanguageModel, combo_platform_ensure) == 0xF0, "LanguageModel.combo_platform_ensure offset mismatch");
static_assert(offsetof(LanguageModel, combo_platform_ensure_exit) == 0xF8, "LanguageModel.combo_platform_ensure_exit offset mismatch");
static_assert(offsetof(LanguageModel, combo_platform_ensure_logout) == 0x100, "LanguageModel.combo_platform_ensure_logout offset mismatch");
static_assert(offsetof(LanguageModel, combo_account_ensure_logout) == 0x108, "LanguageModel.combo_account_ensure_logout offset mismatch");
static_assert(offsetof(LanguageModel, combo_qrcode_failed) == 0x110, "LanguageModel.combo_qrcode_failed offset mismatch");
static_assert(offsetof(LanguageModel, combo_qrcode_notice_permission) == 0x118, "LanguageModel.combo_qrcode_notice_permission offset mismatch");
static_assert(offsetof(LanguageModel, combo_qrcode_notice_scan) == 0x120, "LanguageModel.combo_qrcode_notice_scan offset mismatch");
static_assert(offsetof(LanguageModel, combo_qrcode_success) == 0x128, "LanguageModel.combo_qrcode_success offset mismatch");
static_assert(offsetof(LanguageModel, combo_qrcode_title) == 0x130, "LanguageModel.combo_qrcode_title offset mismatch");
static_assert(offsetof(LanguageModel, combo_re_login) == 0x138, "LanguageModel.combo_re_login offset mismatch");
static_assert(offsetof(LanguageModel, confirm_order) == 0x140, "LanguageModel.confirm_order offset mismatch");
static_assert(offsetof(LanguageModel, continue_pay) == 0x148, "LanguageModel.continue_pay offset mismatch");
static_assert(offsetof(LanguageModel, createOrder_failed) == 0x150, "LanguageModel.createOrder_failed offset mismatch");
static_assert(offsetof(LanguageModel, currency) == 0x158, "LanguageModel.currency offset mismatch");
static_assert(offsetof(LanguageModel, cloud_game) == 0x160, "LanguageModel.cloud_game offset mismatch");
static_assert(offsetof(LanguageModel, delete_account_notice) == 0x168, "LanguageModel.delete_account_notice offset mismatch");
static_assert(offsetof(LanguageModel, delete_ensure) == 0x170, "LanguageModel.delete_ensure offset mismatch");
static_assert(offsetof(LanguageModel, email_empty) == 0x178, "LanguageModel.email_empty offset mismatch");
static_assert(offsetof(LanguageModel, email_exist) == 0x180, "LanguageModel.email_exist offset mismatch");
static_assert(offsetof(LanguageModel, email_register_tips) == 0x188, "LanguageModel.email_register_tips offset mismatch");
static_assert(offsetof(LanguageModel, ensure) == 0x190, "LanguageModel.ensure offset mismatch");
static_assert(offsetof(LanguageModel, ensure_back) == 0x198, "LanguageModel.ensure_back offset mismatch");
static_assert(offsetof(LanguageModel, ensure_email) == 0x1A0, "LanguageModel.ensure_email offset mismatch");
static_assert(offsetof(LanguageModel, enter_game) == 0x1A8, "LanguageModel.enter_game offset mismatch");
static_assert(offsetof(LanguageModel, fast_game) == 0x1B0, "LanguageModel.fast_game offset mismatch");
static_assert(offsetof(LanguageModel, forget_pwd) == 0x1B8, "LanguageModel.forget_pwd offset mismatch");
static_assert(offsetof(LanguageModel, go_login) == 0x1C0, "LanguageModel.go_login offset mismatch");
static_assert(offsetof(LanguageModel, go_pay) == 0x1C8, "LanguageModel.go_pay offset mismatch");
static_assert(offsetof(LanguageModel, go_register) == 0x1D0, "LanguageModel.go_register offset mismatch");
static_assert(offsetof(LanguageModel, guest_account) == 0x1D8, "LanguageModel.guest_account offset mismatch");
static_assert(offsetof(LanguageModel, guest_bind_email) == 0x1E0, "LanguageModel.guest_bind_email offset mismatch");
static_assert(offsetof(LanguageModel, guest_bind_failed) == 0x1E8, "LanguageModel.guest_bind_failed offset mismatch");
static_assert(offsetof(LanguageModel, guest_bind_phone_notice) == 0x1F0, "LanguageModel.guest_bind_phone_notice offset mismatch");
static_assert(offsetof(LanguageModel, guest_login) == 0x1F8, "LanguageModel.guest_login offset mismatch");
static_assert(offsetof(LanguageModel, guest_login_request) == 0x200, "LanguageModel.guest_login_request offset mismatch");
static_assert(offsetof(LanguageModel, guest_login_tips) == 0x208, "LanguageModel.guest_login_tips offset mismatch");
static_assert(offsetof(LanguageModel, guest_pay_error) == 0x210, "LanguageModel.guest_pay_error offset mismatch");
static_assert(offsetof(LanguageModel, http_time_out) == 0x218, "LanguageModel.http_time_out offset mismatch");
static_assert(offsetof(LanguageModel, http_unknow_host) == 0x220, "LanguageModel.http_unknow_host offset mismatch");
static_assert(offsetof(LanguageModel, if_cancel_pay) == 0x228, "LanguageModel.if_cancel_pay offset mismatch");
static_assert(offsetof(LanguageModel, init_first) == 0x230, "LanguageModel.init_first offset mismatch");
static_assert(offsetof(LanguageModel, input_account) == 0x238, "LanguageModel.input_account offset mismatch");
static_assert(offsetof(LanguageModel, input_code_number) == 0x240, "LanguageModel.input_code_number offset mismatch");
static_assert(offsetof(LanguageModel, input_email) == 0x248, "LanguageModel.input_email offset mismatch");
static_assert(offsetof(LanguageModel, input_get_code) == 0x250, "LanguageModel.input_get_code offset mismatch");
static_assert(offsetof(LanguageModel, input_mail_capture) == 0x258, "LanguageModel.input_mail_capture offset mismatch");
static_assert(offsetof(LanguageModel, input_mi_email) == 0x260, "LanguageModel.input_mi_email offset mismatch");
static_assert(offsetof(LanguageModel, input_password) == 0x268, "LanguageModel.input_password offset mismatch");
static_assert(offsetof(LanguageModel, input_password_ensure) == 0x270, "LanguageModel.input_password_ensure offset mismatch");
static_assert(offsetof(LanguageModel, input_phone_number) == 0x278, "LanguageModel.input_phone_number offset mismatch");
static_assert(offsetof(LanguageModel, input_phone_number_bind) == 0x280, "LanguageModel.input_phone_number_bind offset mismatch");
static_assert(offsetof(LanguageModel, input_re_get_code) == 0x288, "LanguageModel.input_re_get_code offset mismatch");
static_assert(offsetof(LanguageModel, install_wechat_first) == 0x290, "LanguageModel.install_wechat_first offset mismatch");
static_assert(offsetof(LanguageModel, invaild_captcha) == 0x298, "LanguageModel.invaild_captcha offset mismatch");
static_assert(offsetof(LanguageModel, invaild_mail_captcha) == 0x2A0, "LanguageModel.invaild_mail_captcha offset mismatch");
static_assert(offsetof(LanguageModel, invaild_name) == 0x2A8, "LanguageModel.invaild_name offset mismatch");
static_assert(offsetof(LanguageModel, invaild_password) == 0x2B0, "LanguageModel.invaild_password offset mismatch");
static_assert(offsetof(LanguageModel, invaild_phone) == 0x2B8, "LanguageModel.invaild_phone offset mismatch");
static_assert(offsetof(LanguageModel, invaild_realname) == 0x2C0, "LanguageModel.invaild_realname offset mismatch");
static_assert(offsetof(LanguageModel, last_login_day_number) == 0x2C8, "LanguageModel.last_login_day_number offset mismatch");
static_assert(offsetof(LanguageModel, last_login_hour_number) == 0x2D0, "LanguageModel.last_login_hour_number offset mismatch");
static_assert(offsetof(LanguageModel, last_login_just_now) == 0x2D8, "LanguageModel.last_login_just_now offset mismatch");
static_assert(offsetof(LanguageModel, last_login_minute_number) == 0x2E0, "LanguageModel.last_login_minute_number offset mismatch");
static_assert(offsetof(LanguageModel, last_login_month_number) == 0x2E8, "LanguageModel.last_login_month_number offset mismatch");
static_assert(offsetof(LanguageModel, last_login_time) == 0x2F0, "LanguageModel.last_login_time offset mismatch");
static_assert(offsetof(LanguageModel, list_token_request_fail) == 0x2F8, "LanguageModel.list_token_request_fail offset mismatch");
static_assert(offsetof(LanguageModel, login) == 0x300, "LanguageModel.login offset mismatch");
static_assert(offsetof(LanguageModel, login_bind_safe_notice) == 0x308, "LanguageModel.login_bind_safe_notice offset mismatch");
static_assert(offsetof(LanguageModel, login_by_qrcode) == 0x310, "LanguageModel.login_by_qrcode offset mismatch");
static_assert(offsetof(LanguageModel, login_failed) == 0x318, "LanguageModel.login_failed offset mismatch");
static_assert(offsetof(LanguageModel, login_first) == 0x320, "LanguageModel.login_first offset mismatch");
static_assert(offsetof(LanguageModel, login_request) == 0x328, "LanguageModel.login_request offset mismatch");
static_assert(offsetof(LanguageModel, login_verify_by_bind) == 0x330, "LanguageModel.login_verify_by_bind offset mismatch");
static_assert(offsetof(LanguageModel, login_verify_by_bind_phone) == 0x338, "LanguageModel.login_verify_by_bind_phone offset mismatch");
static_assert(offsetof(LanguageModel, login_verify_by_safety) == 0x340, "LanguageModel.login_verify_by_safety offset mismatch");
static_assert(offsetof(LanguageModel, login_verify_by_safety_phone) == 0x348, "LanguageModel.login_verify_by_safety_phone offset mismatch");
static_assert(offsetof(LanguageModel, login_verify_notice) == 0x350, "LanguageModel.login_verify_notice offset mismatch");
static_assert(offsetof(LanguageModel, login_bind_mobile_verify_mail) == 0x358, "LanguageModel.login_bind_mobile_verify_mail offset mismatch");
static_assert(offsetof(LanguageModel, login_bind_mobile) == 0x360, "LanguageModel.login_bind_mobile offset mismatch");
static_assert(offsetof(LanguageModel, login_again) == 0x368, "LanguageModel.login_again offset mismatch");
static_assert(offsetof(LanguageModel, meet_problem) == 0x370, "LanguageModel.meet_problem offset mismatch");
static_assert(offsetof(LanguageModel, mobile_app) == 0x378, "LanguageModel.mobile_app offset mismatch");
static_assert(offsetof(LanguageModel, name_empty) == 0x380, "LanguageModel.name_empty offset mismatch");
static_assert(offsetof(LanguageModel, network_no_connection) == 0x388, "LanguageModel.network_no_connection offset mismatch");
static_assert(offsetof(LanguageModel, network_json_error) == 0x390, "LanguageModel.network_json_error offset mismatch");
static_assert(offsetof(LanguageModel, network_time_out) == 0x398, "LanguageModel.network_time_out offset mismatch");
static_assert(offsetof(LanguageModel, network_error) == 0x3A0, "LanguageModel.network_error offset mismatch");
static_assert(offsetof(LanguageModel, next) == 0x3A8, "LanguageModel.next offset mismatch");
static_assert(offsetof(LanguageModel, no_account) == 0x3B0, "LanguageModel.no_account offset mismatch");
static_assert(offsetof(LanguageModel, no_captcha) == 0x3B8, "LanguageModel.no_captcha offset mismatch");
static_assert(offsetof(LanguageModel, oversea_input_account) == 0x3C0, "LanguageModel.oversea_input_account offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay) == 0x3C8, "LanguageModel.oversea_pay offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_button) == 0x3D0, "LanguageModel.oversea_pay_button offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_card_payment) == 0x3D8, "LanguageModel.oversea_pay_card_payment offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_error) == 0x3E0, "LanguageModel.oversea_pay_error offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_error_btn) == 0x3E8, "LanguageModel.oversea_pay_error_btn offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_error_tips) == 0x3F0, "LanguageModel.oversea_pay_error_tips offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_operator) == 0x3F8, "LanguageModel.oversea_pay_operator offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_product_name) == 0x400, "LanguageModel.oversea_pay_product_name offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_success) == 0x408, "LanguageModel.oversea_pay_success offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_success_btn) == 0x410, "LanguageModel.oversea_pay_success_btn offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_success_tips) == 0x418, "LanguageModel.oversea_pay_success_tips offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_type) == 0x420, "LanguageModel.oversea_pay_type offset mismatch");
static_assert(offsetof(LanguageModel, oversea_pay_adyen_error) == 0x428, "LanguageModel.oversea_pay_adyen_error offset mismatch");
static_assert(offsetof(LanguageModel, oversea_login_reset_password_msg) == 0x430, "LanguageModel.oversea_login_reset_password_msg offset mismatch");
static_assert(offsetof(LanguageModel, password_empty) == 0x438, "LanguageModel.password_empty offset mismatch");
static_assert(offsetof(LanguageModel, pay) == 0x440, "LanguageModel.pay offset mismatch");
static_assert(offsetof(LanguageModel, pay_ali) == 0x448, "LanguageModel.pay_ali offset mismatch");
static_assert(offsetof(LanguageModel, pay_back_game) == 0x450, "LanguageModel.pay_back_game offset mismatch");
static_assert(offsetof(LanguageModel, pay_bind_notice) == 0x458, "LanguageModel.pay_bind_notice offset mismatch");
static_assert(offsetof(LanguageModel, pay_choose_new_way) == 0x460, "LanguageModel.pay_choose_new_way offset mismatch");
static_assert(offsetof(LanguageModel, pay_failed) == 0x468, "LanguageModel.pay_failed offset mismatch");
static_assert(offsetof(LanguageModel, pay_failed_notice) == 0x470, "LanguageModel.pay_failed_notice offset mismatch");
static_assert(offsetof(LanguageModel, pay_huabei) == 0x478, "LanguageModel.pay_huabei offset mismatch");
static_assert(offsetof(LanguageModel, pay_loading_notice) == 0x480, "LanguageModel.pay_loading_notice offset mismatch");
static_assert(offsetof(LanguageModel, pay_loading_time) == 0x488, "LanguageModel.pay_loading_time offset mismatch");
static_assert(offsetof(LanguageModel, pay_success) == 0x490, "LanguageModel.pay_success offset mismatch");
static_assert(offsetof(LanguageModel, pay_success_notice) == 0x498, "LanguageModel.pay_success_notice offset mismatch");
static_assert(offsetof(LanguageModel, pay_time_out) == 0x4A0, "LanguageModel.pay_time_out offset mismatch");
static_assert(offsetof(LanguageModel, pay_turn) == 0x4A8, "LanguageModel.pay_turn offset mismatch");
static_assert(offsetof(LanguageModel, pay_wechat) == 0x4B0, "LanguageModel.pay_wechat offset mismatch");
static_assert(offsetof(LanguageModel, pay_info_invalid) == 0x4B8, "LanguageModel.pay_info_invalid offset mismatch");
static_assert(offsetof(LanguageModel, pay_channel_not_support) == 0x4C0, "LanguageModel.pay_channel_not_support offset mismatch");
static_assert(offsetof(LanguageModel, pay_account_not_exist) == 0x4C8, "LanguageModel.pay_account_not_exist offset mismatch");
static_assert(offsetof(LanguageModel, pay_account_no_login) == 0x4D0, "LanguageModel.pay_account_no_login offset mismatch");
static_assert(offsetof(LanguageModel, pay_guest_not_support) == 0x4D8, "LanguageModel.pay_guest_not_support offset mismatch");
static_assert(offsetof(LanguageModel, pay_account_invalid) == 0x4E0, "LanguageModel.pay_account_invalid offset mismatch");
static_assert(offsetof(LanguageModel, pay_create_order_failed) == 0x4E8, "LanguageModel.pay_create_order_failed offset mismatch");
static_assert(offsetof(LanguageModel, pay_gamerole_not_exist) == 0x4F0, "LanguageModel.pay_gamerole_not_exist offset mismatch");
static_assert(offsetof(LanguageModel, pay_product_missing) == 0x4F8, "LanguageModel.pay_product_missing offset mismatch");
static_assert(offsetof(LanguageModel, pay_product_price_invalid) == 0x500, "LanguageModel.pay_product_price_invalid offset mismatch");
static_assert(offsetof(LanguageModel, phone_empty) == 0x508, "LanguageModel.phone_empty offset mismatch");
static_assert(offsetof(LanguageModel, phone_login) == 0x510, "LanguageModel.phone_login offset mismatch");
static_assert(offsetof(LanguageModel, phone_message_request) == 0x518, "LanguageModel.phone_message_request offset mismatch");
static_assert(offsetof(LanguageModel, phone_message_request_fail) == 0x520, "LanguageModel.phone_message_request_fail offset mismatch");
static_assert(offsetof(LanguageModel, phone_register_tips) == 0x528, "LanguageModel.phone_register_tips offset mismatch");
static_assert(offsetof(LanguageModel, phone_registered) == 0x530, "LanguageModel.phone_registered offset mismatch");
static_assert(offsetof(LanguageModel, privacy) == 0x538, "LanguageModel.privacy offset mismatch");
static_assert(offsetof(LanguageModel, product_name) == 0x540, "LanguageModel.product_name offset mismatch");
static_assert(offsetof(LanguageModel, re_login) == 0x548, "LanguageModel.re_login offset mismatch");
static_assert(offsetof(LanguageModel, re_register) == 0x550, "LanguageModel.re_register offset mismatch");
static_assert(offsetof(LanguageModel, read_user_agreement_first) == 0x558, "LanguageModel.read_user_agreement_first offset mismatch");
static_assert(offsetof(LanguageModel, real_name_request) == 0x560, "LanguageModel.real_name_request offset mismatch");
static_assert(offsetof(LanguageModel, realname_account) == 0x568, "LanguageModel.realname_account offset mismatch");
static_assert(offsetof(LanguageModel, realname_account_notice) == 0x570, "LanguageModel.realname_account_notice offset mismatch");
static_assert(offsetof(LanguageModel, realname_button_finish) == 0x578, "LanguageModel.realname_button_finish offset mismatch");
static_assert(offsetof(LanguageModel, realname_close_notice) == 0x580, "LanguageModel.realname_close_notice offset mismatch");
static_assert(offsetof(LanguageModel, realname_continue) == 0x588, "LanguageModel.realname_continue offset mismatch");
static_assert(offsetof(LanguageModel, realname_empty) == 0x590, "LanguageModel.realname_empty offset mismatch");
static_assert(offsetof(LanguageModel, realname_failed) == 0x598, "LanguageModel.realname_failed offset mismatch");
static_assert(offsetof(LanguageModel, realname_notice) == 0x5A0, "LanguageModel.realname_notice offset mismatch");
static_assert(offsetof(LanguageModel, realname_notice_content) == 0x5A8, "LanguageModel.realname_notice_content offset mismatch");
static_assert(offsetof(LanguageModel, realname_number) == 0x5B0, "LanguageModel.realname_number offset mismatch");
static_assert(offsetof(LanguageModel, realname_number_notice) == 0x5B8, "LanguageModel.realname_number_notice offset mismatch");
static_assert(offsetof(LanguageModel, realname_pay_close_notice) == 0x5C0, "LanguageModel.realname_pay_close_notice offset mismatch");
static_assert(offsetof(LanguageModel, realname_input_name) == 0x5C8, "LanguageModel.realname_input_name offset mismatch");
static_assert(offsetof(LanguageModel, realname_input_number) == 0x5D0, "LanguageModel.realname_input_number offset mismatch");
static_assert(offsetof(LanguageModel, realname_success) == 0x5D8, "LanguageModel.realname_success offset mismatch");
static_assert(offsetof(LanguageModel, refresh) == 0x5E0, "LanguageModel.refresh offset mismatch");
static_assert(offsetof(LanguageModel, refuse) == 0x5E8, "LanguageModel.refuse offset mismatch");
static_assert(offsetof(LanguageModel, register_bind) == 0x5F0, "LanguageModel.register_bind offset mismatch");
static_assert(offsetof(LanguageModel, register_email) == 0x5F8, "LanguageModel.register_email offset mismatch");
static_assert(offsetof(LanguageModel, register_login) == 0x600, "LanguageModel.register_login offset mismatch");
static_assert(offsetof(LanguageModel, register_now) == 0x608, "LanguageModel.register_now offset mismatch");
static_assert(offsetof(LanguageModel, register_phone) == 0x610, "LanguageModel.register_phone offset mismatch");
static_assert(offsetof(LanguageModel, register_request) == 0x618, "LanguageModel.register_request offset mismatch");
static_assert(offsetof(LanguageModel, reset_password_success) == 0x620, "LanguageModel.reset_password_success offset mismatch");
static_assert(offsetof(LanguageModel, send_mail_success) == 0x628, "LanguageModel.send_mail_success offset mismatch");
static_assert(offsetof(LanguageModel, save_record_tips) == 0x630, "LanguageModel.save_record_tips offset mismatch");
static_assert(offsetof(LanguageModel, sign_out_clear_data_option) == 0x638, "LanguageModel.sign_out_clear_data_option offset mismatch");
static_assert(offsetof(LanguageModel, sign_out_clear_data_tips) == 0x640, "LanguageModel.sign_out_clear_data_tips offset mismatch");
static_assert(offsetof(LanguageModel, sign_out_save_data_option) == 0x648, "LanguageModel.sign_out_save_data_option offset mismatch");
static_assert(offsetof(LanguageModel, sign_out_save_data_tips) == 0x650, "LanguageModel.sign_out_save_data_tips offset mismatch");
static_assert(offsetof(LanguageModel, sign_out_title) == 0x658, "LanguageModel.sign_out_title offset mismatch");
static_assert(offsetof(LanguageModel, tips_bind_account) == 0x660, "LanguageModel.tips_bind_account offset mismatch");
static_assert(offsetof(LanguageModel, tips_bind_success) == 0x668, "LanguageModel.tips_bind_success offset mismatch");
static_assert(offsetof(LanguageModel, tips_enter_game) == 0x670, "LanguageModel.tips_enter_game offset mismatch");
static_assert(offsetof(LanguageModel, tips_exprience_full) == 0x678, "LanguageModel.tips_exprience_full offset mismatch");
static_assert(offsetof(LanguageModel, tips_mail_capture) == 0x680, "LanguageModel.tips_mail_capture offset mismatch");
static_assert(offsetof(LanguageModel, tips_ok) == 0x688, "LanguageModel.tips_ok offset mismatch");
static_assert(offsetof(LanguageModel, tips_register_success) == 0x690, "LanguageModel.tips_register_success offset mismatch");
static_assert(offsetof(LanguageModel, title_realname) == 0x698, "LanguageModel.title_realname offset mismatch");
static_assert(offsetof(LanguageModel, token_invalid) == 0x6A0, "LanguageModel.token_invalid offset mismatch");
static_assert(offsetof(LanguageModel, auth_login_failed_tips) == 0x6A8, "LanguageModel.auth_login_failed_tips offset mismatch");
static_assert(offsetof(LanguageModel, update_notice) == 0x6B0, "LanguageModel.update_notice offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement) == 0x6B8, "LanguageModel.user_agreement offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_notice) == 0x6C0, "LanguageModel.user_agreement_notice offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_notice_privacy) == 0x6C8, "LanguageModel.user_agreement_notice_privacy offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_notice_ua) == 0x6D0, "LanguageModel.user_agreement_notice_ua offset mismatch");
static_assert(offsetof(LanguageModel, user_center) == 0x6D8, "LanguageModel.user_center offset mismatch");
static_assert(offsetof(LanguageModel, username_empty) == 0x6E0, "LanguageModel.username_empty offset mismatch");
static_assert(offsetof(LanguageModel, mihoyo_account) == 0x6E8, "LanguageModel.mihoyo_account offset mismatch");
static_assert(offsetof(LanguageModel, choose_pay_way) == 0x6F0, "LanguageModel.choose_pay_way offset mismatch");
static_assert(offsetof(LanguageModel, real_face_title) == 0x6F8, "LanguageModel.real_face_title offset mismatch");
static_assert(offsetof(LanguageModel, real_face_content) == 0x700, "LanguageModel.real_face_content offset mismatch");
static_assert(offsetof(LanguageModel, real_face_exit_btn) == 0x708, "LanguageModel.real_face_exit_btn offset mismatch");
static_assert(offsetof(LanguageModel, log_out_title) == 0x710, "LanguageModel.log_out_title offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_alert_content_register) == 0x718, "LanguageModel.user_agreement_alert_content_register offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_alert_content) == 0x720, "LanguageModel.user_agreement_alert_content offset mismatch");
static_assert(offsetof(LanguageModel, not_agree) == 0x728, "LanguageModel.not_agree offset mismatch");
static_assert(offsetof(LanguageModel, sign_out_clear_data_tips_content) == 0x730, "LanguageModel.sign_out_clear_data_tips_content offset mismatch");
static_assert(offsetof(LanguageModel, sign_out_save_data_tips_content) == 0x738, "LanguageModel.sign_out_save_data_tips_content offset mismatch");
static_assert(offsetof(LanguageModel, captcha_frequent) == 0x740, "LanguageModel.captcha_frequent offset mismatch");
static_assert(offsetof(LanguageModel, delete_account_confirm_notice) == 0x748, "LanguageModel.delete_account_confirm_notice offset mismatch");
static_assert(offsetof(LanguageModel, game_dll_not_found_tips) == 0x750, "LanguageModel.game_dll_not_found_tips offset mismatch");
static_assert(offsetof(LanguageModel, ps4_user_protocal_title) == 0x758, "LanguageModel.ps4_user_protocal_title offset mismatch");
static_assert(offsetof(LanguageModel, ps4_user_protocal_content) == 0x760, "LanguageModel.ps4_user_protocal_content offset mismatch");
static_assert(offsetof(LanguageModel, ps4_user_protocal_local_first_title) == 0x768, "LanguageModel.ps4_user_protocal_local_first_title offset mismatch");
static_assert(offsetof(LanguageModel, ps4_user_protocal_local_first_content) == 0x770, "LanguageModel.ps4_user_protocal_local_first_content offset mismatch");
static_assert(offsetof(LanguageModel, ps4_user_protocal_update_title) == 0x778, "LanguageModel.ps4_user_protocal_update_title offset mismatch");
static_assert(offsetof(LanguageModel, ps4_user_protocal_update_content) == 0x780, "LanguageModel.ps4_user_protocal_update_content offset mismatch");
static_assert(offsetof(LanguageModel, ps4_user_protocal_tips) == 0x788, "LanguageModel.ps4_user_protocal_tips offset mismatch");
static_assert(offsetof(LanguageModel, ps4_back) == 0x790, "LanguageModel.ps4_back offset mismatch");
static_assert(offsetof(LanguageModel, ps4_agree) == 0x798, "LanguageModel.ps4_agree offset mismatch");
static_assert(offsetof(LanguageModel, ps4_open_user_protocal) == 0x7A0, "LanguageModel.ps4_open_user_protocal offset mismatch");
static_assert(offsetof(LanguageModel, ps4_open_privacy_police) == 0x7A8, "LanguageModel.ps4_open_privacy_police offset mismatch");
static_assert(offsetof(LanguageModel, ps4_open_children_privacy) == 0x7B0, "LanguageModel.ps4_open_children_privacy offset mismatch");
static_assert(offsetof(LanguageModel, ps4_open_third_party_list) == 0x7B8, "LanguageModel.ps4_open_third_party_list offset mismatch");
static_assert(offsetof(LanguageModel, guest_bind_tips) == 0x7C0, "LanguageModel.guest_bind_tips offset mismatch");
static_assert(offsetof(LanguageModel, register_new_account) == 0x7C8, "LanguageModel.register_new_account offset mismatch");
static_assert(offsetof(LanguageModel, existing_account) == 0x7D0, "LanguageModel.existing_account offset mismatch");
static_assert(offsetof(LanguageModel, taptap_bind_tips) == 0x7D8, "LanguageModel.taptap_bind_tips offset mismatch");
static_assert(offsetof(LanguageModel, taptap_bind) == 0x7E0, "LanguageModel.taptap_bind offset mismatch");
static_assert(offsetof(LanguageModel, registe_by_taptap) == 0x7E8, "LanguageModel.registe_by_taptap offset mismatch");
static_assert(offsetof(LanguageModel, account_empty) == 0x7F0, "LanguageModel.account_empty offset mismatch");
static_assert(offsetof(LanguageModel, taptap_tips_phone_bind) == 0x7F8, "LanguageModel.taptap_tips_phone_bind offset mismatch");
static_assert(offsetof(LanguageModel, taptap_tips_phone_bind_repeated) == 0x800, "LanguageModel.taptap_tips_phone_bind_repeated offset mismatch");
static_assert(offsetof(LanguageModel, oversea_realname) == 0x808, "LanguageModel.oversea_realname offset mismatch");
static_assert(offsetof(LanguageModel, oversea_guardian) == 0x810, "LanguageModel.oversea_guardian offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_title) == 0x818, "LanguageModel.user_agreement_title offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_update_title) == 0x820, "LanguageModel.user_agreement_update_title offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_content) == 0x828, "LanguageModel.user_agreement_content offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_update_content) == 0x830, "LanguageModel.user_agreement_update_content offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_link_click_desc) == 0x838, "LanguageModel.user_agreement_link_click_desc offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_refuse_tips) == 0x840, "LanguageModel.user_agreement_refuse_tips offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_notice_content) == 0x848, "LanguageModel.user_agreement_notice_content offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_notice_minors) == 0x850, "LanguageModel.user_agreement_notice_minors offset mismatch");
static_assert(offsetof(LanguageModel, exit_) == 0x858, "LanguageModel.exit_ offset mismatch");
static_assert(offsetof(LanguageModel, re_read) == 0x860, "LanguageModel.re_read offset mismatch");
static_assert(offsetof(LanguageModel, status_code_429) == 0x868, "LanguageModel.status_code_429 offset mismatch");
static_assert(offsetof(LanguageModel, status_code_4xx) == 0x870, "LanguageModel.status_code_4xx offset mismatch");
static_assert(offsetof(LanguageModel, status_code_5xx) == 0x878, "LanguageModel.status_code_5xx offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_all_agree) == 0x880, "LanguageModel.user_agreement_all_agree offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_required) == 0x888, "LanguageModel.user_agreement_required offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_optional) == 0x890, "LanguageModel.user_agreement_optional offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_agree_tips) == 0x898, "LanguageModel.user_agreement_agree_tips offset mismatch");
static_assert(offsetof(LanguageModel, accept_) == 0x8A0, "LanguageModel.accept_ offset mismatch");
static_assert(offsetof(LanguageModel, bind_email_success) == 0x8A8, "LanguageModel.bind_email_success offset mismatch");
static_assert(offsetof(LanguageModel, account_deactive) == 0x8B0, "LanguageModel.account_deactive offset mismatch");
static_assert(offsetof(LanguageModel, determine_reactivate_account_or_not) == 0x8B8, "LanguageModel.determine_reactivate_account_or_not offset mismatch");
static_assert(offsetof(LanguageModel, reactivate_account) == 0x8C0, "LanguageModel.reactivate_account offset mismatch");
static_assert(offsetof(LanguageModel, suggest_verify_phone) == 0x8C8, "LanguageModel.suggest_verify_phone offset mismatch");
static_assert(offsetof(LanguageModel, tips_prefix_verify_mobile) == 0x8D0, "LanguageModel.tips_prefix_verify_mobile offset mismatch");
static_assert(offsetof(LanguageModel, suggest_device_grant) == 0x8D8, "LanguageModel.suggest_device_grant offset mismatch");
static_assert(offsetof(LanguageModel, tips_prefix_verify_email) == 0x8E0, "LanguageModel.tips_prefix_verify_email offset mismatch");
static_assert(offsetof(LanguageModel, other_way_verification) == 0x8E8, "LanguageModel.other_way_verification offset mismatch");
static_assert(offsetof(LanguageModel, joypad_close) == 0x8F0, "LanguageModel.joypad_close offset mismatch");
static_assert(offsetof(LanguageModel, joypad_detail) == 0x8F8, "LanguageModel.joypad_detail offset mismatch");
static_assert(offsetof(LanguageModel, other_device_title) == 0x900, "LanguageModel.other_device_title offset mismatch");
static_assert(offsetof(LanguageModel, other_device_suggest) == 0x908, "LanguageModel.other_device_suggest offset mismatch");
static_assert(offsetof(LanguageModel, other_device_login_device_info) == 0x910, "LanguageModel.other_device_login_device_info offset mismatch");
static_assert(offsetof(LanguageModel, other_device_know) == 0x918, "LanguageModel.other_device_know offset mismatch");
static_assert(offsetof(LanguageModel, other_device_login_minute_number) == 0x920, "LanguageModel.other_device_login_minute_number offset mismatch");
static_assert(offsetof(LanguageModel, other_device_login_hour_number) == 0x928, "LanguageModel.other_device_login_hour_number offset mismatch");
static_assert(offsetof(LanguageModel, other_device_login_day_number) == 0x930, "LanguageModel.other_device_login_day_number offset mismatch");
static_assert(offsetof(LanguageModel, other_device_login_month_number) == 0x938, "LanguageModel.other_device_login_month_number offset mismatch");
static_assert(offsetof(LanguageModel, second_real_name_hint) == 0x940, "LanguageModel.second_real_name_hint offset mismatch");
static_assert(offsetof(LanguageModel, second_real_name_verify_hint) == 0x948, "LanguageModel.second_real_name_verify_hint offset mismatch");
static_assert(offsetof(LanguageModel, verify_email) == 0x950, "LanguageModel.verify_email offset mismatch");
static_assert(offsetof(LanguageModel, verify_phone) == 0x958, "LanguageModel.verify_phone offset mismatch");
static_assert(offsetof(LanguageModel, verify_finish) == 0x960, "LanguageModel.verify_finish offset mismatch");
static_assert(offsetof(LanguageModel, ali_pay_tips) == 0x968, "LanguageModel.ali_pay_tips offset mismatch");
static_assert(offsetof(LanguageModel, weixin_pay_tips) == 0x970, "LanguageModel.weixin_pay_tips offset mismatch");
static_assert(offsetof(LanguageModel, ps_bind_title) == 0x978, "LanguageModel.ps_bind_title offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_content_os) == 0x980, "LanguageModel.psn_welcome_content_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_content_cn) == 0x988, "LanguageModel.psn_welcome_content_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_bind_existing) == 0x990, "LanguageModel.psn_welcome_bind_existing offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_bind_new_os) == 0x998, "LanguageModel.psn_welcome_bind_new_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_bind_new_cn) == 0x9A0, "LanguageModel.psn_welcome_bind_new_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_bind_new_title_os) == 0x9A8, "LanguageModel.psn_welcome_bind_new_title_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_bind_new_title_cn) == 0x9B0, "LanguageModel.psn_welcome_bind_new_title_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_bind_new_desc_os) == 0x9B8, "LanguageModel.psn_welcome_bind_new_desc_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_bind_new_desc_cn) == 0x9C0, "LanguageModel.psn_welcome_bind_new_desc_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_back) == 0x9C8, "LanguageModel.psn_welcome_back offset mismatch");
static_assert(offsetof(LanguageModel, psn_welcome_create_new) == 0x9D0, "LanguageModel.psn_welcome_create_new offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_title_os) == 0x9D8, "LanguageModel.psn_bind_title_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_title_cn) == 0x9E0, "LanguageModel.psn_bind_title_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_subtitle_os) == 0x9E8, "LanguageModel.psn_bind_subtitle_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_subtitle_cn) == 0x9F0, "LanguageModel.psn_bind_subtitle_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_title) == 0x9F8, "LanguageModel.psn_bind_manual_title offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_email) == 0xA00, "LanguageModel.psn_bind_manual_email offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_phone) == 0xA08, "LanguageModel.psn_bind_manual_phone offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_code_os) == 0xA10, "LanguageModel.psn_bind_manual_code_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_code_cn) == 0xA18, "LanguageModel.psn_bind_manual_code_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_agree) == 0xA20, "LanguageModel.psn_bind_manual_agree offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_btn_tips) == 0xA28, "LanguageModel.psn_bind_manual_btn_tips offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_btn_tips_cn) == 0xA30, "LanguageModel.psn_bind_manual_btn_tips_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_btn_bind) == 0xA38, "LanguageModel.psn_bind_manual_btn_bind offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_manual_btn_sendcode) == 0xA40, "LanguageModel.psn_bind_manual_btn_sendcode offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_qr_title) == 0xA48, "LanguageModel.psn_bind_qr_title offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_qr_timer) == 0xA50, "LanguageModel.psn_bind_qr_timer offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_qr_expired) == 0xA58, "LanguageModel.psn_bind_qr_expired offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_qr_refresh) == 0xA60, "LanguageModel.psn_bind_qr_refresh offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_qr_msg_os) == 0xA68, "LanguageModel.psn_bind_qr_msg_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_qr_msg_cn) == 0xA70, "LanguageModel.psn_bind_qr_msg_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_btn_back) == 0xA78, "LanguageModel.psn_bind_btn_back offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_btn_select) == 0xA80, "LanguageModel.psn_bind_btn_select offset mismatch");
static_assert(offsetof(LanguageModel, psn_account_info_title) == 0xA88, "LanguageModel.psn_account_info_title offset mismatch");
static_assert(offsetof(LanguageModel, psn_account_info_desc) == 0xA90, "LanguageModel.psn_account_info_desc offset mismatch");
static_assert(offsetof(LanguageModel, psn_account_info_long_desc) == 0xA98, "LanguageModel.psn_account_info_long_desc offset mismatch");
static_assert(offsetof(LanguageModel, role_selector_current_server) == 0xAA0, "LanguageModel.role_selector_current_server offset mismatch");
static_assert(offsetof(LanguageModel, role_selector_uid) == 0xAA8, "LanguageModel.role_selector_uid offset mismatch");
static_assert(offsetof(LanguageModel, role_selector_name) == 0xAB0, "LanguageModel.role_selector_name offset mismatch");
static_assert(offsetof(LanguageModel, role_selector_level) == 0xAB8, "LanguageModel.role_selector_level offset mismatch");
static_assert(offsetof(LanguageModel, role_selector_no_data) == 0xAC0, "LanguageModel.role_selector_no_data offset mismatch");
static_assert(offsetof(LanguageModel, psn_account_info_other_region_tip) == 0xAC8, "LanguageModel.psn_account_info_other_region_tip offset mismatch");
static_assert(offsetof(LanguageModel, psn_account_info_btn_bind_other) == 0xAD0, "LanguageModel.psn_account_info_btn_bind_other offset mismatch");
static_assert(offsetof(LanguageModel, psn_account_info_btn_confirm) == 0xAD8, "LanguageModel.psn_account_info_btn_confirm offset mismatch");
static_assert(offsetof(LanguageModel, psn_reactivate_title_os) == 0xAE0, "LanguageModel.psn_reactivate_title_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_reactivate_title_cn) == 0xAE8, "LanguageModel.psn_reactivate_title_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_reactivate_description) == 0xAF0, "LanguageModel.psn_reactivate_description offset mismatch");
static_assert(offsetof(LanguageModel, psn_reactivate_warning_label_os) == 0xAF8, "LanguageModel.psn_reactivate_warning_label_os offset mismatch");
static_assert(offsetof(LanguageModel, psn_reactivate_warning_label_cn) == 0xB00, "LanguageModel.psn_reactivate_warning_label_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_reactivate_btn_back) == 0xB08, "LanguageModel.psn_reactivate_btn_back offset mismatch");
static_assert(offsetof(LanguageModel, psn_reactivate_btn_reactivate) == 0xB10, "LanguageModel.psn_reactivate_btn_reactivate offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_success_title) == 0xB18, "LanguageModel.psn_bind_success_title offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_binded) == 0xB20, "LanguageModel.psn_bind_binded offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_success_subtitle_tips) == 0xB28, "LanguageModel.psn_bind_success_subtitle_tips offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_success_close_tips) == 0xB30, "LanguageModel.psn_bind_success_close_tips offset mismatch");
static_assert(offsetof(LanguageModel, epic_login_status_error) == 0xB38, "LanguageModel.epic_login_status_error offset mismatch");
static_assert(offsetof(LanguageModel, real_people_title) == 0xB40, "LanguageModel.real_people_title offset mismatch");
static_assert(offsetof(LanguageModel, real_people_message) == 0xB48, "LanguageModel.real_people_message offset mismatch");
static_assert(offsetof(LanguageModel, real_people_anti_addiction_rule_click) == 0xB50, "LanguageModel.real_people_anti_addiction_rule_click offset mismatch");
static_assert(offsetof(LanguageModel, real_people_real_name_info_tip) == 0xB58, "LanguageModel.real_people_real_name_info_tip offset mismatch");
static_assert(offsetof(LanguageModel, real_people_real_name_full_name) == 0xB60, "LanguageModel.real_people_real_name_full_name offset mismatch");
static_assert(offsetof(LanguageModel, real_people_real_name_identity_card) == 0xB68, "LanguageModel.real_people_real_name_identity_card offset mismatch");
static_assert(offsetof(LanguageModel, real_people_start_verify) == 0xB70, "LanguageModel.real_people_start_verify offset mismatch");
static_assert(offsetof(LanguageModel, real_people_not_verify) == 0xB78, "LanguageModel.real_people_not_verify offset mismatch");
static_assert(offsetof(LanguageModel, real_people_back_tip) == 0xB80, "LanguageModel.real_people_back_tip offset mismatch");
static_assert(offsetof(LanguageModel, real_people_continue_verify) == 0xB88, "LanguageModel.real_people_continue_verify offset mismatch");
static_assert(offsetof(LanguageModel, continue_login) == 0xB90, "LanguageModel.continue_login offset mismatch");
static_assert(offsetof(LanguageModel, back) == 0xB98, "LanguageModel.back offset mismatch");
static_assert(offsetof(LanguageModel, real_people_pc_tip) == 0xBA0, "LanguageModel.real_people_pc_tip offset mismatch");
static_assert(offsetof(LanguageModel, real_people_anti_addiction_pc_tip) == 0xBA8, "LanguageModel.real_people_anti_addiction_pc_tip offset mismatch");
static_assert(offsetof(LanguageModel, verify_other) == 0xBB0, "LanguageModel.verify_other offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_notice_third_privacy) == 0xBB8, "LanguageModel.user_agreement_notice_third_privacy offset mismatch");
static_assert(offsetof(LanguageModel, user_agreement_notice_content_with_third_privacy) == 0xBC0, "LanguageModel.user_agreement_notice_content_with_third_privacy offset mismatch");
static_assert(offsetof(LanguageModel, pay_aid_uid_mismatch_tips) == 0xBC8, "LanguageModel.pay_aid_uid_mismatch_tips offset mismatch");
static_assert(offsetof(LanguageModel, google_pc_pay_no_order_find) == 0xBD0, "LanguageModel.google_pc_pay_no_order_find offset mismatch");
static_assert(offsetof(LanguageModel, google_sdk_fail_to_init_shutdown) == 0xBD8, "LanguageModel.google_sdk_fail_to_init_shutdown offset mismatch");
static_assert(offsetof(LanguageModel, google_sdk_fail_to_init_update) == 0xBE0, "LanguageModel.google_sdk_fail_to_init_update offset mismatch");
static_assert(offsetof(LanguageModel, google_sdk_fail_to_init_generic) == 0xBE8, "LanguageModel.google_sdk_fail_to_init_generic offset mismatch");
static_assert(offsetof(LanguageModel, google_sdk_fail_to_init_title) == 0xBF0, "LanguageModel.google_sdk_fail_to_init_title offset mismatch");
static_assert(offsetof(LanguageModel, google_sdk_pay_cancel_text) == 0xBF8, "LanguageModel.google_sdk_pay_cancel_text offset mismatch");
static_assert(offsetof(LanguageModel, fatigue_reminder_tip) == 0xC00, "LanguageModel.fatigue_reminder_tip offset mismatch");
static_assert(offsetof(LanguageModel, no_more_interruptions_today) == 0xC08, "LanguageModel.no_more_interruptions_today offset mismatch");
static_assert(offsetof(LanguageModel, pay_limit_amount_tips) == 0xC10, "LanguageModel.pay_limit_amount_tips offset mismatch");
static_assert(offsetof(LanguageModel, reactivate_accoun_notice_cn) == 0xC18, "LanguageModel.reactivate_accoun_notice_cn offset mismatch");
static_assert(offsetof(LanguageModel, reactivate_accoun_notice_os) == 0xC20, "LanguageModel.reactivate_accoun_notice_os offset mismatch");
static_assert(offsetof(LanguageModel, account_reactivate_success) == 0xC28, "LanguageModel.account_reactivate_success offset mismatch");
static_assert(offsetof(LanguageModel, cloud_game_aid_not_match) == 0xC30, "LanguageModel.cloud_game_aid_not_match offset mismatch");
static_assert(offsetof(LanguageModel, other_way_pay) == 0xC38, "LanguageModel.other_way_pay offset mismatch");
static_assert(offsetof(LanguageModel, back_alipay) == 0xC40, "LanguageModel.back_alipay offset mismatch");
static_assert(offsetof(LanguageModel, pay_order_is_overdue) == 0xC48, "LanguageModel.pay_order_is_overdue offset mismatch");
static_assert(offsetof(LanguageModel, pay_order_is_finish) == 0xC50, "LanguageModel.pay_order_is_finish offset mismatch");
static_assert(offsetof(LanguageModel, pay_order_is_closed) == 0xC58, "LanguageModel.pay_order_is_closed offset mismatch");
static_assert(offsetof(LanguageModel, i_known) == 0xC60, "LanguageModel.i_known offset mismatch");
static_assert(offsetof(LanguageModel, if_give_up_pay) == 0xC68, "LanguageModel.if_give_up_pay offset mismatch");
static_assert(offsetof(LanguageModel, confirm_give_up) == 0xC70, "LanguageModel.confirm_give_up offset mismatch");
static_assert(offsetof(LanguageModel, expand_alipay_tips) == 0xC78, "LanguageModel.expand_alipay_tips offset mismatch");
static_assert(offsetof(LanguageModel, expand_wechat_pay_tips) == 0xC80, "LanguageModel.expand_wechat_pay_tips offset mismatch");
static_assert(offsetof(LanguageModel, qrcode_overdue_tips) == 0xC88, "LanguageModel.qrcode_overdue_tips offset mismatch");
static_assert(offsetof(LanguageModel, qrcode_error_tips) == 0xC90, "LanguageModel.qrcode_error_tips offset mismatch");
static_assert(offsetof(LanguageModel, qrcode_login_scan_success) == 0xC98, "LanguageModel.qrcode_login_scan_success offset mismatch");
static_assert(offsetof(LanguageModel, qrcode_login_scan_success_tips) == 0xCA0, "LanguageModel.qrcode_login_scan_success_tips offset mismatch");
static_assert(offsetof(LanguageModel, qrcode_login_scan_success_login_tips) == 0xCA8, "LanguageModel.qrcode_login_scan_success_login_tips offset mismatch");
static_assert(offsetof(LanguageModel, qrcode_login_scan_success_switch_account) == 0xCB0, "LanguageModel.qrcode_login_scan_success_switch_account offset mismatch");
static_assert(offsetof(LanguageModel, qrcode_login_failed_result) == 0xCB8, "LanguageModel.qrcode_login_failed_result offset mismatch");
static_assert(offsetof(LanguageModel, qrcode_login_failed_tips) == 0xCC0, "LanguageModel.qrcode_login_failed_tips offset mismatch");
static_assert(offsetof(LanguageModel, qrcode_login_support_scan_pattern) == 0xCC8, "LanguageModel.qrcode_login_support_scan_pattern offset mismatch");
static_assert(offsetof(LanguageModel, common_timeunit_second) == 0xCD0, "LanguageModel.common_timeunit_second offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_title_google) == 0xCD8, "LanguageModel.thirdparty_auth_title_google offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_title_apple) == 0xCE0, "LanguageModel.thirdparty_auth_title_apple offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_title_facebook) == 0xCE8, "LanguageModel.thirdparty_auth_title_facebook offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_title_twitter) == 0xCF0, "LanguageModel.thirdparty_auth_title_twitter offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_title_discord) == 0xCF8, "LanguageModel.thirdparty_auth_title_discord offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_wait_desc) == 0xD00, "LanguageModel.thirdparty_auth_wait_desc offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_timeout) == 0xD08, "LanguageModel.thirdparty_auth_timeout offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_timeout_desc) == 0xD10, "LanguageModel.thirdparty_auth_timeout_desc offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_failed) == 0xD18, "LanguageModel.thirdparty_auth_failed offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_failed_desc) == 0xD20, "LanguageModel.thirdparty_auth_failed_desc offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_retry) == 0xD28, "LanguageModel.thirdparty_auth_retry offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_auth_back) == 0xD30, "LanguageModel.thirdparty_auth_back offset mismatch");
static_assert(offsetof(LanguageModel, underwritten_multilang) == 0xD38, "LanguageModel.underwritten_multilang offset mismatch");
static_assert(offsetof(LanguageModel, console_back) == 0xD40, "LanguageModel.console_back offset mismatch");
static_assert(offsetof(LanguageModel, console_agree) == 0xD48, "LanguageModel.console_agree offset mismatch");
static_assert(offsetof(LanguageModel, cx_user_protocal_content) == 0xD50, "LanguageModel.cx_user_protocal_content offset mismatch");
static_assert(offsetof(LanguageModel, console_user_protocal_title) == 0xD58, "LanguageModel.console_user_protocal_title offset mismatch");
static_assert(offsetof(LanguageModel, console_user_protocal_local_first_title) == 0xD60, "LanguageModel.console_user_protocal_local_first_title offset mismatch");
static_assert(offsetof(LanguageModel, console_user_protocal_local_first_content) == 0xD68, "LanguageModel.console_user_protocal_local_first_content offset mismatch");
static_assert(offsetof(LanguageModel, console_user_protocal_update_title) == 0xD70, "LanguageModel.console_user_protocal_update_title offset mismatch");
static_assert(offsetof(LanguageModel, console_user_protocal_update_content) == 0xD78, "LanguageModel.console_user_protocal_update_content offset mismatch");
static_assert(offsetof(LanguageModel, console_user_protocal_tips) == 0xD80, "LanguageModel.console_user_protocal_tips offset mismatch");
static_assert(offsetof(LanguageModel, console_open_user_protocal) == 0xD88, "LanguageModel.console_open_user_protocal offset mismatch");
static_assert(offsetof(LanguageModel, console_open_privacy_police) == 0xD90, "LanguageModel.console_open_privacy_police offset mismatch");
static_assert(offsetof(LanguageModel, console_scroll) == 0xD98, "LanguageModel.console_scroll offset mismatch");
static_assert(offsetof(LanguageModel, console_welcome_content_os) == 0xDA0, "LanguageModel.console_welcome_content_os offset mismatch");
static_assert(offsetof(LanguageModel, console_welcome_bind_existing) == 0xDA8, "LanguageModel.console_welcome_bind_existing offset mismatch");
static_assert(offsetof(LanguageModel, console_welcome_bind_new_os) == 0xDB0, "LanguageModel.console_welcome_bind_new_os offset mismatch");
static_assert(offsetof(LanguageModel, console_welcome_bind_new_title_os) == 0xDB8, "LanguageModel.console_welcome_bind_new_title_os offset mismatch");
static_assert(offsetof(LanguageModel, console_welcome_back) == 0xDC0, "LanguageModel.console_welcome_back offset mismatch");
static_assert(offsetof(LanguageModel, console_welcome_create_new) == 0xDC8, "LanguageModel.console_welcome_create_new offset mismatch");
static_assert(offsetof(LanguageModel, console_welcome_bind_new_desc_os) == 0xDD0, "LanguageModel.console_welcome_bind_new_desc_os offset mismatch");
static_assert(offsetof(LanguageModel, console_welcome_bind_new_desc_os_with_gamertag) == 0xDD8, "LanguageModel.console_welcome_bind_new_desc_os_with_gamertag offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_title) == 0xDE0, "LanguageModel.console_bind_title offset mismatch");
static_assert(offsetof(LanguageModel, cx_bind_subtitle_os) == 0xDE8, "LanguageModel.cx_bind_subtitle_os offset mismatch");
static_assert(offsetof(LanguageModel, cx_bind_subtitle_os_with_gamertag) == 0xDF0, "LanguageModel.cx_bind_subtitle_os_with_gamertag offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_title_os) == 0xDF8, "LanguageModel.console_bind_title_os offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_manual_title) == 0xE00, "LanguageModel.console_bind_manual_title offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_manual_email) == 0xE08, "LanguageModel.console_bind_manual_email offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_manual_phone) == 0xE10, "LanguageModel.console_bind_manual_phone offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_manual_code_os) == 0xE18, "LanguageModel.console_bind_manual_code_os offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_manual_agree) == 0xE20, "LanguageModel.console_bind_manual_agree offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_manual_btn_tips) == 0xE28, "LanguageModel.console_bind_manual_btn_tips offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_manual_btn_bind) == 0xE30, "LanguageModel.console_bind_manual_btn_bind offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_manual_btn_sendcode) == 0xE38, "LanguageModel.console_bind_manual_btn_sendcode offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_qr_title) == 0xE40, "LanguageModel.console_bind_qr_title offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_qr_expired) == 0xE48, "LanguageModel.console_bind_qr_expired offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_qr_refresh) == 0xE50, "LanguageModel.console_bind_qr_refresh offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_qr_msg_os) == 0xE58, "LanguageModel.console_bind_qr_msg_os offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_btn_back) == 0xE60, "LanguageModel.console_bind_btn_back offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_btn_select) == 0xE68, "LanguageModel.console_bind_btn_select offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_btn_skip) == 0xE70, "LanguageModel.psn_bind_btn_skip offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_mobile_title_cn) == 0xE78, "LanguageModel.psn_bind_mobile_title_cn offset mismatch");
static_assert(offsetof(LanguageModel, psn_bind_mobile_desc_cn) == 0xE80, "LanguageModel.psn_bind_mobile_desc_cn offset mismatch");
static_assert(offsetof(LanguageModel, console_reactivate_title_os) == 0xE88, "LanguageModel.console_reactivate_title_os offset mismatch");
static_assert(offsetof(LanguageModel, console_reactivate_description) == 0xE90, "LanguageModel.console_reactivate_description offset mismatch");
static_assert(offsetof(LanguageModel, console_reactivate_warning_label_os) == 0xE98, "LanguageModel.console_reactivate_warning_label_os offset mismatch");
static_assert(offsetof(LanguageModel, console_reactivate_btn_back) == 0xEA0, "LanguageModel.console_reactivate_btn_back offset mismatch");
static_assert(offsetof(LanguageModel, console_reactivate_btn_reactivate) == 0xEA8, "LanguageModel.console_reactivate_btn_reactivate offset mismatch");
static_assert(offsetof(LanguageModel, console_reactivate_toast_success) == 0xEB0, "LanguageModel.console_reactivate_toast_success offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_success_title) == 0xEB8, "LanguageModel.console_bind_success_title offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_binded) == 0xEC0, "LanguageModel.console_bind_binded offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_success_subtitle_tips) == 0xEC8, "LanguageModel.console_bind_success_subtitle_tips offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_success_close_tips) == 0xED0, "LanguageModel.console_bind_success_close_tips offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_success_aid) == 0xED8, "LanguageModel.console_bind_success_aid offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_success_mobile) == 0xEE0, "LanguageModel.console_bind_success_mobile offset mismatch");
static_assert(offsetof(LanguageModel, console_btn_realname_question) == 0xEE8, "LanguageModel.console_btn_realname_question offset mismatch");
static_assert(offsetof(LanguageModel, console_btn_realname_back) == 0xEF0, "LanguageModel.console_btn_realname_back offset mismatch");
static_assert(offsetof(LanguageModel, console_btn_realname_select) == 0xEF8, "LanguageModel.console_btn_realname_select offset mismatch");
static_assert(offsetof(LanguageModel, console_btn_realname_submit) == 0xF00, "LanguageModel.console_btn_realname_submit offset mismatch");
static_assert(offsetof(LanguageModel, console_error_action_ticket_invalid) == 0xF08, "LanguageModel.console_error_action_ticket_invalid offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_title) == 0xF10, "LanguageModel.account_age_verify_title offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content) == 0xF18, "LanguageModel.account_age_verify_content offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_without_time) == 0xF20, "LanguageModel.account_age_verify_content_without_time offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_without_time_br) == 0xF28, "LanguageModel.account_age_verify_content_without_time_br offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_without_time_eu) == 0xF30, "LanguageModel.account_age_verify_content_without_time_eu offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_pending_parental_consent_us) == 0xF38, "LanguageModel.account_age_verify_content_pending_parental_consent_us offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_pending_parental_consent_eu) == 0xF40, "LanguageModel.account_age_verify_content_pending_parental_consent_eu offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_pending_parental_consent_br_v2) == 0xF48, "LanguageModel.account_age_verify_content_pending_parental_consent_br_v2 offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_no_birthday_us) == 0xF50, "LanguageModel.account_age_verify_content_no_birthday_us offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_no_birthday_eu) == 0xF58, "LanguageModel.account_age_verify_content_no_birthday_eu offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_no_birthday_br_v2) == 0xF60, "LanguageModel.account_age_verify_content_no_birthday_br_v2 offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_no_birthday_br_v1) == 0xF68, "LanguageModel.account_age_verify_content_no_birthday_br_v1 offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_no_permission_us) == 0xF70, "LanguageModel.account_age_verify_content_no_permission_us offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_no_permission_eu) == 0xF78, "LanguageModel.account_age_verify_content_no_permission_eu offset mismatch");
static_assert(offsetof(LanguageModel, account_age_verify_content_no_permission_br_v2) == 0xF80, "LanguageModel.account_age_verify_content_no_permission_br_v2 offset mismatch");
static_assert(offsetof(LanguageModel, account_ma_deletion_title) == 0xF88, "LanguageModel.account_ma_deletion_title offset mismatch");
static_assert(offsetof(LanguageModel, account_ma_deletion_content) == 0xF90, "LanguageModel.account_ma_deletion_content offset mismatch");
static_assert(offsetof(LanguageModel, account_ga_restriction_title) == 0xF98, "LanguageModel.account_ga_restriction_title offset mismatch");
static_assert(offsetof(LanguageModel, account_ga_restriction_content) == 0xFA0, "LanguageModel.account_ga_restriction_content offset mismatch");
static_assert(offsetof(LanguageModel, thirdparty_register_success) == 0xFA8, "LanguageModel.thirdparty_register_success offset mismatch");
static_assert(offsetof(LanguageModel, account_age_date_picker_title) == 0xFB0, "LanguageModel.account_age_date_picker_title offset mismatch");
static_assert(offsetof(LanguageModel, account_age_date_picker_subtitle) == 0xFB8, "LanguageModel.account_age_date_picker_subtitle offset mismatch");
static_assert(offsetof(LanguageModel, month) == 0xFC0, "LanguageModel.month offset mismatch");
static_assert(offsetof(LanguageModel, day) == 0xFC8, "LanguageModel.day offset mismatch");
static_assert(offsetof(LanguageModel, year) == 0xFD0, "LanguageModel.year offset mismatch");
static_assert(offsetof(LanguageModel, account_age_date_invalid) == 0xFD8, "LanguageModel.account_age_date_invalid offset mismatch");
static_assert(offsetof(LanguageModel, account_age_date_confirm_title) == 0xFE0, "LanguageModel.account_age_date_confirm_title offset mismatch");
static_assert(offsetof(LanguageModel, account_age_date_confirm_subtitle) == 0xFE8, "LanguageModel.account_age_date_confirm_subtitle offset mismatch");
static_assert(offsetof(LanguageModel, tips_confirm) == 0xFF0, "LanguageModel.tips_confirm offset mismatch");
static_assert(offsetof(LanguageModel, account_age_gate_unavailable_description) == 0xFF8, "LanguageModel.account_age_gate_unavailable_description offset mismatch");
static_assert(offsetof(LanguageModel, account_age_gate_unavailable_confirm) == 0x1000, "LanguageModel.account_age_gate_unavailable_confirm offset mismatch");
static_assert(offsetof(LanguageModel, register_failed) == 0x1008, "LanguageModel.register_failed offset mismatch");
static_assert(offsetof(LanguageModel, age_appeal) == 0x1010, "LanguageModel.age_appeal offset mismatch");
static_assert(offsetof(LanguageModel, age_forbid_by_law) == 0x1018, "LanguageModel.age_forbid_by_law offset mismatch");
static_assert(offsetof(LanguageModel, age_error_prove) == 0x1020, "LanguageModel.age_error_prove offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_btn_confirm) == 0x1028, "LanguageModel.console_age_gate_btn_confirm offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_btn_cancel) == 0x1030, "LanguageModel.console_age_gate_btn_cancel offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_btn_close) == 0x1038, "LanguageModel.console_age_gate_btn_close offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_btn_info) == 0x1040, "LanguageModel.console_age_gate_btn_info offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_btn_resend_email) == 0x1048, "LanguageModel.console_age_gate_btn_resend_email offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_toast_resend_error) == 0x1050, "LanguageModel.console_age_gate_toast_resend_error offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_toast_resend_success) == 0x1058, "LanguageModel.console_age_gate_toast_resend_success offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_toast_expired_payload) == 0x1060, "LanguageModel.console_age_gate_toast_expired_payload offset mismatch");
static_assert(offsetof(LanguageModel, console_need_age_gate) == 0x1068, "LanguageModel.console_need_age_gate offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_toast_register_blocked) == 0x1070, "LanguageModel.console_age_gate_toast_register_blocked offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_toast_invalid_age) == 0x1078, "LanguageModel.console_age_gate_toast_invalid_age offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_toast_invalid_email) == 0x1080, "LanguageModel.console_age_gate_toast_invalid_email offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_error_title) == 0x1088, "LanguageModel.console_age_gate_error_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_error_desc_register_not_allowed) == 0x1090, "LanguageModel.console_age_gate_error_desc_register_not_allowed offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_error_desc_payment_forbidden) == 0x1098, "LanguageModel.console_age_gate_error_desc_payment_forbidden offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_error_desc_ma) == 0x10A0, "LanguageModel.console_age_gate_error_desc_ma offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_error_desc_ga) == 0x10A8, "LanguageModel.console_age_gate_error_desc_ga offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_verification_title) == 0x10B0, "LanguageModel.console_age_gate_verification_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_verification_desc) == 0x10B8, "LanguageModel.console_age_gate_verification_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_verification_month_title) == 0x10C0, "LanguageModel.console_age_gate_verification_month_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_verification_year_title) == 0x10C8, "LanguageModel.console_age_gate_verification_year_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_verification_select) == 0x10D0, "LanguageModel.console_age_gate_verification_select offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_verification_btn_text) == 0x10D8, "LanguageModel.console_age_gate_verification_btn_text offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_verification_tips) == 0x10E0, "LanguageModel.console_age_gate_verification_tips offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_title) == 0x10E8, "LanguageModel.console_age_gate_consent_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_desc) == 0x10F0, "LanguageModel.console_age_gate_consent_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_btn_text) == 0x10F8, "LanguageModel.console_age_gate_consent_btn_text offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_input_text) == 0x1100, "LanguageModel.console_age_gate_consent_input_text offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_input_title_text) == 0x1108, "LanguageModel.console_age_gate_consent_input_title_text offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_tips) == 0x1110, "LanguageModel.console_age_gate_consent_tips offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_required_desc) == 0x1118, "LanguageModel.console_age_gate_consent_required_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_required_tips) == 0x1120, "LanguageModel.console_age_gate_consent_required_tips offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_required_send_email_btn_desc) == 0x1128, "LanguageModel.console_age_gate_consent_required_send_email_btn_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_required_desc_payment) == 0x1130, "LanguageModel.console_age_gate_consent_required_desc_payment offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_desc_payment) == 0x1138, "LanguageModel.console_age_gate_consent_desc_payment offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_left_desc_text_teen) == 0x1140, "LanguageModel.console_age_gate_consent_left_desc_text_teen offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_consent_desc_teen) == 0x1148, "LanguageModel.console_age_gate_consent_desc_teen offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_teen_email_confirm_desc) == 0x1150, "LanguageModel.console_age_gate_teen_email_confirm_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_or_divider) == 0x1158, "LanguageModel.console_age_gate_or_divider offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_title) == 0x1160, "LanguageModel.console_age_gate_pcp_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_desc) == 0x1168, "LanguageModel.console_age_gate_pcp_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_parent_title) == 0x1170, "LanguageModel.console_age_gate_pcp_parent_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_child_title) == 0x1178, "LanguageModel.console_age_gate_pcp_child_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_parent_text_register_flow_2) == 0x1180, "LanguageModel.console_age_gate_pcp_parent_text_register_flow_2 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_parent_text_register_flow_3) == 0x1188, "LanguageModel.console_age_gate_pcp_parent_text_register_flow_3 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_child_text_register_flow_1) == 0x1190, "LanguageModel.console_age_gate_pcp_child_text_register_flow_1 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_child_text_register_flow_2) == 0x1198, "LanguageModel.console_age_gate_pcp_child_text_register_flow_2 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_parent_text_login_flow_1) == 0x11A0, "LanguageModel.console_age_gate_pcp_parent_text_login_flow_1 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_parent_text_login_flow_2) == 0x11A8, "LanguageModel.console_age_gate_pcp_parent_text_login_flow_2 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_child_text_login_flow_1) == 0x11B0, "LanguageModel.console_age_gate_pcp_child_text_login_flow_1 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_bullet) == 0x11B8, "LanguageModel.console_age_gate_pcp_bullet offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_footer_desc) == 0x11C0, "LanguageModel.console_age_gate_pcp_footer_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_parent_text_payment_flow_1) == 0x11C8, "LanguageModel.console_age_gate_pcp_parent_text_payment_flow_1 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_parent_text_payment_flow_2) == 0x11D0, "LanguageModel.console_age_gate_pcp_parent_text_payment_flow_2 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_parent_text_payment_flow_3) == 0x11D8, "LanguageModel.console_age_gate_pcp_parent_text_payment_flow_3 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_pcp_child_text_payment_flow_1) == 0x11E0, "LanguageModel.console_age_gate_pcp_child_text_payment_flow_1 offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_title) == 0x11E8, "LanguageModel.console_age_gate_parental_consent_sent_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_desc) == 0x11F0, "LanguageModel.console_age_gate_parental_consent_sent_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_deadline_title) == 0x11F8, "LanguageModel.console_age_gate_parental_consent_sent_deadline_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_deadline_title_register) == 0x1200, "LanguageModel.console_age_gate_parental_consent_sent_deadline_title_register offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_deadline_desc) == 0x1208, "LanguageModel.console_age_gate_parental_consent_sent_deadline_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_countdown_second) == 0x1210, "LanguageModel.console_age_gate_parental_consent_sent_countdown_second offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_title_payment) == 0x1218, "LanguageModel.console_age_gate_parental_consent_sent_title_payment offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_desc_payment) == 0x1220, "LanguageModel.console_age_gate_parental_consent_sent_desc_payment offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_deadline_title_payment) == 0x1228, "LanguageModel.console_age_gate_parental_consent_sent_deadline_title_payment offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_title_teen) == 0x1230, "LanguageModel.console_age_gate_parental_consent_sent_title_teen offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_parental_consent_sent_desc_teen) == 0x1238, "LanguageModel.console_age_gate_parental_consent_sent_desc_teen offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_sent_title) == 0x1240, "LanguageModel.console_age_gate_assurance_sent_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_sent_desc) == 0x1248, "LanguageModel.console_age_gate_assurance_sent_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_sent_deadline_title) == 0x1250, "LanguageModel.console_age_gate_assurance_sent_deadline_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_age_appeal_title) == 0x1258, "LanguageModel.console_age_gate_age_appeal_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_age_appeal_title_without_time) == 0x1260, "LanguageModel.console_age_gate_age_appeal_title_without_time offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_age_appeal_title_right) == 0x1268, "LanguageModel.console_age_gate_age_appeal_title_right offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_age_appeal_title_right_kws) == 0x1270, "LanguageModel.console_age_gate_age_appeal_title_right_kws offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_age_appeal_send_parent_email_btn) == 0x1278, "LanguageModel.console_age_gate_age_appeal_send_parent_email_btn offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_age_appeal_correct_age_btn) == 0x1280, "LanguageModel.console_age_gate_age_appeal_correct_age_btn offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_age_appeal_desc_right) == 0x1288, "LanguageModel.console_age_gate_age_appeal_desc_right offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_guide_title) == 0x1290, "LanguageModel.console_age_gate_assurance_guide_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_guide_desc) == 0x1298, "LanguageModel.console_age_gate_assurance_guide_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_guide_btn) == 0x12A0, "LanguageModel.console_age_gate_assurance_guide_btn offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_consent_title) == 0x12A8, "LanguageModel.console_age_gate_assurance_consent_title offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_consent_desc) == 0x12B0, "LanguageModel.console_age_gate_assurance_consent_desc offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_consent_input_title_text) == 0x12B8, "LanguageModel.console_age_gate_assurance_consent_input_title_text offset mismatch");
static_assert(offsetof(LanguageModel, console_age_gate_assurance_consent_tips) == 0x12C0, "LanguageModel.console_age_gate_assurance_consent_tips offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_input_title) == 0x12C8, "LanguageModel.payment_age_gate_email_input_title offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_input_description) == 0x12D0, "LanguageModel.payment_age_gate_email_input_description offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_input_link) == 0x12D8, "LanguageModel.payment_age_gate_email_input_link offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_input_hint) == 0x12E0, "LanguageModel.payment_age_gate_email_input_hint offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_input_placeholder) == 0x12E8, "LanguageModel.payment_age_gate_email_input_placeholder offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_invalid_email) == 0x12F0, "LanguageModel.payment_age_gate_invalid_email offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_process_title) == 0x12F8, "LanguageModel.payment_age_gate_email_process_title offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_process_parent_title) == 0x1300, "LanguageModel.payment_age_gate_email_process_parent_title offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_process_parent_text1) == 0x1308, "LanguageModel.payment_age_gate_email_process_parent_text1 offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_process_parent_text2) == 0x1310, "LanguageModel.payment_age_gate_email_process_parent_text2 offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_process_parent_text3) == 0x1318, "LanguageModel.payment_age_gate_email_process_parent_text3 offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_process_teen_title) == 0x1320, "LanguageModel.payment_age_gate_email_process_teen_title offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_process_teen_text1) == 0x1328, "LanguageModel.payment_age_gate_email_process_teen_text1 offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_process_bottom_text) == 0x1330, "LanguageModel.payment_age_gate_email_process_bottom_text offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_confirm_title) == 0x1338, "LanguageModel.payment_age_gate_email_confirm_title offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_confirm_description) == 0x1340, "LanguageModel.payment_age_gate_email_confirm_description offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_resend_title) == 0x1348, "LanguageModel.payment_age_gate_email_resend_title offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_resend_description) == 0x1350, "LanguageModel.payment_age_gate_email_resend_description offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_resend_instruct) == 0x1358, "LanguageModel.payment_age_gate_email_resend_instruct offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_email_pending_hint) == 0x1360, "LanguageModel.payment_age_gate_email_pending_hint offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_consent_title) == 0x1368, "LanguageModel.payment_age_gate_consent_title offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_consent_description) == 0x1370, "LanguageModel.payment_age_gate_consent_description offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_send_request) == 0x1378, "LanguageModel.payment_age_gate_send_request offset mismatch");
static_assert(offsetof(LanguageModel, resend) == 0x1380, "LanguageModel.resend offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_resend_btn_countdown) == 0x1388, "LanguageModel.payment_age_gate_resend_btn_countdown offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_br_U18_blocked_title) == 0x1390, "LanguageModel.payment_age_gate_br_U18_blocked_title offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_br_U18_blocked_description) == 0x1398, "LanguageModel.payment_age_gate_br_U18_blocked_description offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_br_adult_assurance_title) == 0x13A0, "LanguageModel.payment_age_gate_br_adult_assurance_title offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_br_adult_assurance_description) == 0x13A8, "LanguageModel.payment_age_gate_br_adult_assurance_description offset mismatch");
static_assert(offsetof(LanguageModel, payment_age_gate_br_adult_assurance_verify_btn) == 0x13B0, "LanguageModel.payment_age_gate_br_adult_assurance_verify_btn offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_email_title) == 0x13B8, "LanguageModel.console_bind_email_title offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_email_hint) == 0x13C0, "LanguageModel.console_bind_email_hint offset mismatch");
static_assert(offsetof(LanguageModel, console_bind_email_skip) == 0x13C8, "LanguageModel.console_bind_email_skip offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_title) == 0x13D0, "LanguageModel.ugc_bbs_agreement_title offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_content_mys) == 0x13D8, "LanguageModel.ugc_bbs_agreement_content_mys offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_content_hyl) == 0x13E0, "LanguageModel.ugc_bbs_agreement_content_hyl offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_content_mys_bold) == 0x13E8, "LanguageModel.ugc_bbs_agreement_content_mys_bold offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_ua_mys) == 0x13F0, "LanguageModel.ugc_bbs_agreement_ua_mys offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_privacy_mys) == 0x13F8, "LanguageModel.ugc_bbs_agreement_privacy_mys offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_ua_hyl) == 0x1400, "LanguageModel.ugc_bbs_agreement_ua_hyl offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_refuse_tip) == 0x1408, "LanguageModel.ugc_bbs_agreement_refuse_tip offset mismatch");
static_assert(offsetof(LanguageModel, request_fail) == 0x1410, "LanguageModel.request_fail offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_gamepad_tip_ua_mys) == 0x1418, "LanguageModel.ugc_bbs_agreement_gamepad_tip_ua_mys offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_gamepad_tip_privacy_mys) == 0x1420, "LanguageModel.ugc_bbs_agreement_gamepad_tip_privacy_mys offset mismatch");
static_assert(offsetof(LanguageModel, ugc_bbs_agreement_gamepad_tip_ua_hyl) == 0x1428, "LanguageModel.ugc_bbs_agreement_gamepad_tip_ua_hyl offset mismatch");
static_assert(offsetof(LanguageModel, os_fallback_to_mdk_tips) == 0x1430, "LanguageModel.os_fallback_to_mdk_tips offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_title) == 0x1438, "LanguageModel.ugc_protocol_title offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_title_os) == 0x1440, "LanguageModel.ugc_protocol_title_os offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_notice) == 0x1448, "LanguageModel.ugc_protocol_notice offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_notice_os) == 0x1450, "LanguageModel.ugc_protocol_notice_os offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_notice_highlight) == 0x1458, "LanguageModel.ugc_protocol_notice_highlight offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_ua) == 0x1460, "LanguageModel.ugc_protocol_ua offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_ua_os) == 0x1468, "LanguageModel.ugc_protocol_ua_os offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_refuse_confirm_tips) == 0x1470, "LanguageModel.ugc_protocol_refuse_confirm_tips offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_refuse_confirm_tips_os) == 0x1478, "LanguageModel.ugc_protocol_refuse_confirm_tips_os offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_ua_joypad_tips) == 0x1480, "LanguageModel.ugc_protocol_ua_joypad_tips offset mismatch");
static_assert(offsetof(LanguageModel, ugc_protocol_ua_joypad_tips_os) == 0x1488, "LanguageModel.ugc_protocol_ua_joypad_tips_os offset mismatch");
static_assert(offsetof(LanguageModel, steam_sdk_fail_to_init_title) == 0x1490, "LanguageModel.steam_sdk_fail_to_init_title offset mismatch");
static_assert(offsetof(LanguageModel, steam_sdk_fail_to_init_generic) == 0x1498, "LanguageModel.steam_sdk_fail_to_init_generic offset mismatch");
static_assert(offsetof(LanguageModel, steam_sdk_fail_to_init_no_client) == 0x14A0, "LanguageModel.steam_sdk_fail_to_init_no_client offset mismatch");
static_assert(offsetof(LanguageModel, steam_sdk_fail_to_init_version_mismatch) == 0x14A8, "LanguageModel.steam_sdk_fail_to_init_version_mismatch offset mismatch");
static_assert(offsetof(LanguageModel, steam_sdk_overlay_not_enabled) == 0x14B0, "LanguageModel.steam_sdk_overlay_not_enabled offset mismatch");
static_assert(offsetof(LanguageModel, file_missing_error_tips_os) == 0x14B8, "LanguageModel.file_missing_error_tips_os offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_title_os) == 0x14C0, "LanguageModel.channel_bind_title_os offset mismatch");
static_assert(offsetof(LanguageModel, channel_welcome_content_os) == 0x14C8, "LanguageModel.channel_welcome_content_os offset mismatch");
static_assert(offsetof(LanguageModel, channel_welcome_bind_existing) == 0x14D0, "LanguageModel.channel_welcome_bind_existing offset mismatch");
static_assert(offsetof(LanguageModel, channel_create_new) == 0x14D8, "LanguageModel.channel_create_new offset mismatch");
static_assert(offsetof(LanguageModel, channel_welcome_bind_new_desc_os_steam) == 0x14E0, "LanguageModel.channel_welcome_bind_new_desc_os_steam offset mismatch");
static_assert(offsetof(LanguageModel, channel_welcome_bind_new_desc_os_cx) == 0x14E8, "LanguageModel.channel_welcome_bind_new_desc_os_cx offset mismatch");
static_assert(offsetof(LanguageModel, channel_welcome_create_new) == 0x14F0, "LanguageModel.channel_welcome_create_new offset mismatch");
static_assert(offsetof(LanguageModel, channel_welcome_back) == 0x14F8, "LanguageModel.channel_welcome_back offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_subtitle_with_gamertag_os_steam) == 0x1500, "LanguageModel.channel_bind_subtitle_with_gamertag_os_steam offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_subtitle_with_gamertag_os_cx) == 0x1508, "LanguageModel.channel_bind_subtitle_with_gamertag_os_cx offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_manual_title) == 0x1510, "LanguageModel.channel_bind_manual_title offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_manual_email) == 0x1518, "LanguageModel.channel_bind_manual_email offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_manual_code) == 0x1520, "LanguageModel.channel_bind_manual_code offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_manual_send_code) == 0x1528, "LanguageModel.channel_bind_manual_send_code offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_manual_view) == 0x1530, "LanguageModel.channel_bind_manual_view offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_user_agreement) == 0x1538, "LanguageModel.channel_bind_user_agreement offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_privacy_protocol) == 0x1540, "LanguageModel.channel_bind_privacy_protocol offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_manual_agree) == 0x1548, "LanguageModel.channel_bind_manual_agree offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_manual_btn_tips) == 0x1550, "LanguageModel.channel_bind_manual_btn_tips offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_manual_btn_bind) == 0x1558, "LanguageModel.channel_bind_manual_btn_bind offset mismatch");
static_assert(offsetof(LanguageModel, channel_age_gate_toast_register_blocked) == 0x1560, "LanguageModel.channel_age_gate_toast_register_blocked offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_qr_title) == 0x1568, "LanguageModel.channel_bind_qr_title offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_qr_refresh) == 0x1570, "LanguageModel.channel_bind_qr_refresh offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_qr_msg) == 0x1578, "LanguageModel.channel_bind_qr_msg offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_success_title) == 0x1580, "LanguageModel.channel_bind_success_title offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_binded) == 0x1588, "LanguageModel.channel_bind_binded offset mismatch");
static_assert(offsetof(LanguageModel, channel_bind_success_subtitle_tips) == 0x1590, "LanguageModel.channel_bind_success_subtitle_tips offset mismatch");
static_assert(offsetof(LanguageModel, channel_protocol_binding_title) == 0x1598, "LanguageModel.channel_protocol_binding_title offset mismatch");
static_assert(offsetof(LanguageModel, channel_protocol_binding_content_cx) == 0x15A0, "LanguageModel.channel_protocol_binding_content_cx offset mismatch");
static_assert(offsetof(LanguageModel, channel_protocol_local_first_title) == 0x15A8, "LanguageModel.channel_protocol_local_first_title offset mismatch");
static_assert(offsetof(LanguageModel, channel_protocol_local_first_content) == 0x15B0, "LanguageModel.channel_protocol_local_first_content offset mismatch");
static_assert(offsetof(LanguageModel, channel_protocol_update_title) == 0x15B8, "LanguageModel.channel_protocol_update_title offset mismatch");
static_assert(offsetof(LanguageModel, channel_protocol_update_content) == 0x15C0, "LanguageModel.channel_protocol_update_content offset mismatch");
static_assert(offsetof(LanguageModel, xbox_sdk_fail_to_init_title) == 0x15C8, "LanguageModel.xbox_sdk_fail_to_init_title offset mismatch");
static_assert(offsetof(LanguageModel, xbox_sdk_fail_to_init_generic) == 0x15D0, "LanguageModel.xbox_sdk_fail_to_init_generic offset mismatch");
static_assert(offsetof(LanguageModel, xbox_sdk_fail_to_init_no_client) == 0x15D8, "LanguageModel.xbox_sdk_fail_to_init_no_client offset mismatch");
static_assert(offsetof(LanguageModel, xbox_sdk_fail_to_init_version_mismatch) == 0x15E0, "LanguageModel.xbox_sdk_fail_to_init_version_mismatch offset mismatch");
static_assert(offsetof(LanguageModel, epic_sdk_fail_to_init_title) == 0x15E8, "LanguageModel.epic_sdk_fail_to_init_title offset mismatch");
static_assert(offsetof(LanguageModel, epic_sdk_fail_to_init_generic) == 0x15F0, "LanguageModel.epic_sdk_fail_to_init_generic offset mismatch");
static_assert(offsetof(LanguageModel, bind_device_title) == 0x15F8, "LanguageModel.bind_device_title offset mismatch");
static_assert(offsetof(LanguageModel, bind_device_content_first) == 0x1600, "LanguageModel.bind_device_content_first offset mismatch");
static_assert(offsetof(LanguageModel, bind_device_content_second) == 0x1608, "LanguageModel.bind_device_content_second offset mismatch");
static_assert(offsetof(LanguageModel, bind_device_warn_pc) == 0x1610, "LanguageModel.bind_device_warn_pc offset mismatch");
static_assert(offsetof(LanguageModel, bind_device_confirm_title) == 0x1618, "LanguageModel.bind_device_confirm_title offset mismatch");
static_assert(offsetof(LanguageModel, bind_device_confirm) == 0x1620, "LanguageModel.bind_device_confirm offset mismatch");
static_assert(offsetof(LanguageModel, bind_device_limit) == 0x1628, "LanguageModel.bind_device_limit offset mismatch");
static_assert(offsetof(LanguageModel, client_name_pc) == 0x1630, "LanguageModel.client_name_pc offset mismatch");
static_assert(offsetof(LanguageModel, client_name_cloud_pc) == 0x1638, "LanguageModel.client_name_cloud_pc offset mismatch");
static_assert(offsetof(LanguageModel, loading) == 0x1640, "LanguageModel.loading offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
