#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C7970)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE79FDB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7C7B00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE7A0990)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_REFRESHFIRSTENTEREDMAINPAGEFLAG_OFFSET UNITYSDK_OFFSET(0xE7A4D70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_ISNEEDSHOWEVENTGUIDE_OFFSET UNITYSDK_OFFSET(0xE7C7980)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_GET_FIRSTENTEREDMAINPAGEFLAG_OFFSET UNITYSDK_OFFSET(0xE7C7AE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_SET_FIRSTENTEREDMAINPAGEFLAG_OFFSET UNITYSDK_OFFSET(0xE7C7AF0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsTutorialService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85030u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LimaoNewsConditionService = 0x10u;
    static constexpr ::std::size_t kField_m_LimaoNewsLimaoService = 0x18u;
    static constexpr ::std::size_t kField_m_FirstEnteredMainPageFlag_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_TutorialPostID = 0xCE70u;
    static constexpr ::std::uint32_t kStatic_TutorialForumNodeID = 0xCE74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C7970u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE79FDB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7C7B00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE7A0990u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_RefreshFirstEnteredMainPageFlag = 0xE7A4D70u;
    static constexpr ::std::uintptr_t kRva_IsNeedShowEventGuide = 0xE7C7980u;
    static constexpr ::std::uintptr_t kRva_get_FirstEnteredMainPageFlag = 0xE7C7AE0u;
    static constexpr ::std::uintptr_t kRva_set_FirstEnteredMainPageFlag = 0xE7C7AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsTutorialService_TypeDefinitionIndex = 85030u;
#pragma pack(push, 1)
class LimaoNewsTutorialService : public ::Il2CppObject {
public:
    ::GIFMNJNCIEF* m_LimaoNewsConditionService; // 0x10
    ::GKEEBJNJDMP* m_LimaoNewsLimaoService; // 0x18
    ::System::Boolean m_FirstEnteredMainPageFlag_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_TutorialPostID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsTutorialService_TypeDefinitionIndex, 0xCE70u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_TutorialForumNodeID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(LimaoNewsTutorialService_TypeDefinitionIndex, 0xCE74u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::GIFMNJNCIEF*, ::GKEEBJNJDMP*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE79FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::GIFMNJNCIEF* a1, ::GKEEBJNJDMP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIFMNJNCIEF*, ::GKEEBJNJDMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7C7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE7A0990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RefreshFirstEnteredMainPageFlag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshFirstEnteredMainPageFlag { static constexpr ::std::uintptr_t rva = 0xE7A4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFirstEnteredMainPageFlag"; using Fn = Fn_RefreshFirstEnteredMainPageFlag; };
    ::System::Void RefreshFirstEnteredMainPageFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_REFRESHFIRSTENTEREDMAINPAGEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_REFRESHFIRSTENTEREDMAINPAGEFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNeedShowEventGuide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedShowEventGuide { static constexpr ::std::uintptr_t rva = 0xE7C7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNeedShowEventGuide"; using Fn = Fn_IsNeedShowEventGuide; };
    ::System::Boolean IsNeedShowEventGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_ISNEEDSHOWEVENTGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_ISNEEDSHOWEVENTGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstEnteredMainPageFlag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstEnteredMainPageFlag { static constexpr ::std::uintptr_t rva = 0xE7C7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstEnteredMainPageFlag"; using Fn = Fn_get_FirstEnteredMainPageFlag; };
    ::System::Boolean get_FirstEnteredMainPageFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_GET_FIRSTENTEREDMAINPAGEFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_GET_FIRSTENTEREDMAINPAGEFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstEnteredMainPageFlag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_FirstEnteredMainPageFlag { static constexpr ::std::uintptr_t rva = 0xE7C7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstEnteredMainPageFlag"; using Fn = Fn_set_FirstEnteredMainPageFlag; };
    ::System::Void set_FirstEnteredMainPageFlag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_SET_FIRSTENTEREDMAINPAGEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSTUTORIALSERVICE_SET_FIRSTENTEREDMAINPAGEFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsTutorialService) == 0x28, "LimaoNewsTutorialService size mismatch");
static_assert(offsetof(LimaoNewsTutorialService, m_LimaoNewsConditionService) == 0x10, "LimaoNewsTutorialService.m_LimaoNewsConditionService offset mismatch");
static_assert(offsetof(LimaoNewsTutorialService, m_LimaoNewsLimaoService) == 0x18, "LimaoNewsTutorialService.m_LimaoNewsLimaoService offset mismatch");
static_assert(offsetof(LimaoNewsTutorialService, m_FirstEnteredMainPageFlag_k_u_BackingField) == 0x20, "LimaoNewsTutorialService.m_FirstEnteredMainPageFlag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
