#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC53F70)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC53FC0)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GET_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DC4F350)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SET_COUNTRY_OFFSET UNITYSDK_OFFSET(0x1DC4F360)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DC499A0)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_REQUESTREDPOINTTEXT_OFFSET UNITYSDK_OFFSET(0x1DC4F370)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWNOTICE_OFFSET UNITYSDK_OFFSET(0x1DC49530)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DC4A750)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_ONGETCHECKPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DC50740)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GETURLSTRING_OFFSET UNITYSDK_OFFSET(0x1DC4F420)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWBEFORELOGINNOTICE_OFFSET UNITYSDK_OFFSET(0x1DC49050)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GETBEFORELOGINPOPNOTICEURL_OFFSET UNITYSDK_OFFSET(0x1DC515B0)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CLEARBEFORELOGINNOTICEDATA_OFFSET UNITYSDK_OFFSET(0x1DC51CE0)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SAVEBEFORELOGINNOTICEDATA_OFFSET UNITYSDK_OFFSET(0x1DC513A0)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_LOADBEFORELOGINNOTICEDATA_OFFSET UNITYSDK_OFFSET(0x1DC51220)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKNEEDSHOW_OFFSET UNITYSDK_OFFSET(0x1DC51DC0)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_PARSEBEFORELOGINNOTICE_OFFSET UNITYSDK_OFFSET(0x1DC52A80)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKBEFORELOGINNOTICE_OFFSET UNITYSDK_OFFSET(0x1DC49B60)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKLOCALCACHENOTICE_OFFSET UNITYSDK_OFFSET(0x1DC536F0)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_ONGETBEFORELOGINNOTICE_OFFSET UNITYSDK_OFFSET(0x1DC53A60)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_REQUESTCROSSLOGIN_OFFSET UNITYSDK_OFFSET(0x1DC48C20)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GETCOMBOINFOCOOKIE_OFFSET UNITYSDK_OFFSET(0x1DC50200)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_ISOPENWITHCROSSLOGIN_OFFSET UNITYSDK_OFFSET(0x1DC505F0)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWNOTICE_B_10_0_OFFSET UNITYSDK_OFFSET(0x1DC54030)
#define MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWBEFORELOGINNOTICE_B_14_0_OFFSET UNITYSDK_OFFSET(0x1DC540B0)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct NoticeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9096u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_beforeLoginNoticeKey = 0x10u;
    static constexpr ::std::size_t kField__country_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_isFirstCheck = 0x20u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x405D0u;
    static constexpr ::std::uint32_t kStatic_isShowPopNotice = 0xEEA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC53F70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC53FC0u;
    static constexpr ::std::uintptr_t kRva_get_country = 0x1DC4F350u;
    static constexpr ::std::uintptr_t kRva_set_country = 0x1DC4F360u;
    static constexpr ::std::uintptr_t kRva_ShowPopNotice = 0x1DC499A0u;
    static constexpr ::std::uintptr_t kRva_RequestRedPointText = 0x1DC4F370u;
    static constexpr ::std::uintptr_t kRva_ShowNotice = 0x1DC49530u;
    static constexpr ::std::uintptr_t kRva_CheckPopNotice = 0x1DC4A750u;
    static constexpr ::std::uintptr_t kRva_OnGetCheckPopNotice = 0x1DC50740u;
    static constexpr ::std::uintptr_t kRva_GetURLString = 0x1DC4F420u;
    static constexpr ::std::uintptr_t kRva_ShowBeforeLoginNotice = 0x1DC49050u;
    static constexpr ::std::uintptr_t kRva_GetBeforeLoginPopNoticeUrl = 0x1DC515B0u;
    static constexpr ::std::uintptr_t kRva_ClearBeforeLoginNoticeData = 0x1DC51CE0u;
    static constexpr ::std::uintptr_t kRva_SaveBeforeLoginNoticeData = 0x1DC513A0u;
    static constexpr ::std::uintptr_t kRva_LoadBeforeLoginNoticeData = 0x1DC51220u;
    static constexpr ::std::uintptr_t kRva_CheckNeedShow = 0x1DC51DC0u;
    static constexpr ::std::uintptr_t kRva_ParseBeforeLoginNotice = 0x1DC52A80u;
    static constexpr ::std::uintptr_t kRva_CheckBeforeLoginNotice = 0x1DC49B60u;
    static constexpr ::std::uintptr_t kRva_CheckLocalCacheNotice = 0x1DC536F0u;
    static constexpr ::std::uintptr_t kRva_OnGetBeforeLoginNotice = 0x1DC53A60u;
    static constexpr ::std::uintptr_t kRva_RequestCrossLogin = 0x1DC48C20u;
    static constexpr ::std::uintptr_t kRva_GetComboInfoCookie = 0x1DC50200u;
    static constexpr ::std::uintptr_t kRva_IsOpenWithCrossLogin = 0x1DC505F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowNotice_b_u_10_0 = 0x1DC54030u;
    static constexpr ::std::uintptr_t kRva_m_ShowBeforeLoginNotice_b_u_14_0 = 0x1DC540B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeManager_TypeDefinitionIndex = 9096u;
