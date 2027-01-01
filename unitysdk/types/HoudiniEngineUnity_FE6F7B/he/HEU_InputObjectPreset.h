#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_INPUTOBJECTPRESET_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E3A10)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InputObjectPreset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42000u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__gameObjectName = 0x10u;
    static constexpr ::std::size_t kField__isSceneObject = 0x18u;
    static constexpr ::std::size_t kField__gameObject = 0x20u;
    static constexpr ::std::size_t kField__useTransformOffset = 0x28u;
    static constexpr ::std::size_t kField__translateOffset = 0x2Cu;
    static constexpr ::std::size_t kField__rotateOffset = 0x38u;
    static constexpr ::std::size_t kField__scaleOffset = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E3A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InputObjectPreset_TypeDefinitionIndex = 42000u;
#pragma pack(push, 1)
class HEU_InputObjectPreset : public ::Il2CppObject {
public:
    ::System::String* _gameObjectName; // 0x10
    ::System::Boolean _isSceneObject; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::GameObject* _gameObject; // 0x20
    ::System::Boolean _useTransformOffset; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::UnityEngine::Vector3 _translateOffset; // 0x2C
    ::UnityEngine::Vector3 _rotateOffset; // 0x38
    ::UnityEngine::Vector3 _scaleOffset; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INPUTOBJECTPRESET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INPUTOBJECTPRESET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InputObjectPreset) == 0x50, "HEU_InputObjectPreset size mismatch");
static_assert(offsetof(HEU_InputObjectPreset, _gameObjectName) == 0x10, "HEU_InputObjectPreset._gameObjectName offset mismatch");
static_assert(offsetof(HEU_InputObjectPreset, _isSceneObject) == 0x18, "HEU_InputObjectPreset._isSceneObject offset mismatch");
static_assert(offsetof(HEU_InputObjectPreset, _gameObject) == 0x20, "HEU_InputObjectPreset._gameObject offset mismatch");
static_assert(offsetof(HEU_InputObjectPreset, _useTransformOffset) == 0x28, "HEU_InputObjectPreset._useTransformOffset offset mismatch");
static_assert(offsetof(HEU_InputObjectPreset, _translateOffset) == 0x2C, "HEU_InputObjectPreset._translateOffset offset mismatch");
static_assert(offsetof(HEU_InputObjectPreset, _rotateOffset) == 0x38, "HEU_InputObjectPreset._rotateOffset offset mismatch");
static_assert(offsetof(HEU_InputObjectPreset, _scaleOffset) == 0x44, "HEU_InputObjectPreset._scaleOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
