#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_OBJECTINSTANCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8EFCE0)
#define HOUDINIENGINEUNITY_HEU_OBJECTINSTANCEINFO_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D8EFB00)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ObjectInstanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42046u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__instancedInputs = 0x18u;
    static constexpr ::std::size_t kField__partTarget = 0x20u;
    static constexpr ::std::size_t kField__instancedObjectNodeID = 0x28u;
    static constexpr ::std::size_t kField__instancedObjectPath = 0x30u;
    static constexpr ::std::size_t kField__instances = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8EFCE0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D8EFB00u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ObjectInstanceInfo_TypeDefinitionIndex = 42046u;
#pragma pack(push, 1)
class HEU_ObjectInstanceInfo : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::HoudiniEngineUnity::HEU_InstancedInput*>* _instancedInputs; // 0x18
    ::HoudiniEngineUnity::HEU_PartData* _partTarget; // 0x20
    ::System::Int32 _instancedObjectNodeID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* _instancedObjectPath; // 0x30
    ::Il2CppList<::UnityEngine::GameObject*>* _instances; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8EFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTINSTANCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTINSTANCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ObjectInstanceInfo*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D8EFB00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_ObjectInstanceInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_OBJECTINSTANCEINFO_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_ObjectInstanceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_OBJECTINSTANCEINFO_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_ObjectInstanceInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ObjectInstanceInfo) == 0x40, "HEU_ObjectInstanceInfo size mismatch");
static_assert(offsetof(HEU_ObjectInstanceInfo, _instancedInputs) == 0x18, "HEU_ObjectInstanceInfo._instancedInputs offset mismatch");
static_assert(offsetof(HEU_ObjectInstanceInfo, _partTarget) == 0x20, "HEU_ObjectInstanceInfo._partTarget offset mismatch");
static_assert(offsetof(HEU_ObjectInstanceInfo, _instancedObjectNodeID) == 0x28, "HEU_ObjectInstanceInfo._instancedObjectNodeID offset mismatch");
static_assert(offsetof(HEU_ObjectInstanceInfo, _instancedObjectPath) == 0x30, "HEU_ObjectInstanceInfo._instancedObjectPath offset mismatch");
static_assert(offsetof(HEU_ObjectInstanceInfo, _instances) == 0x38, "HEU_ObjectInstanceInfo._instances offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