#pragma pack(push, 1)
class NoticeManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass11_0 = ::MiHoYo::SDK::Console::NoticeManager__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass11_1 = ::MiHoYo::SDK::Console::NoticeManager__u_u_c_u_DisplayClass11_1;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Console::NoticeManager__u_u_c_u_DisplayClass24_0;
    ::System::String* beforeLoginNoticeKey; // 0x10
    ::System::String* _country_k_u_BackingField; // 0x18
    ::System::Boolean isFirstCheck; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::NoticeManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::NoticeManager**>(::Il2CppClass::GetStaticFieldFromIndex(NoticeManager_TypeDefinitionIndex, 0x405D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isShowPopNotice() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(NoticeManager_TypeDefinitionIndex, 0xEEA0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC53F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC53FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_country = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_country { static constexpr ::std::uintptr_t rva = 0x1DC4F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_country"; using Fn = Fn_get_country; };
    ::System::String* get_country(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GET_COUNTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GET_COUNTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_country = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_country { static constexpr ::std::uintptr_t rva = 0x1DC4F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_country"; using Fn = Fn_set_country; };
    ::System::Void set_country(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SET_COUNTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SET_COUNTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPopNotice = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPopNotice { static constexpr ::std::uintptr_t rva = 0x1DC499A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPopNotice"; using Fn = Fn_ShowPopNotice; };
    ::System::String* ShowPopNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWPOPNOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWPOPNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestRedPointText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestRedPointText { static constexpr ::std::uintptr_t rva = 0x1DC4F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestRedPointText"; using Fn = Fn_RequestRedPointText; };
    ::System::Void RequestRedPointText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_REQUESTREDPOINTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_REQUESTREDPOINTTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNotice = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowNotice { static constexpr ::std::uintptr_t rva = 0x1DC49530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNotice"; using Fn = Fn_ShowNotice; };
    ::System::Void ShowNotice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckPopNotice = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckPopNotice { static constexpr ::std::uintptr_t rva = 0x1DC4A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPopNotice"; using Fn = Fn_CheckPopNotice; };
    ::System::Void CheckPopNotice(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKPOPNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGetCheckPopNotice = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetCheckPopNotice { static constexpr ::std::uintptr_t rva = 0x1DC50740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetCheckPopNotice"; using Fn = Fn_OnGetCheckPopNotice; };
    ::System::Void OnGetCheckPopNotice(::MiHoYo::SDK::NetworkResponseModel* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_ONGETCHECKPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_ONGETCHECKPOPNOTICE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetURLString = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetURLString { static constexpr ::std::uintptr_t rva = 0x1DC4F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetURLString"; using Fn = Fn_GetURLString; };
    ::System::String* GetURLString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GETURLSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GETURLSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowBeforeLoginNotice = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBeforeLoginNotice { static constexpr ::std::uintptr_t rva = 0x1DC49050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBeforeLoginNotice"; using Fn = Fn_ShowBeforeLoginNotice; };
    ::System::Void ShowBeforeLoginNotice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWBEFORELOGINNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWBEFORELOGINNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBeforeLoginPopNoticeUrl = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBeforeLoginPopNoticeUrl { static constexpr ::std::uintptr_t rva = 0x1DC515B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBeforeLoginPopNoticeUrl"; using Fn = Fn_GetBeforeLoginPopNoticeUrl; };
    ::System::String* GetBeforeLoginPopNoticeUrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GETBEFORELOGINPOPNOTICEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GETBEFORELOGINPOPNOTICEURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearBeforeLoginNoticeData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ClearBeforeLoginNoticeData { static constexpr ::std::uintptr_t rva = 0x1DC51CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBeforeLoginNoticeData"; using Fn = Fn_ClearBeforeLoginNoticeData; };
    ::System::Void ClearBeforeLoginNoticeData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CLEARBEFORELOGINNOTICEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CLEARBEFORELOGINNOTICEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveBeforeLoginNoticeData = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveBeforeLoginNoticeData { static constexpr ::std::uintptr_t rva = 0x1DC513A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveBeforeLoginNoticeData"; using Fn = Fn_SaveBeforeLoginNoticeData; };
    ::System::Boolean SaveBeforeLoginNoticeData(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SAVEBEFORELOGINNOTICEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SAVEBEFORELOGINNOTICEDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LoadBeforeLoginNoticeData = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadBeforeLoginNoticeData { static constexpr ::std::uintptr_t rva = 0x1DC51220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBeforeLoginNoticeData"; using Fn = Fn_LoadBeforeLoginNoticeData; };
    ::System::String* LoadBeforeLoginNoticeData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_LOADBEFORELOGINNOTICEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_LOADBEFORELOGINNOTICEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckNeedShow = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_CheckNeedShow { static constexpr ::std::uintptr_t rva = 0x1DC51DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckNeedShow"; using Fn = Fn_CheckNeedShow; };
    ::System::Boolean CheckNeedShow(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKNEEDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKNEEDSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ParseBeforeLoginNotice = ::MiHoYo::SDK::JSONArray* (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*);
    struct Hook_ParseBeforeLoginNotice { static constexpr ::std::uintptr_t rva = 0x1DC52A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseBeforeLoginNotice"; using Fn = Fn_ParseBeforeLoginNotice; };
    ::MiHoYo::SDK::JSONArray* ParseBeforeLoginNotice(::MiHoYo::SDK::JSONArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_PARSEBEFORELOGINNOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONArray* (*)(void*, ::MiHoYo::SDK::JSONArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_PARSEBEFORELOGINNOTICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckBeforeLoginNotice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckBeforeLoginNotice { static constexpr ::std::uintptr_t rva = 0x1DC49B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBeforeLoginNotice"; using Fn = Fn_CheckBeforeLoginNotice; };
    ::System::Void CheckBeforeLoginNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKBEFORELOGINNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKBEFORELOGINNOTICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckLocalCacheNotice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckLocalCacheNotice { static constexpr ::std::uintptr_t rva = 0x1DC536F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLocalCacheNotice"; using Fn = Fn_CheckLocalCacheNotice; };
    ::System::Boolean CheckLocalCacheNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKLOCALCACHENOTICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_CHECKLOCALCACHENOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetBeforeLoginNotice = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetBeforeLoginNotice { static constexpr ::std::uintptr_t rva = 0x1DC53A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetBeforeLoginNotice"; using Fn = Fn_OnGetBeforeLoginNotice; };
    ::System::Void OnGetBeforeLoginNotice(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_ONGETBEFORELOGINNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_ONGETBEFORELOGINNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestCrossLogin = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RequestCrossLogin { static constexpr ::std::uintptr_t rva = 0x1DC48C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestCrossLogin"; using Fn = Fn_RequestCrossLogin; };
    ::System::Void RequestCrossLogin(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_REQUESTCROSSLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_REQUESTCROSSLOGIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetComboInfoCookie = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComboInfoCookie { static constexpr ::std::uintptr_t rva = 0x1DC50200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComboInfoCookie"; using Fn = Fn_GetComboInfoCookie; };
    ::System::String* GetComboInfoCookie(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GETCOMBOINFOCOOKIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_GETCOMBOINFOCOOKIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsOpenWithCrossLogin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsOpenWithCrossLogin { static constexpr ::std::uintptr_t rva = 0x1DC505F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpenWithCrossLogin"; using Fn = Fn_IsOpenWithCrossLogin; };
    ::System::Boolean IsOpenWithCrossLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_ISOPENWITHCROSSLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_ISOPENWITHCROSSLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowNotice_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowNotice_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0x1DC54030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowNotice>b__10_0"; using Fn = Fn_m_ShowNotice_b_u_10_0; };
    ::System::Void m_ShowNotice_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWNOTICE_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWNOTICE_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBeforeLoginNotice_b_u_14_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBeforeLoginNotice_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x1DC540B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBeforeLoginNotice>b__14_0"; using Fn = Fn_m_ShowBeforeLoginNotice_b_u_14_0; };
    ::System::Void m_ShowBeforeLoginNotice_b_u_14_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWBEFORELOGINNOTICE_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_NOTICEMANAGER_SHOWBEFORELOGINNOTICE_B_14_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeManager) == 0x28, "NoticeManager size mismatch");
static_assert(offsetof(NoticeManager, beforeLoginNoticeKey) == 0x10, "NoticeManager.beforeLoginNoticeKey offset mismatch");
static_assert(offsetof(NoticeManager, _country_k_u_BackingField) == 0x18, "NoticeManager._country_k_u_BackingField offset mismatch");
static_assert(offsetof(NoticeManager, isFirstCheck) == 0x20, "NoticeManager.isFirstCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
