#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E6270)
#define HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_COPYTO_OFFSET UNITYSDK_OFFSET(0x1D8E6340)
#define HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_SETREFERENCESFROMGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1D8E6E80)
#define HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8E87E0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputObjectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42040u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__gameObject = 0x10u;
    static constexpr ::std::size_t kField__terrainReference = 0x18u;
    static constexpr ::std::size_t kField__boundingVolumeReference = 0x20u;
    static constexpr ::std::size_t kField__syncdTransform = 0x28u;
    static constexpr ::std::size_t kField__syncdChildTransforms = 0x68u;
    static constexpr ::std::size_t kField__useTransformOffset = 0x70u;
    static constexpr ::std::size_t kField__translateOffset = 0x74u;
    static constexpr ::std::size_t kField__rotateOffset = 0x80u;
    static constexpr ::std::size_t kField__scaleOffset = 0x8Cu;
    static constexpr ::std::size_t kField__inputInterfaceType = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E6270u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x1D8E6340u;
    static constexpr ::std::uintptr_t kRva_SetReferencesFromGameObject = 0x1D8E6E80u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8E87E0u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputObjectInfo_TypeDefinitionIndex = 42040u;
#pragma pack(push, 1)
class HEU_InputObjectInfo : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* _gameObject; // 0x10
    ::UnityEngine::Terrain* _terrainReference; // 0x18
    ::HEU_BoundingVolume* _boundingVolumeReference; // 0x20
    ::UnityEngine::Matrix4x4 _syncdTransform; // 0x28
    ::Il2CppList<::UnityEngine::Matrix4x4>* _syncdChildTransforms; // 0x68
    ::System::Boolean _useTransformOffset; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::UnityEngine::Vector3 _translateOffset; // 0x74
    ::UnityEngine::Vector3 _rotateOffset; // 0x80
    ::UnityEngine::Vector3 _scaleOffset; // 0x8C
    ::System::Type* _inputInterfaceType; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectInfo*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x1D8E6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::HoudiniEngineUnity::HEU_InputObjectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetReferencesFromGameObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetReferencesFromGameObject { static constexpr ::std::uintptr_t rva = 0x1D8E6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetReferencesFromGameObject"; using Fn = Fn_SetReferencesFromGameObject; };
    ::System::Void SetReferencesFromGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_SETREFERENCESFROMGAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_SETREFERENCESFROMGAMEOBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectInfo*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8E87E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_InputObjectInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InputObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTOBJECTINFO_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_InputObjectInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputObjectInfo) == 0xA0, "HEU_InputObjectInfo size mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _gameObject) == 0x10, "HEU_InputObjectInfo._gameObject offset mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _terrainReference) == 0x18, "HEU_InputObjectInfo._terrainReference offset mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _boundingVolumeReference) == 0x20, "HEU_InputObjectInfo._boundingVolumeReference offset mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _syncdTransform) == 0x28, "HEU_InputObjectInfo._syncdTransform offset mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _syncdChildTransforms) == 0x68, "HEU_InputObjectInfo._syncdChildTransforms offset mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _useTransformOffset) == 0x70, "HEU_InputObjectInfo._useTransformOffset offset mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _translateOffset) == 0x74, "HEU_InputObjectInfo._translateOffset offset mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _rotateOffset) == 0x80, "HEU_InputObjectInfo._rotateOffset offset mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _scaleOffset) == 0x8C, "HEU_InputObjectInfo._scaleOffset offset mismatch");
static_assert(offsetof(HEU_InputObjectInfo, _inputInterfaceType) == 0x98, "HEU_InputObjectInfo._inputInterfaceType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
