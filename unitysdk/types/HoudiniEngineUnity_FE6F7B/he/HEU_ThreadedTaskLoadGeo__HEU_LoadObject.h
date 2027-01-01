#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_HEU_LOADOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1D937D80)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ThreadedTaskLoadGeo__HEU_LoadObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42250u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__instancerBuffers = 0x10u;
    static constexpr ::std::size_t kField__meshBuffers = 0x18u;
    static constexpr ::std::size_t kField__terrainBuffers = 0x20u;
    static constexpr ::std::size_t kField__displayNodeID = 0x28u;
    static constexpr ::std::size_t kField__objectNodeID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D937D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ThreadedTaskLoadGeo__HEU_LoadObject_TypeDefinitionIndex = 42250u;
#pragma pack(push, 1)
class HEU_ThreadedTaskLoadGeo__HEU_LoadObject : public ::Il2CppObject {
public:
    ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferInstancer*>* _instancerBuffers; // 0x10
    ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferMesh*>* _meshBuffers; // 0x18
    ::Il2CppList<::HoudiniEngineUnity::HEU_LoadBufferVolume*>* _terrainBuffers; // 0x20
    ::System::Int32 _displayNodeID; // 0x28
    ::System::Int32 _objectNodeID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D937D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_HEU_LOADOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADEDTASKLOADGEO_HEU_LOADOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ThreadedTaskLoadGeo__HEU_LoadObject) == 0x30, "HEU_ThreadedTaskLoadGeo__HEU_LoadObject size mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadObject, _instancerBuffers) == 0x10, "HEU_ThreadedTaskLoadGeo__HEU_LoadObject._instancerBuffers offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadObject, _meshBuffers) == 0x18, "HEU_ThreadedTaskLoadGeo__HEU_LoadObject._meshBuffers offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadObject, _terrainBuffers) == 0x20, "HEU_ThreadedTaskLoadGeo__HEU_LoadObject._terrainBuffers offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadObject, _displayNodeID) == 0x28, "HEU_ThreadedTaskLoadGeo__HEU_LoadObject._displayNodeID offset mismatch");
static_assert(offsetof(HEU_ThreadedTaskLoadGeo__HEU_LoadObject, _objectNodeID) == 0x2C, "HEU_ThreadedTaskLoadGeo__HEU_LoadObject._objectNodeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
