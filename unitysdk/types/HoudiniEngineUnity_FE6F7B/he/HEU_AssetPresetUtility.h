#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_ASSETPRESETUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D86AF20)
#define HOUDINIENGINEUNITY_HEU_ASSETPRESETUTILITY_SAVEASSETPRESETTOFILE_OFFSET UNITYSDK_OFFSET(0x1D86A410)
#define HOUDINIENGINEUNITY_HEU_ASSETPRESETUTILITY_LOADPRESETFILEINTOASSETANDCOOK_OFFSET UNITYSDK_OFFSET(0x1D86A8E0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetPresetUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42005u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PRESET_IDENTIFIER = 0x2C700u;
    static constexpr ::std::uint32_t kStatic_PRESET_VERSION = 0x8FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D86AF20u;
    static constexpr ::std::uintptr_t kRva_SaveAssetPresetToFile = 0x1D86A410u;
    static constexpr ::std::uintptr_t kRva_LoadPresetFileIntoAssetAndCook = 0x1D86A8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AssetPresetUtility_TypeDefinitionIndex = 42005u;
#pragma pack(push, 1)
class HEU_AssetPresetUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_PRESET_IDENTIFIER() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AssetPresetUtility_TypeDefinitionIndex, 0x2C700u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PRESET_VERSION() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AssetPresetUtility_TypeDefinitionIndex, 0x8FB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D86AF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETPRESETUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETPRESETUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SaveAssetPresetToFile = ::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveAssetPresetToFile { static constexpr ::std::uintptr_t rva = 0x1D86A410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveAssetPresetToFile"; using Fn = Fn_SaveAssetPresetToFile; };
    static ::System::Void SaveAssetPresetToFile(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETPRESETUTILITY_SAVEASSETPRESETTOFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETPRESETUTILITY_SAVEASSETPRESETTOFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadPresetFileIntoAssetAndCook = ::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadPresetFileIntoAssetAndCook { static constexpr ::std::uintptr_t rva = 0x1D86A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadPresetFileIntoAssetAndCook"; using Fn = Fn_LoadPresetFileIntoAssetAndCook; };
    static ::System::Void LoadPresetFileIntoAssetAndCook(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETPRESETUTILITY_LOADPRESETFILEINTOASSETANDCOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETPRESETUTILITY_LOADPRESETFILEINTOASSETANDCOOK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AssetPresetUtility) == 0x10, "HEU_AssetPresetUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
