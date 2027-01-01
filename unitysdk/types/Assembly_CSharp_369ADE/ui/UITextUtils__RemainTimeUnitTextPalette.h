#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8B2DC0)
#define RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8B2DF0)
#define RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_DAY_OFFSET UNITYSDK_OFFSET(0xF8B2D80)
#define RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_HOUR_OFFSET UNITYSDK_OFFSET(0xF8B2D90)
#define RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_MINUTE_OFFSET UNITYSDK_OFFSET(0xF8B2DA0)
#define RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_SECOND_OFFSET UNITYSDK_OFFSET(0xF8B2DB0)

namespace RPG::Client {
namespace offsets {
struct UITextUtils__RemainTimeUnitTextPalette_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76530u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Day_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Second_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Minute_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Hour_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_FullName = 0x2F60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8B2DC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8B2DF0u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0xF8B2D80u;
    static constexpr ::std::uintptr_t kRva_get_Hour = 0xF8B2D90u;
    static constexpr ::std::uintptr_t kRva_get_Minute = 0xF8B2DA0u;
    static constexpr ::std::uintptr_t kRva_get_Second = 0xF8B2DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UITextUtils__RemainTimeUnitTextPalette_TypeDefinitionIndex = 76530u;
#pragma pack(push, 1)
class UITextUtils__RemainTimeUnitTextPalette : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Day_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Second_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_Minute_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Hour_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::UITextUtils__RemainTimeUnitTextPalette** StaticGet_FullName() noexcept {
        return reinterpret_cast<::RPG::Client::UITextUtils__RemainTimeUnitTextPalette**>(::Il2CppClass::GetStaticFieldFromIndex(UITextUtils__RemainTimeUnitTextPalette_TypeDefinitionIndex, 0x2F60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8B2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::RPG::Client::TextID a3, ::RPG::Client::TextID a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8B2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Day = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0xF8B2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::RPG::Client::TextID get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_DAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Hour = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Hour { static constexpr ::std::uintptr_t rva = 0xF8B2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Hour"; using Fn = Fn_get_Hour; };
    ::RPG::Client::TextID get_Hour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_HOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_HOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Minute = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Minute { static constexpr ::std::uintptr_t rva = 0xF8B2DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Minute"; using Fn = Fn_get_Minute; };
    ::RPG::Client::TextID get_Minute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_MINUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_MINUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Second = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Second { static constexpr ::std::uintptr_t rva = 0xF8B2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Second"; using Fn = Fn_get_Second; };
    ::RPG::Client::TextID get_Second(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_SECOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UITEXTUTILS_REMAINTIMEUNITTEXTPALETTE_GET_SECOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UITextUtils__RemainTimeUnitTextPalette) == 0x50, "UITextUtils__RemainTimeUnitTextPalette size mismatch");
static_assert(offsetof(UITextUtils__RemainTimeUnitTextPalette, m_Day_k_u_BackingField) == 0x10, "UITextUtils__RemainTimeUnitTextPalette.m_Day_k_u_BackingField offset mismatch");
static_assert(offsetof(UITextUtils__RemainTimeUnitTextPalette, m_Second_k_u_BackingField) == 0x20, "UITextUtils__RemainTimeUnitTextPalette.m_Second_k_u_BackingField offset mismatch");
static_assert(offsetof(UITextUtils__RemainTimeUnitTextPalette, m_Minute_k_u_BackingField) == 0x30, "UITextUtils__RemainTimeUnitTextPalette.m_Minute_k_u_BackingField offset mismatch");
static_assert(offsetof(UITextUtils__RemainTimeUnitTextPalette, m_Hour_k_u_BackingField) == 0x40, "UITextUtils__RemainTimeUnitTextPalette.m_Hour_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
