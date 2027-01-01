#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CUSTOMRP_MESHLINEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC46A30)
#define RPG_CUSTOMRP_MESHLINEDATA_RESET_OFFSET UNITYSDK_OFFSET(0x1EC469B0)

namespace RPG::CustomRP {
namespace offsets {
struct MeshLineData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39522u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mpb = 0x10u;
    static constexpr ::std::size_t kField_m = 0x18u;
    static constexpr ::std::size_t kField_t = 0x20u;
    static constexpr ::std::size_t kField_aabb = 0x28u;
    static constexpr ::std::size_t kField_meshOffset = 0x40u;
    static constexpr ::std::size_t kField_instanceCount = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC46A30u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EC469B0u;
    static constexpr int kSlot_Reset = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshLineData_TypeDefinitionIndex = 39522u;
#pragma pack(push, 1)
class MeshLineData : public ::Il2CppObject {
public:
    ::UnityEngine::MaterialPropertyBlock* mpb; // 0x10
    ::UnityEngine::Mesh* m; // 0x18
    ::UnityEngine::Transform* t; // 0x20
    ::UnityEngine::Bounds aabb; // 0x28
    ::System::Int32 meshOffset; // 0x40
    ::System::Int32 instanceCount; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC46A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESHLINEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESHLINEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EC469B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MESHLINEDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MESHLINEDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshLineData) == 0x48, "MeshLineData size mismatch");
static_assert(offsetof(MeshLineData, mpb) == 0x10, "MeshLineData.mpb offset mismatch");
static_assert(offsetof(MeshLineData, m) == 0x18, "MeshLineData.m offset mismatch");
static_assert(offsetof(MeshLineData, t) == 0x20, "MeshLineData.t offset mismatch");
static_assert(offsetof(MeshLineData, aabb) == 0x28, "MeshLineData.aabb offset mismatch");
static_assert(offsetof(MeshLineData, meshOffset) == 0x40, "MeshLineData.meshOffset offset mismatch");
static_assert(offsetof(MeshLineData, instanceCount) == 0x44, "MeshLineData.instanceCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
