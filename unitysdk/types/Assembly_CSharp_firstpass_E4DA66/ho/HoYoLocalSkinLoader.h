#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_HOYOUI_HOYOLOCALSKINLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xB94BA80)
#define MIHOYO_SDK_HOYOUI_HOYOLOCALSKINLOADER_SKINASSET_OFFSET UNITYSDK_OFFSET(0xB94B200)
#define MIHOYO_SDK_HOYOUI_HOYOLOCALSKINLOADER_FINDNEARESTLOCALSKINASSET_OFFSET UNITYSDK_OFFSET(0xB94B910)

namespace MiHoYo::SDK::HoYoUI {
namespace offsets {
struct HoYoLocalSkinLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48596u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyValues = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB94BA80u;
    static constexpr ::std::uintptr_t kRva_SkinAsset = 0xB94B200u;
    static constexpr ::std::uintptr_t kRva_FindNearestLocalSkinAsset = 0xB94B910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoLocalSkinLoader_TypeDefinitionIndex = 48596u;
#pragma pack(push, 1)
class HoYoLocalSkinLoader : public ::UnityEngine::MonoBehaviour {
public:
    ::MiHoYo::SDK::HoYoUI::HoYoLocalSkinAsset* m_PropertyValues; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB94BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOLOCALSKINLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOLOCALSKINLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkinAsset = ::MiHoYo::SDK::HoYoUI::HoYoLocalSkinAsset* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_SkinAsset { static constexpr ::std::uintptr_t rva = 0xB94B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkinAsset"; using Fn = Fn_SkinAsset; };
    static ::MiHoYo::SDK::HoYoUI::HoYoLocalSkinAsset* SkinAsset(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOLOCALSKINLOADER_SKINASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoUI::HoYoLocalSkinAsset* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOLOCALSKINLOADER_SKINASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindNearestLocalSkinAsset = ::MiHoYo::SDK::HoYoUI::HoYoLocalSkinLoader* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FindNearestLocalSkinAsset { static constexpr ::std::uintptr_t rva = 0xB94B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNearestLocalSkinAsset"; using Fn = Fn_FindNearestLocalSkinAsset; };
    static ::MiHoYo::SDK::HoYoUI::HoYoLocalSkinLoader* FindNearestLocalSkinAsset(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOUI_HOYOLOCALSKINLOADER_FINDNEARESTLOCALSKINASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoUI::HoYoLocalSkinLoader* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOUI_HOYOLOCALSKINLOADER_FINDNEARESTLOCALSKINASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoLocalSkinLoader) == 0x20, "HoYoLocalSkinLoader size mismatch");
static_assert(offsetof(HoYoLocalSkinLoader, m_PropertyValues) == 0x18, "HoYoLocalSkinLoader.m_PropertyValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoUI
