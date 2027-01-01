#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_INSTANCEDINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E9830)
#define HOUDINIENGINEUNITY_HEU_INSTANCEDINPUT_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8E9540)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_InstancedInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42047u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__instancedGameObject = 0x10u;
    static constexpr ::std::size_t kField__rotationOffset = 0x18u;
    static constexpr ::std::size_t kField__scaleOffset = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E9830u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8E9540u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_InstancedInput_TypeDefinitionIndex = 42047u;
#pragma pack(push, 1)
class HEU_InstancedInput : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* _instancedGameObject; // 0x10
    ::UnityEngine::Vector3 _rotationOffset; // 0x18
    ::UnityEngine::Vector3 _scaleOffset; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INSTANCEDINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INSTANCEDINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InstancedInput*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8E9540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_InstancedInput* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_INSTANCEDINPUT_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_InstancedInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_INSTANCEDINPUT_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_InstancedInput* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_InstancedInput) == 0x30, "HEU_InstancedInput size mismatch");
static_assert(offsetof(HEU_InstancedInput, _instancedGameObject) == 0x10, "HEU_InstancedInput._instancedGameObject offset mismatch");
static_assert(offsetof(HEU_InstancedInput, _rotationOffset) == 0x18, "HEU_InstancedInput._rotationOffset offset mismatch");
static_assert(offsetof(HEU_InstancedInput, _scaleOffset) == 0x24, "HEU_InstancedInput._scaleOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
