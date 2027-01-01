#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKLANGUAGEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB96BE90)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKLanguageModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48208u;
    static constexpr ::std::size_t kSize = 0x940u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account_login = 0x10u;
    static constexpr ::std::size_t kField_agree = 0x18u;
    static constexpr ::std::size_t kField_another_account = 0x20u;
    static constexpr ::std::size_t kField_bind_ = 0x28u;
    static constexpr ::std::size_t kField_bind_email = 0x30u;
    static constexpr ::std::size_t kField_bind_request = 0x38u;
    static constexpr ::std::size_t kField_bind_reactivate_required = 0x40u;
    static constexpr ::std::size_t kField_cancel = 0x48u;
    static constexpr ::std::size_t kField_cancel_pay = 0x50u;
    static constexpr ::std::size_t kField_captcha_empty = 0x58u;
    static constexpr ::std::size_t kField_captcha_mail_empty = 0x60u;
    static constexpr ::std::size_t kField_captcha_success = 0x68u;
    static constexpr ::std::size_t kField_change_password_success = 0x70u;
    static constexpr ::std::size_t kField_check_network = 0x78u;
    static constexpr ::std::size_t kField_combo_download_downloading = 0x80u;
    static constexpr ::std::size_t kField_combo_download_finish_content = 0x88u;
    static constexpr ::std::size_t kField_combo_download_pause = 0x90u;
    static constexpr ::std::size_t kField_combo_download_speed = 0x98u;
    static constexpr ::std::size_t kField_combo_download_title = 0xA0u;
    static constexpr ::std::size_t kField_combo_ensure_login = 0xA8u;
    static constexpr ::std::size_t kField_combo_ensure_login_tips = 0xB0u;
    static constexpr ::std::size_t kField_combo_expired_qrcode = 0xB8u;
    static constexpr ::std::size_t kField_combo_go_setting = 0xC0u;
    static constexpr ::std::size_t kField_combo_invalid_qrcode = 0xC8u;
    static constexpr ::std::size_t kField_combo_login_first = 0xD0u;
    static constexpr ::std::size_t kField_combo_notice_auth_key_failed = 0xD8u;
    static constexpr ::std::size_t kField_combo_platform_cancel = 0xE0u;
    static constexpr ::std::size_t kField_combo_platform_ensure = 0xE8u;
    static constexpr ::std::size_t kField_combo_platform_ensure_exit = 0xF0u;
    static constexpr ::std::size_t kField_combo_platform_ensure_logout = 0xF8u;
    static constexpr ::std::size_t kField_combo_qrcode_failed = 0x100u;
    static constexpr ::std::size_t kField_combo_qrcode_notice_permission = 0x108u;
    static constexpr ::std::size_t kField_combo_qrcode_notice_scan = 0x110u;
    static constexpr ::std::size_t kField_combo_qrcode_success = 0x118u;
    static constexpr ::std::size_t kField_combo_qrcode_title = 0x120u;
    static constexpr ::std::size_t kField_combo_re_login = 0x128u;
    static constexpr ::std::size_t kField_confirm_order = 0x130u;
    static constexpr ::std::size_t kField_continue_pay = 0x138u;
    static constexpr ::std::size_t kField_createOrder_failed = 0x140u;
    static constexpr ::std::size_t kField_currency = 0x148u;
    static constexpr ::std::size_t kField_delete_account_notice = 0x150u;
    static constexpr ::std::size_t kField_delete_ensure = 0x158u;
    static constexpr ::std::size_t kField_email_empty = 0x160u;
    static constexpr ::std::size_t kField_email_exist = 0x168u;
    static constexpr ::std::size_t kField_email_register_tips = 0x170u;
    static constexpr ::std::size_t kField_ensure = 0x178u;
    static constexpr ::std::size_t kField_ensure_back = 0x180u;
    static constexpr ::std::size_t kField_ensure_email = 0x188u;
    static constexpr ::std::size_t kField_enter_game = 0x190u;
    static constexpr ::std::size_t kField_fast_game = 0x198u;
    static constexpr ::std::size_t kField_forget_pwd = 0x1A0u;
    static constexpr ::std::size_t kField_go_login = 0x1A8u;
    static constexpr ::std::size_t kField_go_pay = 0x1B0u;
    static constexpr ::std::size_t kField_go_register = 0x1B8u;
    static constexpr ::std::size_t kField_guest_account = 0x1C0u;
    static constexpr ::std::size_t kField_guest_bind_email = 0x1C8u;
    static constexpr ::std::size_t kField_guest_bind_failed = 0x1D0u;
    static constexpr ::std::size_t kField_guest_bind_phone_notice = 0x1D8u;
    static constexpr ::std::size_t kField_guest_login = 0x1E0u;
    static constexpr ::std::size_t kField_guest_login_request = 0x1E8u;
    static constexpr ::std::size_t kField_guest_login_tips = 0x1F0u;
    static constexpr ::std::size_t kField_http_time_out = 0x1F8u;
    static constexpr ::std::size_t kField_http_unknow_host = 0x200u;
    static constexpr ::std::size_t kField_if_cancel_pay = 0x208u;
    static constexpr ::std::size_t kField_init_first = 0x210u;
    static constexpr ::std::size_t kField_input_account = 0x218u;
    static constexpr ::std::size_t kField_input_code_number = 0x220u;
    static constexpr ::std::size_t kField_input_email = 0x228u;
    static constexpr ::std::size_t kField_input_get_code = 0x230u;
    static constexpr ::std::size_t kField_input_mail_capture = 0x238u;
    static constexpr ::std::size_t kField_input_mi_email = 0x240u;
    static constexpr ::std::size_t kField_input_password = 0x248u;
    static constexpr ::std::size_t kField_input_password_ensure = 0x250u;
    static constexpr ::std::size_t kField_input_phone_number = 0x258u;
    static constexpr ::std::size_t kField_input_phone_number_bind = 0x260u;
    static constexpr ::std::size_t kField_input_re_get_code = 0x268u;
    static constexpr ::std::size_t kField_install_wechat_first = 0x270u;
    static constexpr ::std::size_t kField_invaild_captcha = 0x278u;
    static constexpr ::std::size_t kField_invaild_mail_captcha = 0x280u;
    static constexpr ::std::size_t kField_invaild_name = 0x288u;
    static constexpr ::std::size_t kField_invaild_password = 0x290u;
    static constexpr ::std::size_t kField_invaild_phone = 0x298u;
    static constexpr ::std::size_t kField_invaild_realname = 0x2A0u;
    static constexpr ::std::size_t kField_last_login_day_number = 0x2A8u;
    static constexpr ::std::size_t kField_last_login_hour_number = 0x2B0u;
    static constexpr ::std::size_t kField_last_login_just_now = 0x2B8u;
    static constexpr ::std::size_t kField_last_login_minute_number = 0x2C0u;
    static constexpr ::std::size_t kField_last_login_month_number = 0x2C8u;
    static constexpr ::std::size_t kField_last_login_time = 0x2D0u;
    static constexpr ::std::size_t kField_login = 0x2D8u;
    static constexpr ::std::size_t kField_login_bind_safe_notice = 0x2E0u;
    static constexpr ::std::size_t kField_login_failed = 0x2E8u;
    static constexpr ::std::size_t kField_login_first = 0x2F0u;
    static constexpr ::std::size_t kField_login_request = 0x2F8u;
    static constexpr ::std::size_t kField_login_verify_by_bind = 0x300u;
    static constexpr ::std::size_t kField_login_verify_by_bind_phone = 0x308u;
    static constexpr ::std::size_t kField_login_verify_by_safety = 0x310u;
    static constexpr ::std::size_t kField_login_verify_by_safety_phone = 0x318u;
    static constexpr ::std::size_t kField_login_verify_notice = 0x320u;
    static constexpr ::std::size_t kField_login_bind_mobile_verify_mail = 0x328u;
    static constexpr ::std::size_t kField_login_bind_mobile = 0x330u;
    static constexpr ::std::size_t kField_login_again = 0x338u;
    static constexpr ::std::size_t kField_meet_problem = 0x340u;
    static constexpr ::std::size_t kField_name_empty = 0x348u;
    static constexpr ::std::size_t kField_network_json_error = 0x350u;
    static constexpr ::std::size_t kField_network_time_out = 0x358u;
    static constexpr ::std::size_t kField_next = 0x360u;
    static constexpr ::std::size_t kField_no_account = 0x368u;
    static constexpr ::std::size_t kField_no_captcha = 0x370u;
    static constexpr ::std::size_t kField_oversea_input_account = 0x378u;
    static constexpr ::std::size_t kField_oversea_pay = 0x380u;
    static constexpr ::std::size_t kField_oversea_pay_button = 0x388u;
    static constexpr ::std::size_t kField_oversea_pay_card_payment = 0x390u;
    static constexpr ::std::size_t kField_oversea_pay_error = 0x398u;
    static constexpr ::std::size_t kField_oversea_pay_error_btn = 0x3A0u;
    static constexpr ::std::size_t kField_oversea_pay_error_tips = 0x3A8u;
    static constexpr ::std::size_t kField_oversea_pay_operator = 0x3B0u;
    static constexpr ::std::size_t kField_oversea_pay_product_name = 0x3B8u;
    static constexpr ::std::size_t kField_oversea_pay_success = 0x3C0u;
    static constexpr ::std::size_t kField_oversea_pay_success_btn = 0x3C8u;
    static constexpr ::std::size_t kField_oversea_pay_success_tips = 0x3D0u;
    static constexpr ::std::size_t kField_oversea_pay_type = 0x3D8u;
    static constexpr ::std::size_t kField_oversea_pay_adyen_error = 0x3E0u;
    static constexpr ::std::size_t kField_password_empty = 0x3E8u;
    static constexpr ::std::size_t kField_pay = 0x3F0u;
    static constexpr ::std::size_t kField_pay_ali = 0x3F8u;
    static constexpr ::std::size_t kField_pay_back_game = 0x400u;
    static constexpr ::std::size_t kField_pay_bind_notice = 0x408u;
    static constexpr ::std::size_t kField_pay_choose_new_way = 0x410u;
    static constexpr ::std::size_t kField_pay_failed = 0x418u;
    static constexpr ::std::size_t kField_pay_failed_notice = 0x420u;
    static constexpr ::std::size_t kField_pay_huabei = 0x428u;
    static constexpr ::std::size_t kField_pay_loading_notice = 0x430u;
    static constexpr ::std::size_t kField_pay_loading_time = 0x438u;
    static constexpr ::std::size_t kField_pay_success = 0x440u;
    static constexpr ::std::size_t kField_pay_success_notice = 0x448u;
    static constexpr ::std::size_t kField_pay_time_out = 0x450u;
    static constexpr ::std::size_t kField_pay_turn = 0x458u;
    static constexpr ::std::size_t kField_pay_wechat = 0x460u;
    static constexpr ::std::size_t kField_phone_empty = 0x468u;
    static constexpr ::std::size_t kField_phone_login = 0x470u;
    static constexpr ::std::size_t kField_phone_message_request = 0x478u;
    static constexpr ::std::size_t kField_phone_message_request_fail = 0x480u;
    static constexpr ::std::size_t kField_phone_register_tips = 0x488u;
    static constexpr ::std::size_t kField_phone_registered = 0x490u;
    static constexpr ::std::size_t kField_privacy = 0x498u;
    static constexpr ::std::size_t kField_product_name = 0x4A0u;
    static constexpr ::std::size_t kField_re_login = 0x4A8u;
    static constexpr ::std::size_t kField_re_register = 0x4B0u;
    static constexpr ::std::size_t kField_read_user_agreement_first = 0x4B8u;
    static constexpr ::std::size_t kField_real_name_request = 0x4C0u;
    static constexpr ::std::size_t kField_realname_account = 0x4C8u;
    static constexpr ::std::size_t kField_realname_account_notice = 0x4D0u;
    static constexpr ::std::size_t kField_realname_button_finish = 0x4D8u;
    static constexpr ::std::size_t kField_realname_close_notice = 0x4E0u;
    static constexpr ::std::size_t kField_realname_continue = 0x4E8u;
    static constexpr ::std::size_t kField_realname_empty = 0x4F0u;
    static constexpr ::std::size_t kField_realname_failed = 0x4F8u;
    static constexpr ::std::size_t kField_realname_notice = 0x500u;
    static constexpr ::std::size_t kField_realname_number = 0x508u;
    static constexpr ::std::size_t kField_realname_number_notice = 0x510u;
    static constexpr ::std::size_t kField_realname_pay_close_notice = 0x518u;
    static constexpr ::std::size_t kField_realname_success = 0x520u;
    static constexpr ::std::size_t kField_refresh = 0x528u;
    static constexpr ::std::size_t kField_refuse = 0x530u;
    static constexpr ::std::size_t kField_register_bind = 0x538u;
    static constexpr ::std::size_t kField_register_email = 0x540u;
    static constexpr ::std::size_t kField_register_login = 0x548u;
    static constexpr ::std::size_t kField_register_now = 0x550u;
    static constexpr ::std::size_t kField_register_phone = 0x558u;
    static constexpr ::std::size_t kField_register_request = 0x560u;
    static constexpr ::std::size_t kField_send_mail_success = 0x568u;
    static constexpr ::std::size_t kField_tips_bind_account = 0x570u;
    static constexpr ::std::size_t kField_tips_bind_success = 0x578u;
    static constexpr ::std::size_t kField_tips_enter_game = 0x580u;
    static constexpr ::std::size_t kField_tips_exprience_full = 0x588u;
    static constexpr ::std::size_t kField_tips_mail_capture = 0x590u;
    static constexpr ::std::size_t kField_tips_ok = 0x598u;
    static constexpr ::std::size_t kField_title_realname = 0x5A0u;
    static constexpr ::std::size_t kField_token_invalid = 0x5A8u;
    static constexpr ::std::size_t kField_update_notice = 0x5B0u;
    static constexpr ::std::size_t kField_user_agreement = 0x5B8u;
    static constexpr ::std::size_t kField_user_agreement_notice = 0x5C0u;
    static constexpr ::std::size_t kField_user_agreement_notice_privacy = 0x5C8u;
    static constexpr ::std::size_t kField_user_agreement_notice_ua = 0x5D0u;
    static constexpr ::std::size_t kField_user_center = 0x5D8u;
    static constexpr ::std::size_t kField_username_empty = 0x5E0u;
    static constexpr ::std::size_t kField_mihoyo_account = 0x5E8u;
    static constexpr ::std::size_t kField_choose_pay_way = 0x5F0u;
    static constexpr ::std::size_t kField_real_face_title = 0x5F8u;
    static constexpr ::std::size_t kField_real_face_content = 0x600u;
    static constexpr ::std::size_t kField_real_face_exit_btn = 0x608u;
    static constexpr ::std::size_t kField_ps4_user_protocal_title = 0x610u;
    static constexpr ::std::size_t kField_ps4_user_protocal_content = 0x618u;
    static constexpr ::std::size_t kField_ps4_user_protocal_tips = 0x620u;
    static constexpr ::std::size_t kField_ps4_agree = 0x628u;
    static constexpr ::std::size_t kField_ps4_back = 0x630u;
    static constexpr ::std::size_t kField_ps4_open_user_protocal = 0x638u;
    static constexpr ::std::size_t kField_ps4_open_privacy_police = 0x640u;
    static constexpr ::std::size_t kField_guest_bind_tips = 0x648u;
    static constexpr ::std::size_t kField_register_new_account = 0x650u;
    static constexpr ::std::size_t kField_existing_account = 0x658u;
    static constexpr ::std::size_t kField_taptap_bind_tips = 0x660u;
    static constexpr ::std::size_t kField_taptap_bind = 0x668u;
    static constexpr ::std::size_t kField_registe_by_taptap = 0x670u;
    static constexpr ::std::size_t kField_account_empty = 0x678u;
    static constexpr ::std::size_t kField_taptap_tips_phone_bind = 0x680u;
    static constexpr ::std::size_t kField_taptap_tips_phone_bind_repeated = 0x688u;
    static constexpr ::std::size_t kField_oversea_realname = 0x690u;
    static constexpr ::std::size_t kField_oversea_guardian = 0x698u;
    static constexpr ::std::size_t kField_user_agreement_title = 0x6A0u;
    static constexpr ::std::size_t kField_user_agreement_update_title = 0x6A8u;
    static constexpr ::std::size_t kField_user_agreement_content = 0x6B0u;
    static constexpr ::std::size_t kField_user_agreement_update_content = 0x6B8u;
    static constexpr ::std::size_t kField_user_agreement_link_click_desc = 0x6C0u;
    static constexpr ::std::size_t kField_user_agreement_refuse_tips = 0x6C8u;
    static constexpr ::std::size_t kField_user_agreement_notice_content = 0x6D0u;
    static constexpr ::std::size_t kField_user_agreement_notice_minors = 0x6D8u;
    static constexpr ::std::size_t kField_exit_ = 0x6E0u;
    static constexpr ::std::size_t kField_re_read = 0x6E8u;
    static constexpr ::std::size_t kField_status_code_429 = 0x6F0u;
    static constexpr ::std::size_t kField_status_code_4xx = 0x6F8u;
    static constexpr ::std::size_t kField_status_code_5xx = 0x700u;
    static constexpr ::std::size_t kField_user_agreement_all_agree = 0x708u;
    static constexpr ::std::size_t kField_user_agreement_required = 0x710u;
    static constexpr ::std::size_t kField_user_agreement_optional = 0x718u;
    static constexpr ::std::size_t kField_user_agreement_agree_tips = 0x720u;
    static constexpr ::std::size_t kField_user_agreement_marketing_update_title = 0x728u;
    static constexpr ::std::size_t kField_user_agreement_marketing_content = 0x730u;
    static constexpr ::std::size_t kField_accept_ = 0x738u;
    static constexpr ::std::size_t kField_bind_email_success = 0x740u;
    static constexpr ::std::size_t kField_account_deactive = 0x748u;
    static constexpr ::std::size_t kField_determine_reactivate_account_or_not = 0x750u;
    static constexpr ::std::size_t kField_reactivate_account = 0x758u;
    static constexpr ::std::size_t kField_suggest_verify_phone = 0x760u;
    static constexpr ::std::size_t kField_tips_prefix_verify_mobile = 0x768u;
    static constexpr ::std::size_t kField_suggest_device_grant = 0x770u;
    static constexpr ::std::size_t kField_tips_prefix_verify_email = 0x778u;
    static constexpr ::std::size_t kField_other_way_verification = 0x780u;
    static constexpr ::std::size_t kField_joypad_close = 0x788u;
    static constexpr ::std::size_t kField_joypad_detail = 0x790u;
    static constexpr ::std::size_t kField_other_device_title = 0x798u;
    static constexpr ::std::size_t kField_other_device_suggest = 0x7A0u;
    static constexpr ::std::size_t kField_other_device_login_device_info = 0x7A8u;
    static constexpr ::std::size_t kField_other_device_know = 0x7B0u;
    static constexpr ::std::size_t kField_other_device_login_minute_number = 0x7B8u;
    static constexpr ::std::size_t kField_other_device_login_hour_number = 0x7C0u;
    static constexpr ::std::size_t kField_other_device_login_day_number = 0x7C8u;
    static constexpr ::std::size_t kField_other_device_login_month_number = 0x7D0u;
    static constexpr ::std::size_t kField_second_real_name_hint = 0x7D8u;
    static constexpr ::std::size_t kField_second_real_name_verify_hint = 0x7E0u;
    static constexpr ::std::size_t kField_verify_email = 0x7E8u;
    static constexpr ::std::size_t kField_verify_phone = 0x7F0u;
    static constexpr ::std::size_t kField_verify_finish = 0x7F8u;
    static constexpr ::std::size_t kField_ps_bind_title = 0x800u;
    static constexpr ::std::size_t kField_ps_bind_content = 0x808u;
    static constexpr ::std::size_t kField_ps_bind_phone = 0x810u;
    static constexpr ::std::size_t kField_ps_bind_email = 0x818u;
    static constexpr ::std::size_t kField_ps_skip = 0x820u;
    static constexpr ::std::size_t kField_epic_login_status_error = 0x828u;
    static constexpr ::std::size_t kField_real_people_title = 0x830u;
    static constexpr ::std::size_t kField_real_people_message = 0x838u;
    static constexpr ::std::size_t kField_real_people_anti_addiction_rule_click = 0x840u;
    static constexpr ::std::size_t kField_real_people_real_name_info_tip = 0x848u;
    static constexpr ::std::size_t kField_real_people_real_name_full_name = 0x850u;
    static constexpr ::std::size_t kField_real_people_real_name_identity_card = 0x858u;
    static constexpr ::std::size_t kField_real_people_start_verify = 0x860u;
    static constexpr ::std::size_t kField_real_people_not_verify = 0x868u;
    static constexpr ::std::size_t kField_real_people_back_tip = 0x870u;
    static constexpr ::std::size_t kField_real_people_continue_verify = 0x878u;
    static constexpr ::std::size_t kField_continue_login = 0x880u;
    static constexpr ::std::size_t kField_back = 0x888u;
    static constexpr ::std::size_t kField_real_people_pc_tip = 0x890u;
    static constexpr ::std::size_t kField_real_people_anti_addiction_pc_tip = 0x898u;
    static constexpr ::std::size_t kField_verify_other = 0x8A0u;
    static constexpr ::std::size_t kField_user_agreement_notice_third_privacy = 0x8A8u;
    static constexpr ::std::size_t kField_user_agreement_notice_content_with_third_privacy = 0x8B0u;
    static constexpr ::std::size_t kField_pay_aid_uid_mismatch_tips = 0x8B8u;
    static constexpr ::std::size_t kField_google_pc_oauth_title = 0x8C0u;
    static constexpr ::std::size_t kField_google_pc_oauth_message = 0x8C8u;
    static constexpr ::std::size_t kField_google_pc_web_operation_title = 0x8D0u;
    static constexpr ::std::size_t kField_google_pc_web_operation_message = 0x8D8u;
    static constexpr ::std::size_t kField_google_pc_go_to_oauth = 0x8E0u;
    static constexpr ::std::size_t kField_google_pc_finish_oauth = 0x8E8u;
    static constexpr ::std::size_t kField_google_pc_redo_oauth = 0x8F0u;
    static constexpr ::std::size_t kField_google_pc_http_server_error = 0x8F8u;
    static constexpr ::std::size_t kField_google_pc_user_no_action = 0x900u;
    static constexpr ::std::size_t kField_google_pc_oauth_failed = 0x908u;
    static constexpr ::std::size_t kField_google_pc_permission_miss = 0x910u;
    static constexpr ::std::size_t kField_google_pc_oauth_back_tips = 0x918u;
    static constexpr ::std::size_t kField_google_pc_pay_result_tips = 0x920u;
    static constexpr ::std::size_t kField_google_pc_pay_cancle = 0x928u;
    static constexpr ::std::size_t kField_google_pc_pay_finish = 0x930u;
    static constexpr ::std::size_t kField_google_pc_pay_no_order_find = 0x938u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB96BE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKLanguageModel_TypeDefinitionIndex = 48208u;
