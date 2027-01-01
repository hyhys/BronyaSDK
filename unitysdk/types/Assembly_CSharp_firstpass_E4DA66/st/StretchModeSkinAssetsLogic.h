#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xB94D6B0)
#define MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_ISINSTRETCHWHITELIST_OFFSET UNITYSDK_OFFSET(0xB94D2D0)
#define MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_APPLYSTRETCHTOBASESPRITE_OFFSET UNITYSDK_OFFSET(0xB9491A0)
#define MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_APPLYSTRETCHTOOVERRIDESPRITE_OFFSET UNITYSDK_OFFSET(0xB949430)
#define MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_CREATEHORIZONTALSTRETCHSPRITE_OFFSET UNITYSDK_OFFSET(0xB94D4A0)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct StretchModeSkinAssetsLogic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48607u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_StretchWhitelist = 0x6AC00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB94D6B0u;
    static constexpr ::std::uintptr_t kRva_IsInStretchWhitelist = 0xB94D2D0u;
    static constexpr ::std::uintptr_t kRva_ApplyStretchToBaseSprite = 0xB9491A0u;
    static constexpr ::std::uintptr_t kRva_ApplyStretchToOverrideSprite = 0xB949430u;
    static constexpr ::std::uintptr_t kRva_CreateHorizontalStretchSprite = 0xB94D4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StretchModeSkinAssetsLogic_TypeDefinitionIndex = 48607u;
#pragma pack(push, 1)
class StretchModeSkinAssetsLogic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_StretchWhitelist() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(StretchModeSkinAssetsLogic_TypeDefinitionIndex, 0x6AC00u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB94D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsInStretchWhitelist = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IsInStretchWhitelist { static constexpr ::std::uintptr_t rva = 0xB94D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInStretchWhitelist"; using Fn = Fn_IsInStretchWhitelist; };
    static ::System::Boolean IsInStretchWhitelist(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_ISINSTRETCHWHITELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_ISINSTRETCHWHITELIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ApplyStretchToBaseSprite = ::System::Void (*)(::UnityEngine::UI::Image*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ApplyStretchToBaseSprite { static constexpr ::std::uintptr_t rva = 0xB9491A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyStretchToBaseSprite"; using Fn = Fn_ApplyStretchToBaseSprite; };
    static ::System::Void ApplyStretchToBaseSprite(::UnityEngine::UI::Image* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_APPLYSTRETCHTOBASESPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Image*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_APPLYSTRETCHTOBASESPRITE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyStretchToOverrideSprite = ::System::Void (*)(::UnityEngine::UI::Image*, const ::MethodInfo*);
    struct Hook_ApplyStretchToOverrideSprite { static constexpr ::std::uintptr_t rva = 0xB949430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyStretchToOverrideSprite"; using Fn = Fn_ApplyStretchToOverrideSprite; };
    static ::System::Void ApplyStretchToOverrideSprite(::UnityEngine::UI::Image* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_APPLYSTRETCHTOOVERRIDESPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::UI::Image*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_APPLYSTRETCHTOOVERRIDESPRITE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateHorizontalStretchSprite = ::UnityEngine::Sprite* (*)(::UnityEngine::Sprite*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateHorizontalStretchSprite { static constexpr ::std::uintptr_t rva = 0xB94D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHorizontalStretchSprite"; using Fn = Fn_CreateHorizontalStretchSprite; };
    static ::UnityEngine::Sprite* CreateHorizontalStretchSprite(::UnityEngine::Sprite* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_CREATEHORIZONTALSTRETCHSPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(::UnityEngine::Sprite*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_STRETCHMODESKINASSETSLOGIC_CREATEHORIZONTALSTRETCHSPRITE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StretchModeSkinAssetsLogic) == 0x10, "StretchModeSkinAssetsLogic size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
