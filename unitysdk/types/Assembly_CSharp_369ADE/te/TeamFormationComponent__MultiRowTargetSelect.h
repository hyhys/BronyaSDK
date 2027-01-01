#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BEABFKCFPNC.h"

#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFC58560)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_PREPARE_OFFSET UNITYSDK_OFFSET(0xFC555C0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_GETLEFTADJOINENTITY_OFFSET UNITYSDK_OFFSET(0xFC71000)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_GETRIGHTADJOINENTITY_OFFSET UNITYSDK_OFFSET(0xFC71060)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_INTERNALGETLEFTADJOINENTITY_OFFSET UNITYSDK_OFFSET(0xFC710C0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_INTERNALGETRIGHTADJOINENTITY_OFFSET UNITYSDK_OFFSET(0xFC71190)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_RELEASE_OFFSET UNITYSDK_OFFSET(0xFC71270)

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationComponent__MultiRowTargetSelector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60067u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__finalFormationList = 0x10u;
    static constexpr ::std::size_t kField__row0FormationList = 0x18u;
    static constexpr ::std::size_t kField__row1FormationList = 0x20u;
    static constexpr ::std::size_t kField_m_RghtIteration = 0x28u;
    static constexpr ::std::size_t kField_m_MainTargetRowFormationPos = 0x2Cu;
    static constexpr ::std::size_t kField__leftIteration = 0x34u;
    static constexpr ::std::size_t kField_m_InverseFlag = 0x38u;
    static constexpr ::std::size_t kField_m_InProcess = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC58560u;
    static constexpr ::std::uintptr_t kRva_Prepare = 0xFC555C0u;
    static constexpr ::std::uintptr_t kRva_GetLeftAdjoinEntity = 0xFC71000u;
    static constexpr int kSlot_GetLeftAdjoinEntity = 4;
    static constexpr ::std::uintptr_t kRva_GetRightAdjoinEntity = 0xFC71060u;
    static constexpr int kSlot_GetRightAdjoinEntity = 5;
    static constexpr ::std::uintptr_t kRva_m_InternalGetLeftAdjoinEntity = 0xFC710C0u;
    static constexpr ::std::uintptr_t kRva_m_InternalGetRightAdjoinEntity = 0xFC71190u;
    static constexpr ::std::uintptr_t kRva_Release = 0xFC71270u;
    static constexpr int kSlot_Release = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamFormationComponent__MultiRowTargetSelector_TypeDefinitionIndex = 60067u;
#pragma pack(push, 1)
class TeamFormationComponent__MultiRowTargetSelector : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::TeamFormationComponent__MultiRowTargetSelector__u_u_c;
    ::Il2CppList<::CJEEJFDPPNG*>* _finalFormationList; // 0x10
    ::Il2CppList<::CJEEJFDPPNG*>* _row0FormationList; // 0x18
    ::Il2CppList<::CJEEJFDPPNG*>* _row1FormationList; // 0x20
    ::System::Int32 m_RghtIteration; // 0x28
    ::BEABFKCFPNC m_MainTargetRowFormationPos; // 0x2C
    ::System::Int32 _leftIteration; // 0x34
    ::System::Boolean m_InverseFlag; // 0x38
    ::System::Boolean m_InProcess; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC58560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Prepare = ::System::Void (*)(void*, ::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Prepare { static constexpr ::std::uintptr_t rva = 0xFC555C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Prepare"; using Fn = Fn_Prepare; };
    ::System::Void Prepare(::RPG::GameCore::TeamFormationComponent* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::TeamMemberCountingOption a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamFormationComponent*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TeamMemberCountingOption, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_PREPARE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetLeftAdjoinEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLeftAdjoinEntity { static constexpr ::std::uintptr_t rva = 0xFC71000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetLeftAdjoinEntity"; using Fn = Fn_GetLeftAdjoinEntity; };
    ::RPG::GameCore::GameEntity* GetLeftAdjoinEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_GETLEFTADJOINENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_GETLEFTADJOINENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_GetLeftAdjoinEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetRightAdjoinEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRightAdjoinEntity { static constexpr ::std::uintptr_t rva = 0xFC71060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRightAdjoinEntity"; using Fn = Fn_GetRightAdjoinEntity; };
    ::RPG::GameCore::GameEntity* GetRightAdjoinEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_GETRIGHTADJOINENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_GETRIGHTADJOINENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_GetRightAdjoinEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_InternalGetLeftAdjoinEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_InternalGetLeftAdjoinEntity { static constexpr ::std::uintptr_t rva = 0xFC710C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InternalGetLeftAdjoinEntity"; using Fn = Fn_m_InternalGetLeftAdjoinEntity; };
    ::RPG::GameCore::GameEntity* m_InternalGetLeftAdjoinEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_INTERNALGETLEFTADJOINENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_INTERNALGETLEFTADJOINENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InternalGetRightAdjoinEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_m_InternalGetRightAdjoinEntity { static constexpr ::std::uintptr_t rva = 0xFC71190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InternalGetRightAdjoinEntity"; using Fn = Fn_m_InternalGetRightAdjoinEntity; };
    ::RPG::GameCore::GameEntity* m_InternalGetRightAdjoinEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_INTERNALGETRIGHTADJOINENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_INTERNALGETRIGHTADJOINENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Release = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xFC71270u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWTARGETSELECTOR_RELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Release() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamFormationComponent__MultiRowTargetSelector) == 0x40, "TeamFormationComponent__MultiRowTargetSelector size mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowTargetSelector, _finalFormationList) == 0x10, "TeamFormationComponent__MultiRowTargetSelector._finalFormationList offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowTargetSelector, _row0FormationList) == 0x18, "TeamFormationComponent__MultiRowTargetSelector._row0FormationList offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowTargetSelector, _row1FormationList) == 0x20, "TeamFormationComponent__MultiRowTargetSelector._row1FormationList offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowTargetSelector, m_RghtIteration) == 0x28, "TeamFormationComponent__MultiRowTargetSelector.m_RghtIteration offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowTargetSelector, m_MainTargetRowFormationPos) == 0x2C, "TeamFormationComponent__MultiRowTargetSelector.m_MainTargetRowFormationPos offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowTargetSelector, _leftIteration) == 0x34, "TeamFormationComponent__MultiRowTargetSelector._leftIteration offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowTargetSelector, m_InverseFlag) == 0x38, "TeamFormationComponent__MultiRowTargetSelector.m_InverseFlag offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowTargetSelector, m_InProcess) == 0x39, "TeamFormationComponent__MultiRowTargetSelector.m_InProcess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
