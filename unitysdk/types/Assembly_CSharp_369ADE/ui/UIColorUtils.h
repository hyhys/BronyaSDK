#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_UICOLORUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7ECFA0)
#define RPG_CLIENT_UICOLORUTILS_GETCOLOR_OFFSET UNITYSDK_OFFSET(0xF7EC4E0)
#define RPG_CLIENT_UICOLORUTILS_GETCOLORWITHORIGINALPHA_OFFSET UNITYSDK_OFFSET(0xF7EC5F0)
#define RPG_CLIENT_UICOLORUTILS_GETSTRING_OFFSET UNITYSDK_OFFSET(0xF7EC680)
#define RPG_CLIENT_UICOLORUTILS_GETHPPERCENTCOLOR_OFFSET UNITYSDK_OFFSET(0xF7EC6F0)
#define RPG_CLIENT_UICOLORUTILS_CHANGEPARTICALSTARTCOLOR_OFFSET UNITYSDK_OFFSET(0xF7ECDC0)
#define RPG_CLIENT_UICOLORUTILS_GETCOLORINROGUETALKTYPE_OFFSET UNITYSDK_OFFSET(0xF7ECE80)

namespace RPG::Client {
namespace offsets {
struct UIColorUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76515u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DEFAULT_COLOR = 0x3B490u;
    static constexpr ::std::uint32_t kStatic_m_ShowHPColor = 0x3B498u;
    static constexpr ::std::uint32_t kStatic_m_ShowHPColorMax = 0x3B4A0u;
    static constexpr ::std::uint32_t kStatic_TRANSPARENT_ = 0xDF80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7ECFA0u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0xF7EC4E0u;
    static constexpr ::std::uintptr_t kRva_GetColorWithOriginAlpha = 0xF7EC5F0u;
    static constexpr ::std::uintptr_t kRva_GetString = 0xF7EC680u;
    static constexpr ::std::uintptr_t kRva_GetHPPercentColor = 0xF7EC6F0u;
    static constexpr ::std::uintptr_t kRva_ChangeParticalStartColor = 0xF7ECDC0u;
    static constexpr ::std::uintptr_t kRva_GetColorInRogueTalkType = 0xF7ECE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIColorUtils_TypeDefinitionIndex = 76515u;
#pragma pack(push, 1)
class UIColorUtils : public ::Il2CppObject {
public:
    using HPColorInfo = ::RPG::Client::UIColorUtils__HPColorInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_DEFAULT_COLOR() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIColorUtils_TypeDefinitionIndex, 0x3B490u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::Client::UIColorUtils__HPColorInfo*>** StaticGet_m_ShowHPColor() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::UIColorUtils__HPColorInfo*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIColorUtils_TypeDefinitionIndex, 0x3B498u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Single>** StaticGet_m_ShowHPColorMax() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(UIColorUtils_TypeDefinitionIndex, 0x3B4A0u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_TRANSPARENT_() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(UIColorUtils_TypeDefinitionIndex, 0xDF80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7ECFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOLORUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOLORUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0xF7EC4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    static ::UnityEngine::Color GetColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOLORUTILS_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOLORUTILS_GETCOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColorWithOriginAlpha = ::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_GetColorWithOriginAlpha { static constexpr ::std::uintptr_t rva = 0xF7EC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorWithOriginAlpha"; using Fn = Fn_GetColorWithOriginAlpha; };
    static ::UnityEngine::Color GetColorWithOriginAlpha(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOLORUTILS_GETCOLORWITHORIGINALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOLORUTILS_GETCOLORWITHORIGINALPHA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetString = ::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0xF7EC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOLORUTILS_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOLORUTILS_GETSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHPPercentColor = ::RPG::Client::UIColorUtils__HPColorInfo* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_GetHPPercentColor { static constexpr ::std::uintptr_t rva = 0xF7EC6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHPPercentColor"; using Fn = Fn_GetHPPercentColor; };
    static ::RPG::Client::UIColorUtils__HPColorInfo* GetHPPercentColor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOLORUTILS_GETHPPERCENTCOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIColorUtils__HPColorInfo* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOLORUTILS_GETHPPERCENTCOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ChangeParticalStartColor = ::System::Void (*)(::UnityEngine::ParticleSystem*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_ChangeParticalStartColor { static constexpr ::std::uintptr_t rva = 0xF7ECDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeParticalStartColor"; using Fn = Fn_ChangeParticalStartColor; };
    static ::System::Void ChangeParticalStartColor(::UnityEngine::ParticleSystem* a1, ::UnityEngine::Color a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOLORUTILS_CHANGEPARTICALSTARTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem*, ::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOLORUTILS_CHANGEPARTICALSTARTCOLOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetColorInRogueTalkType = ::UnityEngine::Color (*)(::RPG::GameCore::RogueTalkColorType, const ::MethodInfo*);
    struct Hook_GetColorInRogueTalkType { static constexpr ::std::uintptr_t rva = 0xF7ECE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorInRogueTalkType"; using Fn = Fn_GetColorInRogueTalkType; };
    static ::UnityEngine::Color GetColorInRogueTalkType(::RPG::GameCore::RogueTalkColorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UICOLORUTILS_GETCOLORINROGUETALKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::RPG::GameCore::RogueTalkColorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UICOLORUTILS_GETCOLORINROGUETALKTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIColorUtils) == 0x10, "UIColorUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
