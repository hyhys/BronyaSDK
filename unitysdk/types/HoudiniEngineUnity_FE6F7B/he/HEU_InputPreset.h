#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_InputNode__InputObjectType.h"

#define HOUDINIENGINEUNITY_HEU_INPUTPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8B1570)
#define HOUDINIENGINEUNITY_HEU_INPUTPRESET_GET_INPUTOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E8BC0)
#define HOUDINIENGINEUNITY_HEU_INPUTPRESET_SET_INPUTOBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1D8E8BE0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41999u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__inputObjectType = 0x10u;
    static constexpr ::std::size_t kField__inputObjectPresets = 0x18u;
    static constexpr ::std::size_t kField__inputAssetName = 0x20u;
    static constexpr ::std::size_t kField__inputIndex = 0x28u;
    static constexpr ::std::size_t kField__inputName = 0x30u;
    static constexpr ::std::size_t kField__keepWorldTransform = 0x38u;
    static constexpr ::std::size_t kField__packGeometryBeforeMerging = 0x39u;
    static constexpr ::std::size_t kField__inputAssetPresets = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8B1570u;
    static constexpr ::std::uintptr_t kRva_get_InputObjectType = 0x1D8E8BC0u;
    static constexpr ::std::uintptr_t kRva_set_InputObjectType = 0x1D8E8BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputPreset_TypeDefinitionIndex = 41999u;
#pragma pack(push, 1)
class HEU_InputPreset : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_InputNode__InputObjectType _inputObjectType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppList<::HoudiniEngineUnity::HEU_InputObjectPreset*>* _inputObjectPresets; // 0x18
    ::System::String* _inputAssetName; // 0x20
    ::System::Int32 _inputIndex; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* _inputName; // 0x30
    ::System::Boolean _keepWorldTransform; // 0x38
    ::System::Boolean _packGeometryBeforeMerging; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::Il2CppList<::HoudiniEngineUnity::HEU_InputAssetPreset*>* _inputAssetPresets; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8B1570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InputObjectType = ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputObjectType { static constexpr ::std::uintptr_t rva = 0x1D8E8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputObjectType"; using Fn = Fn_get_InputObjectType; };
    ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper get_InputObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTPRESET_GET_INPUTOBJECTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_InputObjectTypeWrapper (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTPRESET_GET_INPUTOBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InputObjectType = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper, const ::MethodInfo*);
    struct Hook_set_InputObjectType { static constexpr ::std::uintptr_t rva = 0x1D8E8BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputObjectType"; using Fn = Fn_set_InputObjectType; };
    ::System::Void set_InputObjectType(::HoudiniEngineUnity::HEU_InputObjectTypeWrapper a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTPRESET_SET_INPUTOBJECTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectTypeWrapper, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTPRESET_SET_INPUTOBJECTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputPreset) == 0x48, "HEU_InputPreset size mismatch");
static_assert(offsetof(HEU_InputPreset, _inputObjectType) == 0x10, "HEU_InputPreset._inputObjectType offset mismatch");
static_assert(offsetof(HEU_InputPreset, _inputObjectPresets) == 0x18, "HEU_InputPreset._inputObjectPresets offset mismatch");
static_assert(offsetof(HEU_InputPreset, _inputAssetName) == 0x20, "HEU_InputPreset._inputAssetName offset mismatch");
static_assert(offsetof(HEU_InputPreset, _inputIndex) == 0x28, "HEU_InputPreset._inputIndex offset mismatch");
static_assert(offsetof(HEU_InputPreset, _inputName) == 0x30, "HEU_InputPreset._inputName offset mismatch");
static_assert(offsetof(HEU_InputPreset, _keepWorldTransform) == 0x38, "HEU_InputPreset._keepWorldTransform offset mismatch");
static_assert(offsetof(HEU_InputPreset, _packGeometryBeforeMerging) == 0x39, "HEU_InputPreset._packGeometryBeforeMerging offset mismatch");
static_assert(offsetof(HEU_InputPreset, _inputAssetPresets) == 0x40, "HEU_InputPreset._inputAssetPresets offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
