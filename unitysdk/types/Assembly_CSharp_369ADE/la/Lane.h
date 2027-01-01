#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/la/LaneSpecialType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LANE_CTOR_OFFSET UNITYSDK_OFFSET(0xC84F3D0)
#define LANE_FDFLDCEFDOE_OFFSET UNITYSDK_OFFSET(0xC84ECD0)
#define LANE_CBHCBKNDPAM_OFFSET UNITYSDK_OFFSET(0xC84EEA0)
#define LANE_DCCOFIEJIAA_OFFSET UNITYSDK_OFFSET(0xC84F150)

namespace offsets {
struct Lane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48954u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LaneWidth = 0x10u;
    static constexpr ::std::size_t kField_PositionOffset = 0x14u;
    static constexpr ::std::size_t kField_IsSameWay = 0x18u;
    static constexpr ::std::size_t kField_Weight = 0x1Cu;
    static constexpr ::std::size_t kField_LaneType = 0x20u;
    static constexpr ::std::size_t kField_Rules = 0x28u;
    static constexpr ::std::size_t kField_ParentRoad = 0x30u;
    static constexpr ::std::size_t kField_SpawnTimer = 0x38u;
    static constexpr ::std::size_t kField_NextSpawnInterval = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC84F3D0u;
    static constexpr ::std::uintptr_t kRva_FDFLDCEFDOE = 0xC84ECD0u;
    static constexpr ::std::uintptr_t kRva_CBHCBKNDPAM = 0xC84EEA0u;
    static constexpr ::std::uintptr_t kRva_DCCOFIEJIAA = 0xC84F150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Lane_TypeDefinitionIndex = 48954u;
#pragma pack(push, 1)
class Lane : public ::Il2CppObject {
public:
    ::System::Single LaneWidth; // 0x10
    ::System::Single PositionOffset; // 0x14
    ::System::Boolean IsSameWay; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single Weight; // 0x1C
    ::LaneSpecialType LaneType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppList<::CarFlowIntersectionRule*>* Rules; // 0x28
    ::CarFlowRoad* ParentRoad; // 0x30
    ::System::Single SpawnTimer; // 0x38
    ::System::Single NextSpawnInterval; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC84F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LANE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LANE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDFLDCEFDOE = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FDFLDCEFDOE { static constexpr ::std::uintptr_t rva = 0xC84ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDFLDCEFDOE"; using Fn = Fn_FDFLDCEFDOE; };
    ::UnityEngine::Vector3 FDFLDCEFDOE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LANE_FDFLDCEFDOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LANE_FDFLDCEFDOE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBHCBKNDPAM = ::Il2CppObject* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CBHCBKNDPAM { static constexpr ::std::uintptr_t rva = 0xC84EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBHCBKNDPAM"; using Fn = Fn_CBHCBKNDPAM; };
    ::Il2CppObject* CBHCBKNDPAM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LANE_CBHCBKNDPAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LANE_CBHCBKNDPAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCCOFIEJIAA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DCCOFIEJIAA { static constexpr ::std::uintptr_t rva = 0xC84F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCCOFIEJIAA"; using Fn = Fn_DCCOFIEJIAA; };
    ::System::Int32 DCCOFIEJIAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LANE_DCCOFIEJIAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LANE_DCCOFIEJIAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Lane) == 0x40, "Lane size mismatch");
static_assert(offsetof(Lane, LaneWidth) == 0x10, "Lane.LaneWidth offset mismatch");
static_assert(offsetof(Lane, PositionOffset) == 0x14, "Lane.PositionOffset offset mismatch");
static_assert(offsetof(Lane, IsSameWay) == 0x18, "Lane.IsSameWay offset mismatch");
static_assert(offsetof(Lane, Weight) == 0x1C, "Lane.Weight offset mismatch");
static_assert(offsetof(Lane, LaneType) == 0x20, "Lane.LaneType offset mismatch");
static_assert(offsetof(Lane, Rules) == 0x28, "Lane.Rules offset mismatch");
static_assert(offsetof(Lane, ParentRoad) == 0x30, "Lane.ParentRoad offset mismatch");
static_assert(offsetof(Lane, SpawnTimer) == 0x38, "Lane.SpawnTimer offset mismatch");
static_assert(offsetof(Lane, NextSpawnInterval) == 0x3C, "Lane.NextSpawnInterval offset mismatch");
UNITYSDK_DIAG_POP
