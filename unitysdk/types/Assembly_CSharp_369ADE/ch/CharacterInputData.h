#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_GAMECORE_CHARACTERINPUTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFA57430)
#define RPG_GAMECORE_CHARACTERINPUTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xFA56F00)
#define RPG_GAMECORE_CHARACTERINPUTDATA_RESET_OFFSET UNITYSDK_OFFSET(0xFA56F90)
#define RPG_GAMECORE_CHARACTERINPUTDATA_CLEARSTEER_OFFSET UNITYSDK_OFFSET(0xFA57010)
#define RPG_GAMECORE_CHARACTERINPUTDATA_CLEARMOVEINPUT_OFFSET UNITYSDK_OFFSET(0xFA57220)
#define RPG_GAMECORE_CHARACTERINPUTDATA_COPY_OFFSET UNITYSDK_OFFSET(0xFA57270)
#define RPG_GAMECORE_CHARACTERINPUTDATA_SET_DESIREDMOVEVECTOR_OFFSET UNITYSDK_OFFSET(0xFA57140)
#define RPG_GAMECORE_CHARACTERINPUTDATA_GET_DESIREDMOVEVECTOR_OFFSET UNITYSDK_OFFSET(0xFA57410)

namespace RPG::GameCore {
namespace offsets {
struct CharacterInputData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59364u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DesiredMoveMag = 0x10u;
    static constexpr ::std::size_t kField_NavigationToTargetRestrict = 0x14u;
    static constexpr ::std::size_t kField_TriggerSkill = 0x15u;
    static constexpr ::std::size_t kField_MovingSteerOnly = 0x16u;
    static constexpr ::std::size_t kField_TriggerAttack = 0x17u;
    static constexpr ::std::size_t kField_NavigationFinishedConstraint = 0x18u;
    static constexpr ::std::size_t kField_MotionFlag = 0x30u;
    static constexpr ::std::size_t kField_DesiredTarget = 0x34u;
    static constexpr ::std::size_t kField_CacheAttack = 0x40u;
    static constexpr ::std::size_t kField_NavigationMoveCheck = 0x41u;
    static constexpr ::std::size_t kField_TriggerAlert = 0x42u;
    static constexpr ::std::size_t kField_NavigationToTarget = 0x43u;
    static constexpr ::std::size_t kField_CacheSkill = 0x44u;
    static constexpr ::std::size_t kField_IsInTurnBack = 0x45u;
    static constexpr ::std::size_t kField_RushMoveFlag = 0x46u;
    static constexpr ::std::size_t kField_DeltaPosition = 0x48u;
    static constexpr ::std::size_t kField_MoveTime = 0x54u;
    static constexpr ::std::size_t kField__desiredMoveVector = 0x58u;
    static constexpr ::std::size_t kField_DesireDirectionAngle = 0x64u;
    static constexpr ::std::size_t kField_OverrideTurnSpeed = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA57430u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFA56F00u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFA56F90u;
    static constexpr ::std::uintptr_t kRva_ClearSteer = 0xFA57010u;
    static constexpr ::std::uintptr_t kRva_ClearMoveInput = 0xFA57220u;
    static constexpr ::std::uintptr_t kRva_Copy = 0xFA57270u;
    static constexpr ::std::uintptr_t kRva_set_DesiredMoveVector = 0xFA57140u;
    static constexpr ::std::uintptr_t kRva_get_DesiredMoveVector = 0xFA57410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterInputData_TypeDefinitionIndex = 59364u;
#pragma pack(push, 1)
class CharacterInputData : public ::Il2CppObject {
public:
    ::System::Single DesiredMoveMag; // 0x10
    ::System::Boolean NavigationToTargetRestrict; // 0x14
    ::System::Boolean TriggerSkill; // 0x15
    ::System::Boolean MovingSteerOnly; // 0x16
    ::System::Boolean TriggerAttack; // 0x17
    ::std::uint8_t NavigationFinishedConstraint[0x18]; // 0x18 (opaque: System.Nullable<OHLGGCHBGJK>)
    ::RPG::GameCore::CharacterMotionFlag MotionFlag; // 0x30
    ::RPG::MVector3 DesiredTarget; // 0x34
    ::System::Boolean CacheAttack; // 0x40
    ::System::Boolean NavigationMoveCheck; // 0x41
    ::System::Boolean TriggerAlert; // 0x42
    ::System::Boolean NavigationToTarget; // 0x43
    ::System::Boolean CacheSkill; // 0x44
    ::System::Boolean IsInTurnBack; // 0x45
    ::System::Boolean RushMoveFlag; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::UnityEngine::Vector3 DeltaPosition; // 0x48
    ::System::Single MoveTime; // 0x54
    ::RPG::MVector3 _desiredMoveVector; // 0x58
    ::System::Single DesireDirectionAngle; // 0x64
    ::System::Single OverrideTurnSpeed; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA57430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERINPUTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERINPUTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFA56F00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERINPUTDATA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERINPUTDATA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFA56F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERINPUTDATA_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERINPUTDATA_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSteer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearSteer { static constexpr ::std::uintptr_t rva = 0xFA57010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSteer"; using Fn = Fn_ClearSteer; };
    ::System::Void ClearSteer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERINPUTDATA_CLEARSTEER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERINPUTDATA_CLEARSTEER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearMoveInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMoveInput { static constexpr ::std::uintptr_t rva = 0xFA57220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMoveInput"; using Fn = Fn_ClearMoveInput; };
    ::System::Void ClearMoveInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERINPUTDATA_CLEARMOVEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERINPUTDATA_CLEARMOVEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0xFA57270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Void Copy(::RPG::GameCore::CharacterInputData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERINPUTDATA_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CharacterInputData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERINPUTDATA_COPY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_DesiredMoveVector = ::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_set_DesiredMoveVector { static constexpr ::std::uintptr_t rva = 0xFA57140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesiredMoveVector"; using Fn = Fn_set_DesiredMoveVector; };
    ::System::Void set_DesiredMoveVector(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERINPUTDATA_SET_DESIREDMOVEVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERINPUTDATA_SET_DESIREDMOVEVECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DesiredMoveVector = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesiredMoveVector { static constexpr ::std::uintptr_t rva = 0xFA57410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DesiredMoveVector"; using Fn = Fn_get_DesiredMoveVector; };
    ::RPG::MVector3 get_DesiredMoveVector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERINPUTDATA_GET_DESIREDMOVEVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERINPUTDATA_GET_DESIREDMOVEVECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterInputData) == 0x70, "CharacterInputData size mismatch");
static_assert(offsetof(CharacterInputData, DesiredMoveMag) == 0x10, "CharacterInputData.DesiredMoveMag offset mismatch");
static_assert(offsetof(CharacterInputData, NavigationToTargetRestrict) == 0x14, "CharacterInputData.NavigationToTargetRestrict offset mismatch");
static_assert(offsetof(CharacterInputData, TriggerSkill) == 0x15, "CharacterInputData.TriggerSkill offset mismatch");
static_assert(offsetof(CharacterInputData, MovingSteerOnly) == 0x16, "CharacterInputData.MovingSteerOnly offset mismatch");
static_assert(offsetof(CharacterInputData, TriggerAttack) == 0x17, "CharacterInputData.TriggerAttack offset mismatch");
static_assert(offsetof(CharacterInputData, NavigationFinishedConstraint) == 0x18, "CharacterInputData.NavigationFinishedConstraint offset mismatch");
static_assert(offsetof(CharacterInputData, MotionFlag) == 0x30, "CharacterInputData.MotionFlag offset mismatch");
static_assert(offsetof(CharacterInputData, DesiredTarget) == 0x34, "CharacterInputData.DesiredTarget offset mismatch");
static_assert(offsetof(CharacterInputData, CacheAttack) == 0x40, "CharacterInputData.CacheAttack offset mismatch");
static_assert(offsetof(CharacterInputData, NavigationMoveCheck) == 0x41, "CharacterInputData.NavigationMoveCheck offset mismatch");
static_assert(offsetof(CharacterInputData, TriggerAlert) == 0x42, "CharacterInputData.TriggerAlert offset mismatch");
static_assert(offsetof(CharacterInputData, NavigationToTarget) == 0x43, "CharacterInputData.NavigationToTarget offset mismatch");
static_assert(offsetof(CharacterInputData, CacheSkill) == 0x44, "CharacterInputData.CacheSkill offset mismatch");
static_assert(offsetof(CharacterInputData, IsInTurnBack) == 0x45, "CharacterInputData.IsInTurnBack offset mismatch");
static_assert(offsetof(CharacterInputData, RushMoveFlag) == 0x46, "CharacterInputData.RushMoveFlag offset mismatch");
static_assert(offsetof(CharacterInputData, DeltaPosition) == 0x48, "CharacterInputData.DeltaPosition offset mismatch");
static_assert(offsetof(CharacterInputData, MoveTime) == 0x54, "CharacterInputData.MoveTime offset mismatch");
static_assert(offsetof(CharacterInputData, _desiredMoveVector) == 0x58, "CharacterInputData._desiredMoveVector offset mismatch");
static_assert(offsetof(CharacterInputData, DesireDirectionAngle) == 0x64, "CharacterInputData.DesireDirectionAngle offset mismatch");
static_assert(offsetof(CharacterInputData, OverrideTurnSpeed) == 0x68, "CharacterInputData.OverrideTurnSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