#pragma pack(push, 1)
class MiHoYoSDKLanguageModel : public ::Il2CppObject {
public:
    ::System::String* account_login; // 0x10
    ::System::String* agree; // 0x18
    ::System::String* another_account; // 0x20
    ::System::String* bind_; // 0x28
    ::System::String* bind_email; // 0x30
    ::System::String* bind_request; // 0x38
    ::System::String* bind_reactivate_required; // 0x40
    ::System::String* cancel; // 0x48
    ::System::String* cancel_pay; // 0x50
    ::System::String* captcha_empty; // 0x58
    ::System::String* captcha_mail_empty; // 0x60
    ::System::String* captcha_success; // 0x68
    ::System::String* change_password_success; // 0x70
    ::System::String* check_network; // 0x78
    ::System::String* combo_download_downloading; // 0x80
    ::System::String* combo_download_finish_content; // 0x88
    ::System::String* combo_download_pause; // 0x90
    ::System::String* combo_download_speed; // 0x98
    ::System::String* combo_download_title; // 0xA0
    ::System::String* combo_ensure_login; // 0xA8
    ::System::String* combo_ensure_login_tips; // 0xB0
    ::System::String* combo_expired_qrcode; // 0xB8
    ::System::String* combo_go_setting; // 0xC0
    ::System::String* combo_invalid_qrcode; // 0xC8
    ::System::String* combo_login_first; // 0xD0
    ::System::String* combo_notice_auth_key_failed; // 0xD8
    ::System::String* combo_platform_cancel; // 0xE0
    ::System::String* combo_platform_ensure; // 0xE8
    ::System::String* combo_platform_ensure_exit; // 0xF0
    ::System::String* combo_platform_ensure_logout; // 0xF8
    ::System::String* combo_qrcode_failed; // 0x100
    ::System::String* combo_qrcode_notice_permission; // 0x108
    ::System::String* combo_qrcode_notice_scan; // 0x110
    ::System::String* combo_qrcode_success; // 0x118
    ::System::String* combo_qrcode_title; // 0x120
    ::System::String* combo_re_login; // 0x128
    ::System::String* confirm_order; // 0x130
    ::System::String* continue_pay; // 0x138
    ::System::String* createOrder_failed; // 0x140
    ::System::String* currency; // 0x148
    ::System::String* delete_account_notice; // 0x150
    ::System::String* delete_ensure; // 0x158
    ::System::String* email_empty; // 0x160
    ::System::String* email_exist; // 0x168
    ::System::String* email_register_tips; // 0x170
    ::System::String* ensure; // 0x178
    ::System::String* ensure_back; // 0x180
    ::System::String* ensure_email; // 0x188
    ::System::String* enter_game; // 0x190
    ::System::String* fast_game; // 0x198
    ::System::String* forget_pwd; // 0x1A0
    ::System::String* go_login; // 0x1A8
    ::System::String* go_pay; // 0x1B0
    ::System::String* go_register; // 0x1B8
    ::System::String* guest_account; // 0x1C0
    ::System::String* guest_bind_email; // 0x1C8
    ::System::String* guest_bind_failed; // 0x1D0
    ::System::String* guest_bind_phone_notice; // 0x1D8
    ::System::String* guest_login; // 0x1E0
    ::System::String* guest_login_request; // 0x1E8
    ::System::String* guest_login_tips; // 0x1F0
    ::System::String* http_time_out; // 0x1F8
    ::System::String* http_unknow_host; // 0x200
    ::System::String* if_cancel_pay; // 0x208
    ::System::String* init_first; // 0x210
    ::System::String* input_account; // 0x218
    ::System::String* input_code_number; // 0x220
    ::System::String* input_email; // 0x228
    ::System::String* input_get_code; // 0x230
    ::System::String* input_mail_capture; // 0x238
    ::System::String* input_mi_email; // 0x240
    ::System::String* input_password; // 0x248
    ::System::String* input_password_ensure; // 0x250
    ::System::String* input_phone_number; // 0x258
    ::System::String* input_phone_number_bind; // 0x260
    ::System::String* input_re_get_code; // 0x268
    ::System::String* install_wechat_first; // 0x270
    ::System::String* invaild_captcha; // 0x278
    ::System::String* invaild_mail_captcha; // 0x280
    ::System::String* invaild_name; // 0x288
    ::System::String* invaild_password; // 0x290
    ::System::String* invaild_phone; // 0x298
    ::System::String* invaild_realname; // 0x2A0
    ::System::String* last_login_day_number; // 0x2A8
    ::System::String* last_login_hour_number; // 0x2B0
    ::System::String* last_login_just_now; // 0x2B8
    ::System::String* last_login_minute_number; // 0x2C0
    ::System::String* last_login_month_number; // 0x2C8
    ::System::String* last_login_time; // 0x2D0
    ::System::String* login; // 0x2D8
    ::System::String* login_bind_safe_notice; // 0x2E0
    ::System::String* login_failed; // 0x2E8
    ::System::String* login_first; // 0x2F0
    ::System::String* login_request; // 0x2F8
    ::System::String* login_verify_by_bind; // 0x300
    ::System::String* login_verify_by_bind_phone; // 0x308
    ::System::String* login_verify_by_safety; // 0x310
    ::System::String* login_verify_by_safety_phone; // 0x318
    ::System::String* login_verify_notice; // 0x320
    ::System::String* login_bind_mobile_verify_mail; // 0x328
    ::System::String* login_bind_mobile; // 0x330
    ::System::String* login_again; // 0x338
    ::System::String* meet_problem; // 0x340
    ::System::String* name_empty; // 0x348
    ::System::String* network_json_error; // 0x350
    ::System::String* network_time_out; // 0x358
    ::System::String* next; // 0x360
    ::System::String* no_account; // 0x368
    ::System::String* no_captcha; // 0x370
    ::System::String* oversea_input_account; // 0x378
    ::System::String* oversea_pay; // 0x380
    ::System::String* oversea_pay_button; // 0x388
    ::System::String* oversea_pay_card_payment; // 0x390
    ::System::String* oversea_pay_error; // 0x398
    ::System::String* oversea_pay_error_btn; // 0x3A0
    ::System::String* oversea_pay_error_tips; // 0x3A8
    ::System::String* oversea_pay_operator; // 0x3B0
    ::System::String* oversea_pay_product_name; // 0x3B8
    ::System::String* oversea_pay_success; // 0x3C0
    ::System::String* oversea_pay_success_btn; // 0x3C8
    ::System::String* oversea_pay_success_tips; // 0x3D0
    ::System::String* oversea_pay_type; // 0x3D8
    ::System::String* oversea_pay_adyen_error; // 0x3E0
    ::System::String* password_empty; // 0x3E8
    ::System::String* pay; // 0x3F0
    ::System::String* pay_ali; // 0x3F8
    ::System::String* pay_back_game; // 0x400
    ::System::String* pay_bind_notice; // 0x408
    ::System::String* pay_choose_new_way; // 0x410
    ::System::String* pay_failed; // 0x418
    ::System::String* pay_failed_notice; // 0x420
    ::System::String* pay_huabei; // 0x428
    ::System::String* pay_loading_notice; // 0x430
    ::System::String* pay_loading_time; // 0x438
    ::System::String* pay_success; // 0x440
    ::System::String* pay_success_notice; // 0x448
    ::System::String* pay_time_out; // 0x450
    ::System::String* pay_turn; // 0x458
    ::System::String* pay_wechat; // 0x460
    ::System::String* phone_empty; // 0x468
    ::System::String* phone_login; // 0x470
    ::System::String* phone_message_request; // 0x478
    ::System::String* phone_message_request_fail; // 0x480
    ::System::String* phone_register_tips; // 0x488
    ::System::String* phone_registered; // 0x490
    ::System::String* privacy; // 0x498
    ::System::String* product_name; // 0x4A0
    ::System::String* re_login; // 0x4A8
    ::System::String* re_register; // 0x4B0
    ::System::String* read_user_agreement_first; // 0x4B8
    ::System::String* real_name_request; // 0x4C0
    ::System::String* realname_account; // 0x4C8
    ::System::String* realname_account_notice; // 0x4D0
    ::System::String* realname_button_finish; // 0x4D8
    ::System::String* realname_close_notice; // 0x4E0
    ::System::String* realname_continue; // 0x4E8
    ::System::String* realname_empty; // 0x4F0
    ::System::String* realname_failed; // 0x4F8
    ::System::String* realname_notice; // 0x500
    ::System::String* realname_number; // 0x508
    ::System::String* realname_number_notice; // 0x510
    ::System::String* realname_pay_close_notice; // 0x518
    ::System::String* realname_success; // 0x520
    ::System::String* refresh; // 0x528
    ::System::String* refuse; // 0x530
    ::System::String* register_bind; // 0x538
    ::System::String* register_email; // 0x540
    ::System::String* register_login; // 0x548
    ::System::String* register_now; // 0x550
    ::System::String* register_phone; // 0x558
    ::System::String* register_request; // 0x560
    ::System::String* send_mail_success; // 0x568
    ::System::String* tips_bind_account; // 0x570
    ::System::String* tips_bind_success; // 0x578
    ::System::String* tips_enter_game; // 0x580
    ::System::String* tips_exprience_full; // 0x588
    ::System::String* tips_mail_capture; // 0x590
    ::System::String* tips_ok; // 0x598
    ::System::String* title_realname; // 0x5A0
    ::System::String* token_invalid; // 0x5A8
    ::System::String* update_notice; // 0x5B0
    ::System::String* user_agreement; // 0x5B8
    ::System::String* user_agreement_notice; // 0x5C0
    ::System::String* user_agreement_notice_privacy; // 0x5C8
    ::System::String* user_agreement_notice_ua; // 0x5D0
    ::System::String* user_center; // 0x5D8
    ::System::String* username_empty; // 0x5E0
    ::System::String* mihoyo_account; // 0x5E8
    ::System::String* choose_pay_way; // 0x5F0
    ::System::String* real_face_title; // 0x5F8
    ::System::String* real_face_content; // 0x600
    ::System::String* real_face_exit_btn; // 0x608
    ::System::String* ps4_user_protocal_title; // 0x610
    ::System::String* ps4_user_protocal_content; // 0x618
    ::System::String* ps4_user_protocal_tips; // 0x620
    ::System::String* ps4_agree; // 0x628
    ::System::String* ps4_back; // 0x630
    ::System::String* ps4_open_user_protocal; // 0x638
    ::System::String* ps4_open_privacy_police; // 0x640
    ::System::String* guest_bind_tips; // 0x648
    ::System::String* register_new_account; // 0x650
    ::System::String* existing_account; // 0x658
    ::System::String* taptap_bind_tips; // 0x660
    ::System::String* taptap_bind; // 0x668
    ::System::String* registe_by_taptap; // 0x670
    ::System::String* account_empty; // 0x678
    ::System::String* taptap_tips_phone_bind; // 0x680
    ::System::String* taptap_tips_phone_bind_repeated; // 0x688
    ::System::String* oversea_realname; // 0x690
    ::System::String* oversea_guardian; // 0x698
    ::System::String* user_agreement_title; // 0x6A0
    ::System::String* user_agreement_update_title; // 0x6A8
    ::System::String* user_agreement_content; // 0x6B0
    ::System::String* user_agreement_update_content; // 0x6B8
    ::System::String* user_agreement_link_click_desc; // 0x6C0
    ::System::String* user_agreement_refuse_tips; // 0x6C8
    ::System::String* user_agreement_notice_content; // 0x6D0
    ::System::String* user_agreement_notice_minors; // 0x6D8
    ::System::String* exit_; // 0x6E0
    ::System::String* re_read; // 0x6E8
    ::System::String* status_code_429; // 0x6F0
    ::System::String* status_code_4xx; // 0x6F8
    ::System::String* status_code_5xx; // 0x700
    ::System::String* user_agreement_all_agree; // 0x708
    ::System::String* user_agreement_required; // 0x710
    ::System::String* user_agreement_optional; // 0x718
    ::System::String* user_agreement_agree_tips; // 0x720
    ::System::String* user_agreement_marketing_update_title; // 0x728
    ::System::String* user_agreement_marketing_content; // 0x730
    ::System::String* accept_; // 0x738
    ::System::String* bind_email_success; // 0x740
    ::System::String* account_deactive; // 0x748
    ::System::String* determine_reactivate_account_or_not; // 0x750
    ::System::String* reactivate_account; // 0x758
    ::System::String* suggest_verify_phone; // 0x760
    ::System::String* tips_prefix_verify_mobile; // 0x768
    ::System::String* suggest_device_grant; // 0x770
    ::System::String* tips_prefix_verify_email; // 0x778
    ::System::String* other_way_verification; // 0x780
    ::System::String* joypad_close; // 0x788
    ::System::String* joypad_detail; // 0x790
    ::System::String* other_device_title; // 0x798
    ::System::String* other_device_suggest; // 0x7A0
    ::System::String* other_device_login_device_info; // 0x7A8
    ::System::String* other_device_know; // 0x7B0
    ::System::String* other_device_login_minute_number; // 0x7B8
    ::System::String* other_device_login_hour_number; // 0x7C0
    ::System::String* other_device_login_day_number; // 0x7C8
    ::System::String* other_device_login_month_number; // 0x7D0
    ::System::String* second_real_name_hint; // 0x7D8
    ::System::String* second_real_name_verify_hint; // 0x7E0
    ::System::String* verify_email; // 0x7E8
    ::System::String* verify_phone; // 0x7F0
    ::System::String* verify_finish; // 0x7F8
    ::System::String* ps_bind_title; // 0x800
    ::System::String* ps_bind_content; // 0x808
    ::System::String* ps_bind_phone; // 0x810
    ::System::String* ps_bind_email; // 0x818
    ::System::String* ps_skip; // 0x820
    ::System::String* epic_login_status_error; // 0x828
    ::System::String* real_people_title; // 0x830
    ::System::String* real_people_message; // 0x838
    ::System::String* real_people_anti_addiction_rule_click; // 0x840
    ::System::String* real_people_real_name_info_tip; // 0x848
    ::System::String* real_people_real_name_full_name; // 0x850
    ::System::String* real_people_real_name_identity_card; // 0x858
    ::System::String* real_people_start_verify; // 0x860
    ::System::String* real_people_not_verify; // 0x868
    ::System::String* real_people_back_tip; // 0x870
    ::System::String* real_people_continue_verify; // 0x878
    ::System::String* continue_login; // 0x880
    ::System::String* back; // 0x888
    ::System::String* real_people_pc_tip; // 0x890
    ::System::String* real_people_anti_addiction_pc_tip; // 0x898
    ::System::String* verify_other; // 0x8A0
    ::System::String* user_agreement_notice_third_privacy; // 0x8A8
    ::System::String* user_agreement_notice_content_with_third_privacy; // 0x8B0
    ::System::String* pay_aid_uid_mismatch_tips; // 0x8B8
    ::System::String* google_pc_oauth_title; // 0x8C0
    ::System::String* google_pc_oauth_message; // 0x8C8
    ::System::String* google_pc_web_operation_title; // 0x8D0
    ::System::String* google_pc_web_operation_message; // 0x8D8
    ::System::String* google_pc_go_to_oauth; // 0x8E0
    ::System::String* google_pc_finish_oauth; // 0x8E8
    ::System::String* google_pc_redo_oauth; // 0x8F0
    ::System::String* google_pc_http_server_error; // 0x8F8
    ::System::String* google_pc_user_no_action; // 0x900
    ::System::String* google_pc_oauth_failed; // 0x908
    ::System::String* google_pc_permission_miss; // 0x910
    ::System::String* google_pc_oauth_back_tips; // 0x918
    ::System::String* google_pc_pay_result_tips; // 0x920
    ::System::String* google_pc_pay_cancle; // 0x928
    ::System::String* google_pc_pay_finish; // 0x930
    ::System::String* google_pc_pay_no_order_find; // 0x938
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB96BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKLANGUAGEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKLANGUAGEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKLanguageModel) == 0x940, "MiHoYoSDKLanguageModel size mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, account_login) == 0x10, "MiHoYoSDKLanguageModel.account_login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, agree) == 0x18, "MiHoYoSDKLanguageModel.agree offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, another_account) == 0x20, "MiHoYoSDKLanguageModel.another_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, bind_) == 0x28, "MiHoYoSDKLanguageModel.bind_ offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, bind_email) == 0x30, "MiHoYoSDKLanguageModel.bind_email offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, bind_request) == 0x38, "MiHoYoSDKLanguageModel.bind_request offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, bind_reactivate_required) == 0x40, "MiHoYoSDKLanguageModel.bind_reactivate_required offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, cancel) == 0x48, "MiHoYoSDKLanguageModel.cancel offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, cancel_pay) == 0x50, "MiHoYoSDKLanguageModel.cancel_pay offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, captcha_empty) == 0x58, "MiHoYoSDKLanguageModel.captcha_empty offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, captcha_mail_empty) == 0x60, "MiHoYoSDKLanguageModel.captcha_mail_empty offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, captcha_success) == 0x68, "MiHoYoSDKLanguageModel.captcha_success offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, change_password_success) == 0x70, "MiHoYoSDKLanguageModel.change_password_success offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, check_network) == 0x78, "MiHoYoSDKLanguageModel.check_network offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_download_downloading) == 0x80, "MiHoYoSDKLanguageModel.combo_download_downloading offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_download_finish_content) == 0x88, "MiHoYoSDKLanguageModel.combo_download_finish_content offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_download_pause) == 0x90, "MiHoYoSDKLanguageModel.combo_download_pause offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_download_speed) == 0x98, "MiHoYoSDKLanguageModel.combo_download_speed offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_download_title) == 0xA0, "MiHoYoSDKLanguageModel.combo_download_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_ensure_login) == 0xA8, "MiHoYoSDKLanguageModel.combo_ensure_login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_ensure_login_tips) == 0xB0, "MiHoYoSDKLanguageModel.combo_ensure_login_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_expired_qrcode) == 0xB8, "MiHoYoSDKLanguageModel.combo_expired_qrcode offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_go_setting) == 0xC0, "MiHoYoSDKLanguageModel.combo_go_setting offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_invalid_qrcode) == 0xC8, "MiHoYoSDKLanguageModel.combo_invalid_qrcode offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_login_first) == 0xD0, "MiHoYoSDKLanguageModel.combo_login_first offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_notice_auth_key_failed) == 0xD8, "MiHoYoSDKLanguageModel.combo_notice_auth_key_failed offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_platform_cancel) == 0xE0, "MiHoYoSDKLanguageModel.combo_platform_cancel offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_platform_ensure) == 0xE8, "MiHoYoSDKLanguageModel.combo_platform_ensure offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_platform_ensure_exit) == 0xF0, "MiHoYoSDKLanguageModel.combo_platform_ensure_exit offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_platform_ensure_logout) == 0xF8, "MiHoYoSDKLanguageModel.combo_platform_ensure_logout offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_qrcode_failed) == 0x100, "MiHoYoSDKLanguageModel.combo_qrcode_failed offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_qrcode_notice_permission) == 0x108, "MiHoYoSDKLanguageModel.combo_qrcode_notice_permission offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_qrcode_notice_scan) == 0x110, "MiHoYoSDKLanguageModel.combo_qrcode_notice_scan offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_qrcode_success) == 0x118, "MiHoYoSDKLanguageModel.combo_qrcode_success offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_qrcode_title) == 0x120, "MiHoYoSDKLanguageModel.combo_qrcode_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, combo_re_login) == 0x128, "MiHoYoSDKLanguageModel.combo_re_login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, confirm_order) == 0x130, "MiHoYoSDKLanguageModel.confirm_order offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, continue_pay) == 0x138, "MiHoYoSDKLanguageModel.continue_pay offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, createOrder_failed) == 0x140, "MiHoYoSDKLanguageModel.createOrder_failed offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, currency) == 0x148, "MiHoYoSDKLanguageModel.currency offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, delete_account_notice) == 0x150, "MiHoYoSDKLanguageModel.delete_account_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, delete_ensure) == 0x158, "MiHoYoSDKLanguageModel.delete_ensure offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, email_empty) == 0x160, "MiHoYoSDKLanguageModel.email_empty offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, email_exist) == 0x168, "MiHoYoSDKLanguageModel.email_exist offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, email_register_tips) == 0x170, "MiHoYoSDKLanguageModel.email_register_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ensure) == 0x178, "MiHoYoSDKLanguageModel.ensure offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ensure_back) == 0x180, "MiHoYoSDKLanguageModel.ensure_back offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ensure_email) == 0x188, "MiHoYoSDKLanguageModel.ensure_email offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, enter_game) == 0x190, "MiHoYoSDKLanguageModel.enter_game offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, fast_game) == 0x198, "MiHoYoSDKLanguageModel.fast_game offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, forget_pwd) == 0x1A0, "MiHoYoSDKLanguageModel.forget_pwd offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, go_login) == 0x1A8, "MiHoYoSDKLanguageModel.go_login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, go_pay) == 0x1B0, "MiHoYoSDKLanguageModel.go_pay offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, go_register) == 0x1B8, "MiHoYoSDKLanguageModel.go_register offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, guest_account) == 0x1C0, "MiHoYoSDKLanguageModel.guest_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, guest_bind_email) == 0x1C8, "MiHoYoSDKLanguageModel.guest_bind_email offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, guest_bind_failed) == 0x1D0, "MiHoYoSDKLanguageModel.guest_bind_failed offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, guest_bind_phone_notice) == 0x1D8, "MiHoYoSDKLanguageModel.guest_bind_phone_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, guest_login) == 0x1E0, "MiHoYoSDKLanguageModel.guest_login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, guest_login_request) == 0x1E8, "MiHoYoSDKLanguageModel.guest_login_request offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, guest_login_tips) == 0x1F0, "MiHoYoSDKLanguageModel.guest_login_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, http_time_out) == 0x1F8, "MiHoYoSDKLanguageModel.http_time_out offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, http_unknow_host) == 0x200, "MiHoYoSDKLanguageModel.http_unknow_host offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, if_cancel_pay) == 0x208, "MiHoYoSDKLanguageModel.if_cancel_pay offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, init_first) == 0x210, "MiHoYoSDKLanguageModel.init_first offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_account) == 0x218, "MiHoYoSDKLanguageModel.input_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_code_number) == 0x220, "MiHoYoSDKLanguageModel.input_code_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_email) == 0x228, "MiHoYoSDKLanguageModel.input_email offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_get_code) == 0x230, "MiHoYoSDKLanguageModel.input_get_code offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_mail_capture) == 0x238, "MiHoYoSDKLanguageModel.input_mail_capture offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_mi_email) == 0x240, "MiHoYoSDKLanguageModel.input_mi_email offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_password) == 0x248, "MiHoYoSDKLanguageModel.input_password offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_password_ensure) == 0x250, "MiHoYoSDKLanguageModel.input_password_ensure offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_phone_number) == 0x258, "MiHoYoSDKLanguageModel.input_phone_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_phone_number_bind) == 0x260, "MiHoYoSDKLanguageModel.input_phone_number_bind offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, input_re_get_code) == 0x268, "MiHoYoSDKLanguageModel.input_re_get_code offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, install_wechat_first) == 0x270, "MiHoYoSDKLanguageModel.install_wechat_first offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, invaild_captcha) == 0x278, "MiHoYoSDKLanguageModel.invaild_captcha offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, invaild_mail_captcha) == 0x280, "MiHoYoSDKLanguageModel.invaild_mail_captcha offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, invaild_name) == 0x288, "MiHoYoSDKLanguageModel.invaild_name offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, invaild_password) == 0x290, "MiHoYoSDKLanguageModel.invaild_password offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, invaild_phone) == 0x298, "MiHoYoSDKLanguageModel.invaild_phone offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, invaild_realname) == 0x2A0, "MiHoYoSDKLanguageModel.invaild_realname offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, last_login_day_number) == 0x2A8, "MiHoYoSDKLanguageModel.last_login_day_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, last_login_hour_number) == 0x2B0, "MiHoYoSDKLanguageModel.last_login_hour_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, last_login_just_now) == 0x2B8, "MiHoYoSDKLanguageModel.last_login_just_now offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, last_login_minute_number) == 0x2C0, "MiHoYoSDKLanguageModel.last_login_minute_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, last_login_month_number) == 0x2C8, "MiHoYoSDKLanguageModel.last_login_month_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, last_login_time) == 0x2D0, "MiHoYoSDKLanguageModel.last_login_time offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login) == 0x2D8, "MiHoYoSDKLanguageModel.login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_bind_safe_notice) == 0x2E0, "MiHoYoSDKLanguageModel.login_bind_safe_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_failed) == 0x2E8, "MiHoYoSDKLanguageModel.login_failed offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_first) == 0x2F0, "MiHoYoSDKLanguageModel.login_first offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_request) == 0x2F8, "MiHoYoSDKLanguageModel.login_request offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_verify_by_bind) == 0x300, "MiHoYoSDKLanguageModel.login_verify_by_bind offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_verify_by_bind_phone) == 0x308, "MiHoYoSDKLanguageModel.login_verify_by_bind_phone offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_verify_by_safety) == 0x310, "MiHoYoSDKLanguageModel.login_verify_by_safety offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_verify_by_safety_phone) == 0x318, "MiHoYoSDKLanguageModel.login_verify_by_safety_phone offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_verify_notice) == 0x320, "MiHoYoSDKLanguageModel.login_verify_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_bind_mobile_verify_mail) == 0x328, "MiHoYoSDKLanguageModel.login_bind_mobile_verify_mail offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_bind_mobile) == 0x330, "MiHoYoSDKLanguageModel.login_bind_mobile offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, login_again) == 0x338, "MiHoYoSDKLanguageModel.login_again offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, meet_problem) == 0x340, "MiHoYoSDKLanguageModel.meet_problem offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, name_empty) == 0x348, "MiHoYoSDKLanguageModel.name_empty offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, network_json_error) == 0x350, "MiHoYoSDKLanguageModel.network_json_error offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, network_time_out) == 0x358, "MiHoYoSDKLanguageModel.network_time_out offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, next) == 0x360, "MiHoYoSDKLanguageModel.next offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, no_account) == 0x368, "MiHoYoSDKLanguageModel.no_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, no_captcha) == 0x370, "MiHoYoSDKLanguageModel.no_captcha offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_input_account) == 0x378, "MiHoYoSDKLanguageModel.oversea_input_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay) == 0x380, "MiHoYoSDKLanguageModel.oversea_pay offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_button) == 0x388, "MiHoYoSDKLanguageModel.oversea_pay_button offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_card_payment) == 0x390, "MiHoYoSDKLanguageModel.oversea_pay_card_payment offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_error) == 0x398, "MiHoYoSDKLanguageModel.oversea_pay_error offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_error_btn) == 0x3A0, "MiHoYoSDKLanguageModel.oversea_pay_error_btn offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_error_tips) == 0x3A8, "MiHoYoSDKLanguageModel.oversea_pay_error_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_operator) == 0x3B0, "MiHoYoSDKLanguageModel.oversea_pay_operator offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_product_name) == 0x3B8, "MiHoYoSDKLanguageModel.oversea_pay_product_name offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_success) == 0x3C0, "MiHoYoSDKLanguageModel.oversea_pay_success offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_success_btn) == 0x3C8, "MiHoYoSDKLanguageModel.oversea_pay_success_btn offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_success_tips) == 0x3D0, "MiHoYoSDKLanguageModel.oversea_pay_success_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_type) == 0x3D8, "MiHoYoSDKLanguageModel.oversea_pay_type offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_pay_adyen_error) == 0x3E0, "MiHoYoSDKLanguageModel.oversea_pay_adyen_error offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, password_empty) == 0x3E8, "MiHoYoSDKLanguageModel.password_empty offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay) == 0x3F0, "MiHoYoSDKLanguageModel.pay offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_ali) == 0x3F8, "MiHoYoSDKLanguageModel.pay_ali offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_back_game) == 0x400, "MiHoYoSDKLanguageModel.pay_back_game offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_bind_notice) == 0x408, "MiHoYoSDKLanguageModel.pay_bind_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_choose_new_way) == 0x410, "MiHoYoSDKLanguageModel.pay_choose_new_way offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_failed) == 0x418, "MiHoYoSDKLanguageModel.pay_failed offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_failed_notice) == 0x420, "MiHoYoSDKLanguageModel.pay_failed_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_huabei) == 0x428, "MiHoYoSDKLanguageModel.pay_huabei offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_loading_notice) == 0x430, "MiHoYoSDKLanguageModel.pay_loading_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_loading_time) == 0x438, "MiHoYoSDKLanguageModel.pay_loading_time offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_success) == 0x440, "MiHoYoSDKLanguageModel.pay_success offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_success_notice) == 0x448, "MiHoYoSDKLanguageModel.pay_success_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_time_out) == 0x450, "MiHoYoSDKLanguageModel.pay_time_out offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_turn) == 0x458, "MiHoYoSDKLanguageModel.pay_turn offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_wechat) == 0x460, "MiHoYoSDKLanguageModel.pay_wechat offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, phone_empty) == 0x468, "MiHoYoSDKLanguageModel.phone_empty offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, phone_login) == 0x470, "MiHoYoSDKLanguageModel.phone_login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, phone_message_request) == 0x478, "MiHoYoSDKLanguageModel.phone_message_request offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, phone_message_request_fail) == 0x480, "MiHoYoSDKLanguageModel.phone_message_request_fail offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, phone_register_tips) == 0x488, "MiHoYoSDKLanguageModel.phone_register_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, phone_registered) == 0x490, "MiHoYoSDKLanguageModel.phone_registered offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, privacy) == 0x498, "MiHoYoSDKLanguageModel.privacy offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, product_name) == 0x4A0, "MiHoYoSDKLanguageModel.product_name offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, re_login) == 0x4A8, "MiHoYoSDKLanguageModel.re_login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, re_register) == 0x4B0, "MiHoYoSDKLanguageModel.re_register offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, read_user_agreement_first) == 0x4B8, "MiHoYoSDKLanguageModel.read_user_agreement_first offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_name_request) == 0x4C0, "MiHoYoSDKLanguageModel.real_name_request offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_account) == 0x4C8, "MiHoYoSDKLanguageModel.realname_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_account_notice) == 0x4D0, "MiHoYoSDKLanguageModel.realname_account_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_button_finish) == 0x4D8, "MiHoYoSDKLanguageModel.realname_button_finish offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_close_notice) == 0x4E0, "MiHoYoSDKLanguageModel.realname_close_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_continue) == 0x4E8, "MiHoYoSDKLanguageModel.realname_continue offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_empty) == 0x4F0, "MiHoYoSDKLanguageModel.realname_empty offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_failed) == 0x4F8, "MiHoYoSDKLanguageModel.realname_failed offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_notice) == 0x500, "MiHoYoSDKLanguageModel.realname_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_number) == 0x508, "MiHoYoSDKLanguageModel.realname_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_number_notice) == 0x510, "MiHoYoSDKLanguageModel.realname_number_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_pay_close_notice) == 0x518, "MiHoYoSDKLanguageModel.realname_pay_close_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, realname_success) == 0x520, "MiHoYoSDKLanguageModel.realname_success offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, refresh) == 0x528, "MiHoYoSDKLanguageModel.refresh offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, refuse) == 0x530, "MiHoYoSDKLanguageModel.refuse offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, register_bind) == 0x538, "MiHoYoSDKLanguageModel.register_bind offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, register_email) == 0x540, "MiHoYoSDKLanguageModel.register_email offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, register_login) == 0x548, "MiHoYoSDKLanguageModel.register_login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, register_now) == 0x550, "MiHoYoSDKLanguageModel.register_now offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, register_phone) == 0x558, "MiHoYoSDKLanguageModel.register_phone offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, register_request) == 0x560, "MiHoYoSDKLanguageModel.register_request offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, send_mail_success) == 0x568, "MiHoYoSDKLanguageModel.send_mail_success offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, tips_bind_account) == 0x570, "MiHoYoSDKLanguageModel.tips_bind_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, tips_bind_success) == 0x578, "MiHoYoSDKLanguageModel.tips_bind_success offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, tips_enter_game) == 0x580, "MiHoYoSDKLanguageModel.tips_enter_game offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, tips_exprience_full) == 0x588, "MiHoYoSDKLanguageModel.tips_exprience_full offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, tips_mail_capture) == 0x590, "MiHoYoSDKLanguageModel.tips_mail_capture offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, tips_ok) == 0x598, "MiHoYoSDKLanguageModel.tips_ok offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, title_realname) == 0x5A0, "MiHoYoSDKLanguageModel.title_realname offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, token_invalid) == 0x5A8, "MiHoYoSDKLanguageModel.token_invalid offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, update_notice) == 0x5B0, "MiHoYoSDKLanguageModel.update_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement) == 0x5B8, "MiHoYoSDKLanguageModel.user_agreement offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_notice) == 0x5C0, "MiHoYoSDKLanguageModel.user_agreement_notice offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_notice_privacy) == 0x5C8, "MiHoYoSDKLanguageModel.user_agreement_notice_privacy offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_notice_ua) == 0x5D0, "MiHoYoSDKLanguageModel.user_agreement_notice_ua offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_center) == 0x5D8, "MiHoYoSDKLanguageModel.user_center offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, username_empty) == 0x5E0, "MiHoYoSDKLanguageModel.username_empty offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, mihoyo_account) == 0x5E8, "MiHoYoSDKLanguageModel.mihoyo_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, choose_pay_way) == 0x5F0, "MiHoYoSDKLanguageModel.choose_pay_way offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_face_title) == 0x5F8, "MiHoYoSDKLanguageModel.real_face_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_face_content) == 0x600, "MiHoYoSDKLanguageModel.real_face_content offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_face_exit_btn) == 0x608, "MiHoYoSDKLanguageModel.real_face_exit_btn offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps4_user_protocal_title) == 0x610, "MiHoYoSDKLanguageModel.ps4_user_protocal_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps4_user_protocal_content) == 0x618, "MiHoYoSDKLanguageModel.ps4_user_protocal_content offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps4_user_protocal_tips) == 0x620, "MiHoYoSDKLanguageModel.ps4_user_protocal_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps4_agree) == 0x628, "MiHoYoSDKLanguageModel.ps4_agree offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps4_back) == 0x630, "MiHoYoSDKLanguageModel.ps4_back offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps4_open_user_protocal) == 0x638, "MiHoYoSDKLanguageModel.ps4_open_user_protocal offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps4_open_privacy_police) == 0x640, "MiHoYoSDKLanguageModel.ps4_open_privacy_police offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, guest_bind_tips) == 0x648, "MiHoYoSDKLanguageModel.guest_bind_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, register_new_account) == 0x650, "MiHoYoSDKLanguageModel.register_new_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, existing_account) == 0x658, "MiHoYoSDKLanguageModel.existing_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, taptap_bind_tips) == 0x660, "MiHoYoSDKLanguageModel.taptap_bind_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, taptap_bind) == 0x668, "MiHoYoSDKLanguageModel.taptap_bind offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, registe_by_taptap) == 0x670, "MiHoYoSDKLanguageModel.registe_by_taptap offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, account_empty) == 0x678, "MiHoYoSDKLanguageModel.account_empty offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, taptap_tips_phone_bind) == 0x680, "MiHoYoSDKLanguageModel.taptap_tips_phone_bind offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, taptap_tips_phone_bind_repeated) == 0x688, "MiHoYoSDKLanguageModel.taptap_tips_phone_bind_repeated offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_realname) == 0x690, "MiHoYoSDKLanguageModel.oversea_realname offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, oversea_guardian) == 0x698, "MiHoYoSDKLanguageModel.oversea_guardian offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_title) == 0x6A0, "MiHoYoSDKLanguageModel.user_agreement_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_update_title) == 0x6A8, "MiHoYoSDKLanguageModel.user_agreement_update_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_content) == 0x6B0, "MiHoYoSDKLanguageModel.user_agreement_content offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_update_content) == 0x6B8, "MiHoYoSDKLanguageModel.user_agreement_update_content offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_link_click_desc) == 0x6C0, "MiHoYoSDKLanguageModel.user_agreement_link_click_desc offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_refuse_tips) == 0x6C8, "MiHoYoSDKLanguageModel.user_agreement_refuse_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_notice_content) == 0x6D0, "MiHoYoSDKLanguageModel.user_agreement_notice_content offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_notice_minors) == 0x6D8, "MiHoYoSDKLanguageModel.user_agreement_notice_minors offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, exit_) == 0x6E0, "MiHoYoSDKLanguageModel.exit_ offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, re_read) == 0x6E8, "MiHoYoSDKLanguageModel.re_read offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, status_code_429) == 0x6F0, "MiHoYoSDKLanguageModel.status_code_429 offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, status_code_4xx) == 0x6F8, "MiHoYoSDKLanguageModel.status_code_4xx offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, status_code_5xx) == 0x700, "MiHoYoSDKLanguageModel.status_code_5xx offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_all_agree) == 0x708, "MiHoYoSDKLanguageModel.user_agreement_all_agree offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_required) == 0x710, "MiHoYoSDKLanguageModel.user_agreement_required offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_optional) == 0x718, "MiHoYoSDKLanguageModel.user_agreement_optional offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_agree_tips) == 0x720, "MiHoYoSDKLanguageModel.user_agreement_agree_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_marketing_update_title) == 0x728, "MiHoYoSDKLanguageModel.user_agreement_marketing_update_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_marketing_content) == 0x730, "MiHoYoSDKLanguageModel.user_agreement_marketing_content offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, accept_) == 0x738, "MiHoYoSDKLanguageModel.accept_ offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, bind_email_success) == 0x740, "MiHoYoSDKLanguageModel.bind_email_success offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, account_deactive) == 0x748, "MiHoYoSDKLanguageModel.account_deactive offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, determine_reactivate_account_or_not) == 0x750, "MiHoYoSDKLanguageModel.determine_reactivate_account_or_not offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, reactivate_account) == 0x758, "MiHoYoSDKLanguageModel.reactivate_account offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, suggest_verify_phone) == 0x760, "MiHoYoSDKLanguageModel.suggest_verify_phone offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, tips_prefix_verify_mobile) == 0x768, "MiHoYoSDKLanguageModel.tips_prefix_verify_mobile offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, suggest_device_grant) == 0x770, "MiHoYoSDKLanguageModel.suggest_device_grant offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, tips_prefix_verify_email) == 0x778, "MiHoYoSDKLanguageModel.tips_prefix_verify_email offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, other_way_verification) == 0x780, "MiHoYoSDKLanguageModel.other_way_verification offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, joypad_close) == 0x788, "MiHoYoSDKLanguageModel.joypad_close offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, joypad_detail) == 0x790, "MiHoYoSDKLanguageModel.joypad_detail offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, other_device_title) == 0x798, "MiHoYoSDKLanguageModel.other_device_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, other_device_suggest) == 0x7A0, "MiHoYoSDKLanguageModel.other_device_suggest offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, other_device_login_device_info) == 0x7A8, "MiHoYoSDKLanguageModel.other_device_login_device_info offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, other_device_know) == 0x7B0, "MiHoYoSDKLanguageModel.other_device_know offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, other_device_login_minute_number) == 0x7B8, "MiHoYoSDKLanguageModel.other_device_login_minute_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, other_device_login_hour_number) == 0x7C0, "MiHoYoSDKLanguageModel.other_device_login_hour_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, other_device_login_day_number) == 0x7C8, "MiHoYoSDKLanguageModel.other_device_login_day_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, other_device_login_month_number) == 0x7D0, "MiHoYoSDKLanguageModel.other_device_login_month_number offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, second_real_name_hint) == 0x7D8, "MiHoYoSDKLanguageModel.second_real_name_hint offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, second_real_name_verify_hint) == 0x7E0, "MiHoYoSDKLanguageModel.second_real_name_verify_hint offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, verify_email) == 0x7E8, "MiHoYoSDKLanguageModel.verify_email offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, verify_phone) == 0x7F0, "MiHoYoSDKLanguageModel.verify_phone offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, verify_finish) == 0x7F8, "MiHoYoSDKLanguageModel.verify_finish offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps_bind_title) == 0x800, "MiHoYoSDKLanguageModel.ps_bind_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps_bind_content) == 0x808, "MiHoYoSDKLanguageModel.ps_bind_content offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps_bind_phone) == 0x810, "MiHoYoSDKLanguageModel.ps_bind_phone offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps_bind_email) == 0x818, "MiHoYoSDKLanguageModel.ps_bind_email offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, ps_skip) == 0x820, "MiHoYoSDKLanguageModel.ps_skip offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, epic_login_status_error) == 0x828, "MiHoYoSDKLanguageModel.epic_login_status_error offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_title) == 0x830, "MiHoYoSDKLanguageModel.real_people_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_message) == 0x838, "MiHoYoSDKLanguageModel.real_people_message offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_anti_addiction_rule_click) == 0x840, "MiHoYoSDKLanguageModel.real_people_anti_addiction_rule_click offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_real_name_info_tip) == 0x848, "MiHoYoSDKLanguageModel.real_people_real_name_info_tip offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_real_name_full_name) == 0x850, "MiHoYoSDKLanguageModel.real_people_real_name_full_name offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_real_name_identity_card) == 0x858, "MiHoYoSDKLanguageModel.real_people_real_name_identity_card offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_start_verify) == 0x860, "MiHoYoSDKLanguageModel.real_people_start_verify offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_not_verify) == 0x868, "MiHoYoSDKLanguageModel.real_people_not_verify offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_back_tip) == 0x870, "MiHoYoSDKLanguageModel.real_people_back_tip offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_continue_verify) == 0x878, "MiHoYoSDKLanguageModel.real_people_continue_verify offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, continue_login) == 0x880, "MiHoYoSDKLanguageModel.continue_login offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, back) == 0x888, "MiHoYoSDKLanguageModel.back offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_pc_tip) == 0x890, "MiHoYoSDKLanguageModel.real_people_pc_tip offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, real_people_anti_addiction_pc_tip) == 0x898, "MiHoYoSDKLanguageModel.real_people_anti_addiction_pc_tip offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, verify_other) == 0x8A0, "MiHoYoSDKLanguageModel.verify_other offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_notice_third_privacy) == 0x8A8, "MiHoYoSDKLanguageModel.user_agreement_notice_third_privacy offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, user_agreement_notice_content_with_third_privacy) == 0x8B0, "MiHoYoSDKLanguageModel.user_agreement_notice_content_with_third_privacy offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, pay_aid_uid_mismatch_tips) == 0x8B8, "MiHoYoSDKLanguageModel.pay_aid_uid_mismatch_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_oauth_title) == 0x8C0, "MiHoYoSDKLanguageModel.google_pc_oauth_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_oauth_message) == 0x8C8, "MiHoYoSDKLanguageModel.google_pc_oauth_message offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_web_operation_title) == 0x8D0, "MiHoYoSDKLanguageModel.google_pc_web_operation_title offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_web_operation_message) == 0x8D8, "MiHoYoSDKLanguageModel.google_pc_web_operation_message offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_go_to_oauth) == 0x8E0, "MiHoYoSDKLanguageModel.google_pc_go_to_oauth offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_finish_oauth) == 0x8E8, "MiHoYoSDKLanguageModel.google_pc_finish_oauth offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_redo_oauth) == 0x8F0, "MiHoYoSDKLanguageModel.google_pc_redo_oauth offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_http_server_error) == 0x8F8, "MiHoYoSDKLanguageModel.google_pc_http_server_error offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_user_no_action) == 0x900, "MiHoYoSDKLanguageModel.google_pc_user_no_action offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_oauth_failed) == 0x908, "MiHoYoSDKLanguageModel.google_pc_oauth_failed offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_permission_miss) == 0x910, "MiHoYoSDKLanguageModel.google_pc_permission_miss offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_oauth_back_tips) == 0x918, "MiHoYoSDKLanguageModel.google_pc_oauth_back_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_pay_result_tips) == 0x920, "MiHoYoSDKLanguageModel.google_pc_pay_result_tips offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_pay_cancle) == 0x928, "MiHoYoSDKLanguageModel.google_pc_pay_cancle offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_pay_finish) == 0x930, "MiHoYoSDKLanguageModel.google_pc_pay_finish offset mismatch");
static_assert(offsetof(MiHoYoSDKLanguageModel, google_pc_pay_no_order_find) == 0x938, "MiHoYoSDKLanguageModel.google_pc_pay_no_order_find offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
