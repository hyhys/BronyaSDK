#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_ASSETPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1D86A350)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41998u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__identifier = 0x10u;
    static constexpr ::std::size_t kField__version = 0x18u;
    static constexpr ::std::size_t kField__assetOPName = 0x20u;
    static constexpr ::std::size_t kField__parameterPreset = 0x28u;
    static constexpr ::std::size_t kField__curveNames = 0x30u;
    static constexpr ::std::size_t kField__curvePresets = 0x38u;
    static constexpr ::std::size_t kField_inputPresets = 0x40u;
    static constexpr ::std::size_t kField_volumeCachePresets = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D86A350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AssetPreset_TypeDefinitionIndex = 41998u;
#pragma pack(push, 1)
class HEU_AssetPreset : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Char>* _identifier; // 0x10
    ::System::Int32 _version; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* _assetOPName; // 0x20
    ::Il2CppArray<::System::Byte>* _parameterPreset; // 0x28
    ::Il2CppList<::System::String*>* _curveNames; // 0x30
    ::Il2CppList<::Il2CppArray<::System::Byte>*>* _curvePresets; // 0x38
    ::Il2CppList<::HoudiniEngineUnity::HEU_InputPreset*>* inputPresets; // 0x40
    ::Il2CppList<::HoudiniEngineUnity::HEU_VolumeCachePreset*>* volumeCachePresets; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D86A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_ASSETPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_ASSETPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AssetPreset) == 0x50, "HEU_AssetPreset size mismatch");
static_assert(offsetof(HEU_AssetPreset, _identifier) == 0x10, "HEU_AssetPreset._identifier offset mismatch");
static_assert(offsetof(HEU_AssetPreset, _version) == 0x18, "HEU_AssetPreset._version offset mismatch");
static_assert(offsetof(HEU_AssetPreset, _assetOPName) == 0x20, "HEU_AssetPreset._assetOPName offset mismatch");
static_assert(offsetof(HEU_AssetPreset, _parameterPreset) == 0x28, "HEU_AssetPreset._parameterPreset offset mismatch");
static_assert(offsetof(HEU_AssetPreset, _curveNames) == 0x30, "HEU_AssetPreset._curveNames offset mismatch");
static_assert(offsetof(HEU_AssetPreset, _curvePresets) == 0x38, "HEU_AssetPreset._curvePresets offset mismatch");
static_assert(offsetof(HEU_AssetPreset, inputPresets) == 0x40, "HEU_AssetPreset.inputPresets offset mismatch");
static_assert(offsetof(HEU_AssetPreset, volumeCachePresets) == 0x48, "HEU_AssetPreset.volumeCachePresets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
