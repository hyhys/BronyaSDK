#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CROWDUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE89930)
#define RPG_CLIENT_CROWDUNIT_GET_UNITGROUPIDX_OFFSET UNITYSDK_OFFSET(0xDE89910)
#define RPG_CLIENT_CROWDUNIT_SET_UNITGROUPIDX_OFFSET UNITYSDK_OFFSET(0xDE89920)

namespace RPG::Client {
namespace offsets {
struct CrowdUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73668u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CrowdGoIdx = 0x10u;
    static constexpr ::std::size_t kField_Translation = 0x14u;
    static constexpr ::std::size_t kField_Rotation = 0x20u;
    static constexpr ::std::size_t kField_Scale = 0x2Cu;
    static constexpr ::std::size_t kField_AnimationPhaseOffset = 0x38u;
    static constexpr ::std::size_t kField_CurvePhaseOffset = 0x3Cu;
    static constexpr ::std::size_t kField_m_Owner = 0x40u;
    static constexpr ::std::size_t kField_m_UnitGroupIdx = 0x48u;
    static constexpr ::std::size_t kField_m_EditNode = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE89930u;
    static constexpr ::std::uintptr_t kRva_get_UnitGroupIdx = 0xDE89910u;
    static constexpr ::std::uintptr_t kRva_set_UnitGroupIdx = 0xDE89920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdUnit_TypeDefinitionIndex = 73668u;
#pragma pack(push, 1)
class CrowdUnit : public ::Il2CppObject {
public:
    ::System::Int32 CrowdGoIdx; // 0x10
    ::UnityEngine::Vector3 Translation; // 0x14
    ::UnityEngine::Vector3 Rotation; // 0x20
    ::UnityEngine::Vector3 Scale; // 0x2C
    ::System::Single AnimationPhaseOffset; // 0x38
    ::System::Single CurvePhaseOffset; // 0x3C
    ::RPG::Client::Effect_GPUCrowdAnimation* m_Owner; // 0x40
    ::System::Int32 m_UnitGroupIdx; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::Transform* m_EditNode; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE89930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitGroupIdx = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitGroupIdx { static constexpr ::std::uintptr_t rva = 0xDE89910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitGroupIdx"; using Fn = Fn_get_UnitGroupIdx; };
    ::System::Int32 get_UnitGroupIdx(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDUNIT_GET_UNITGROUPIDX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDUNIT_GET_UNITGROUPIDX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnitGroupIdx = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UnitGroupIdx { static constexpr ::std::uintptr_t rva = 0xDE89920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnitGroupIdx"; using Fn = Fn_set_UnitGroupIdx; };
    ::System::Void set_UnitGroupIdx(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CROWDUNIT_SET_UNITGROUPIDX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CROWDUNIT_SET_UNITGROUPIDX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdUnit) == 0x58, "CrowdUnit size mismatch");
static_assert(offsetof(CrowdUnit, CrowdGoIdx) == 0x10, "CrowdUnit.CrowdGoIdx offset mismatch");
static_assert(offsetof(CrowdUnit, Translation) == 0x14, "CrowdUnit.Translation offset mismatch");
static_assert(offsetof(CrowdUnit, Rotation) == 0x20, "CrowdUnit.Rotation offset mismatch");
static_assert(offsetof(CrowdUnit, Scale) == 0x2C, "CrowdUnit.Scale offset mismatch");
static_assert(offsetof(CrowdUnit, AnimationPhaseOffset) == 0x38, "CrowdUnit.AnimationPhaseOffset offset mismatch");
static_assert(offsetof(CrowdUnit, CurvePhaseOffset) == 0x3C, "CrowdUnit.CurvePhaseOffset offset mismatch");
static_assert(offsetof(CrowdUnit, m_Owner) == 0x40, "CrowdUnit.m_Owner offset mismatch");
static_assert(offsetof(CrowdUnit, m_UnitGroupIdx) == 0x48, "CrowdUnit.m_UnitGroupIdx offset mismatch");
static_assert(offsetof(CrowdUnit, m_EditNode) == 0x50, "CrowdUnit.m_EditNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
