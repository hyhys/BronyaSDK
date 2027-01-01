#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_NOTICEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF31640)
#define MIHOYO_SDK_PS_NOTICEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF31650)
#define MIHOYO_SDK_PS_NOTICEMANAGER_SHOWPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DF2BAE0)
#define MIHOYO_SDK_PS_NOTICEMANAGER_SHOWNOTICE_OFFSET UNITYSDK_OFFSET(0x1DF2B7A0)
#define MIHOYO_SDK_PS_NOTICEMANAGER_GETNOTICEURL_OFFSET UNITYSDK_OFFSET(0x1DF30260)
#define MIHOYO_SDK_PS_NOTICEMANAGER_CHECKPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DF2C070)
#define MIHOYO_SDK_PS_NOTICEMANAGER_ONGETCHECKPOPNOTICE_OFFSET UNITYSDK_OFFSET(0x1DF30E50)
#define MIHOYO_SDK_PS_NOTICEMANAGER_GETURLSTRING_OFFSET UNITYSDK_OFFSET(0x1DF2F540)
#define MIHOYO_SDK_PS_NOTICEMANAGER_SHOWNOTICE_B_4_0_OFFSET UNITYSDK_OFFSET(0x1DF316A0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct NoticeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9028u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isFirstCheck = 0x10u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x98F0u;
    static constexpr ::std::uint32_t kStatic_isShowPopNotice = 0x42B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF31640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF31650u;
    static constexpr ::std::uintptr_t kRva_ShowPopNotice = 0x1DF2BAE0u;
    static constexpr ::std::uintptr_t kRva_ShowNotice = 0x1DF2B7A0u;
    static constexpr ::std::uintptr_t kRva_GetNoticeURL = 0x1DF30260u;
    static constexpr ::std::uintptr_t kRva_CheckPopNotice = 0x1DF2C070u;
    static constexpr ::std::uintptr_t kRva_OnGetCheckPopNotice = 0x1DF30E50u;
    static constexpr ::std::uintptr_t kRva_GetURLString = 0x1DF2F540u;
    static constexpr ::std::uintptr_t kRva_m_ShowNotice_b_u_4_0 = 0x1DF316A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NoticeManager_TypeDefinitionIndex = 9028u;
#pragma pack(push, 1)
class NoticeManager : public ::Il2CppObject {
public:
    ::System::Boolean isFirstCheck; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::NoticeManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::NoticeManager**>(::Il2CppClass::GetStaticFieldFromIndex(NoticeManager_TypeDefinitionIndex, 0x98F0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isShowPopNotice() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(NoticeManager_TypeDefinitionIndex, 0x42B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF31640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_NOTICEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_NOTICEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF31650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_NOTICEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_NOTICEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowPopNotice = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPopNotice { static constexpr ::std::uintptr_t rva = 0x1DF2BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPopNotice"; using Fn = Fn_ShowPopNotice; };
    ::System::String* ShowPopNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_NOTICEMANAGER_SHOWPOPNOTICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_NOTICEMANAGER_SHOWPOPNOTICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowNotice = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowNotice { static constexpr ::std::uintptr_t rva = 0x1DF2B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowNotice"; using Fn = Fn_ShowNotice; };
    ::System::Void ShowNotice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_NOTICEMANAGER_SHOWNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_NOTICEMANAGER_SHOWNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNoticeURL = ::System::String* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetNoticeURL { static constexpr ::std::uintptr_t rva = 0x1DF30260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNoticeURL"; using Fn = Fn_GetNoticeURL; };
    ::System::String* GetNoticeURL(::System::String* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_NOTICEMANAGER_GETNOTICEURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_NOTICEMANAGER_GETNOTICEURL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckPopNotice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckPopNotice { static constexpr ::std::uintptr_t rva = 0x1DF2C070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckPopNotice"; using Fn = Fn_CheckPopNotice; };
    ::System::Void CheckPopNotice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_NOTICEMANAGER_CHECKPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_NOTICEMANAGER_CHECKPOPNOTICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetCheckPopNotice = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetCheckPopNotice { static constexpr ::std::uintptr_t rva = 0x1DF30E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetCheckPopNotice"; using Fn = Fn_OnGetCheckPopNotice; };
    ::System::Void OnGetCheckPopNotice(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_NOTICEMANAGER_ONGETCHECKPOPNOTICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_NOTICEMANAGER_ONGETCHECKPOPNOTICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetURLString = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetURLString { static constexpr ::std::uintptr_t rva = 0x1DF2F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetURLString"; using Fn = Fn_GetURLString; };
    ::System::String* GetURLString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_NOTICEMANAGER_GETURLSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_NOTICEMANAGER_GETURLSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowNotice_b_u_4_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowNotice_b_u_4_0 { static constexpr ::std::uintptr_t rva = 0x1DF316A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowNotice>b__4_0"; using Fn = Fn_m_ShowNotice_b_u_4_0; };
    ::System::Void m_ShowNotice_b_u_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_NOTICEMANAGER_SHOWNOTICE_B_4_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_NOTICEMANAGER_SHOWNOTICE_B_4_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NoticeManager) == 0x18, "NoticeManager size mismatch");
static_assert(offsetof(NoticeManager, isFirstCheck) == 0x10, "NoticeManager.isFirstCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
