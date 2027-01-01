#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/he/HEU_GenerateGeoCache__HEU_ColliderInfo__Coll.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/me/MeshTopology.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_HEU_COLLIDERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1D898270)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GenerateGeoCache__HEU_ColliderInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42268u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__collisionGroupName = 0x10u;
    static constexpr ::std::size_t kField__collisionVertices = 0x18u;
    static constexpr ::std::size_t kField__collisionIndices = 0x20u;
    static constexpr ::std::size_t kField__colliderSize = 0x28u;
    static constexpr ::std::size_t kField__colliderCenter = 0x34u;
    static constexpr ::std::size_t kField__colliderRadius = 0x40u;
    static constexpr ::std::size_t kField__isTrigger = 0x44u;
    static constexpr ::std::size_t kField__convexCollider = 0x45u;
    static constexpr ::std::size_t kField__meshTopology = 0x48u;
    static constexpr ::std::size_t kField__colliderType = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D898270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GenerateGeoCache__HEU_ColliderInfo_TypeDefinitionIndex = 42268u;
#pragma pack(push, 1)
class HEU_GenerateGeoCache__HEU_ColliderInfo : public ::Il2CppObject {
public:
    using ColliderType = ::HoudiniEngineUnity::HEU_GenerateGeoCache__HEU_ColliderInfo__ColliderType;
    ::System::String* _collisionGroupName; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* _collisionVertices; // 0x18
    ::Il2CppArray<::System::Int32>* _collisionIndices; // 0x20
    ::UnityEngine::Vector3 _colliderSize; // 0x28
    ::UnityEngine::Vector3 _colliderCenter; // 0x34
    ::System::Single _colliderRadius; // 0x40
    ::System::Boolean _isTrigger; // 0x44
    ::System::Boolean _convexCollider; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::UnityEngine::MeshTopology _meshTopology; // 0x48
    ::HoudiniEngineUnity::HEU_GenerateGeoCache__HEU_ColliderInfo__ColliderType _colliderType; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D898270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_HEU_COLLIDERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_GENERATEGEOCACHE_HEU_COLLIDERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GenerateGeoCache__HEU_ColliderInfo) == 0x50, "HEU_GenerateGeoCache__HEU_ColliderInfo size mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _collisionGroupName) == 0x10, "HEU_GenerateGeoCache__HEU_ColliderInfo._collisionGroupName offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _collisionVertices) == 0x18, "HEU_GenerateGeoCache__HEU_ColliderInfo._collisionVertices offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _collisionIndices) == 0x20, "HEU_GenerateGeoCache__HEU_ColliderInfo._collisionIndices offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _colliderSize) == 0x28, "HEU_GenerateGeoCache__HEU_ColliderInfo._colliderSize offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _colliderCenter) == 0x34, "HEU_GenerateGeoCache__HEU_ColliderInfo._colliderCenter offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _colliderRadius) == 0x40, "HEU_GenerateGeoCache__HEU_ColliderInfo._colliderRadius offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _isTrigger) == 0x44, "HEU_GenerateGeoCache__HEU_ColliderInfo._isTrigger offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _convexCollider) == 0x45, "HEU_GenerateGeoCache__HEU_ColliderInfo._convexCollider offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _meshTopology) == 0x48, "HEU_GenerateGeoCache__HEU_ColliderInfo._meshTopology offset mismatch");
static_assert(offsetof(HEU_GenerateGeoCache__HEU_ColliderInfo, _colliderType) == 0x4C, "HEU_GenerateGeoCache__HEU_ColliderInfo._colliderType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
