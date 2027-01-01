#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CTOR_OFFSET UNITYSDK_OFFSET(0xF0655B0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF065630)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF061810)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF0623D0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF062430)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF062C20)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_RESET_OFFSET UNITYSDK_OFFSET(0xF0618B0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_CLEARALL_OFFSET UNITYSDK_OFFSET(0xF063F50)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_SETPROPEFFECTACTIVE_OFFSET UNITYSDK_OFFSET(0xF063E20)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_UPDATECONTROLLERSTATE_OFFSET UNITYSDK_OFFSET(0xF064210)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_UPDATEALLCONTROLLERS_OFFSET UNITYSDK_OFFSET(0xF0647E0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_SETALLCONTAINERSACTIVE_OFFSET UNITYSDK_OFFSET(0xF064870)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_GETLOD0PATH_OFFSET UNITYSDK_OFFSET(0xF064A90)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_HMKMFCBCMAC_OFFSET UNITYSDK_OFFSET(0xF064B70)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_FKOIMMDALHH_OFFSET UNITYSDK_OFFSET(0xF065090)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_GOAMLFAHEGB_OFFSET UNITYSDK_OFFSET(0xF062180)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_BDBIICKFDMM_OFFSET UNITYSDK_OFFSET(0xF0635F0)
#define RPG_CLIENT_PROP_ADJUSTCONTAINER_LIIONILJCAP_OFFSET UNITYSDK_OFFSET(0xF063660)

namespace RPG::Client::Prop {
namespace offsets {
struct AdjustContainer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82833u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContainerInstanceArray = 0x48u;
    static constexpr ::std::size_t kField_ContainerControllerArray = 0x50u;
    static constexpr ::std::size_t kField_ConveyorBeltEffect = 0x58u;
    static constexpr ::std::size_t kField_CornerBeltEffects = 0x60u;
    static constexpr ::std::size_t kField_BeltAnimatorStateName = 0x68u;
    static constexpr ::std::size_t kField_EvConveyorBeltMoving = 0x70u;
    static constexpr ::std::size_t kField_EvConveyorBeltStop = 0x78u;
    static constexpr ::std::size_t kField_EvConveyorConsoleSwitch = 0x80u;
    static constexpr ::std::size_t kField_ConsoleMapIconID = 0x88u;
    static constexpr ::std::size_t kField_IsInGame = 0x8Cu;
    static constexpr ::std::size_t kField_CurStep = 0x90u;
    static constexpr ::std::size_t kField_MoveState = 0x94u;
    static constexpr ::std::size_t kField_FKMBMNHCAAE = 0x98u;
    static constexpr ::std::size_t kField_CLGHBANCIDF = 0xA0u;
    static constexpr ::std::size_t kField_CHMDGMJPJBA = 0xA8u;
    static constexpr ::std::size_t kField_KAHCBAKFNOJ = 0xB0u;
    static constexpr ::std::size_t kField_LAKKINOPEFC = 0xB8u;
    static constexpr ::std::uint32_t kStatic_FDPFOCEPKBO = 0x46160u;
    static constexpr ::std::uint32_t kStatic_NKKEEBMOBEH = 0x46168u;
    static constexpr ::std::uint32_t kStatic_IHDPFADCECH = 0x46170u;
    static constexpr ::std::uint32_t kStatic_IAPBJHPPKOL = 0x46178u;
    static constexpr ::std::uint32_t kStatic_IJOKJAOCOND = 0x46180u;
    static constexpr ::std::uint32_t kStatic_EDBHFLBEFNC = 0x46188u;
    static constexpr ::std::uint32_t kStatic_MJACCEBBOOF = 0x46190u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0655B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF065630u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF061810u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF0623D0u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF062430u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_Update = 0xF062C20u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF0618B0u;
    static constexpr ::std::uintptr_t kRva_ClearAll = 0xF063F50u;
    static constexpr ::std::uintptr_t kRva_SetPropEffectActive = 0xF063E20u;
    static constexpr ::std::uintptr_t kRva_UpdateControllerState = 0xF064210u;
    static constexpr ::std::uintptr_t kRva_UpdateAllControllers = 0xF0647E0u;
    static constexpr ::std::uintptr_t kRva_SetAllContainersActive = 0xF064870u;
    static constexpr ::std::uintptr_t kRva_GetLod0Path = 0xF064A90u;
    static constexpr ::std::uintptr_t kRva_HMKMFCBCMAC = 0xF064B70u;
    static constexpr ::std::uintptr_t kRva_FKOIMMDALHH = 0xF065090u;
    static constexpr ::std::uintptr_t kRva_GOAMLFAHEGB = 0xF062180u;
    static constexpr ::std::uintptr_t kRva_BDBIICKFDMM = 0xF0635F0u;
    static constexpr ::std::uintptr_t kRva_LIIONILJCAP = 0xF063660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdjustContainer_TypeDefinitionIndex = 82833u;
#pragma pack(push, 1)
class AdjustContainer : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using ContainerInstance = ::RPG::Client::Prop::AdjustContainer__ContainerInstance;
    using ContainerController = ::RPG::Client::Prop::AdjustContainer__ContainerController;
    ::Il2CppArray<::RPG::Client::Prop::AdjustContainer__ContainerInstance*>* ContainerInstanceArray; // 0x48
    ::Il2CppArray<::RPG::Client::Prop::AdjustContainer__ContainerController*>* ContainerControllerArray; // 0x50
    ::RPG::Client::PropEffect* ConveyorBeltEffect; // 0x58
    ::Il2CppArray<::RPG::Client::PropEffect*>* CornerBeltEffects; // 0x60
    ::System::String* BeltAnimatorStateName; // 0x68
    ::System::String* EvConveyorBeltMoving; // 0x70
    ::System::String* EvConveyorBeltStop; // 0x78
    ::System::String* EvConveyorConsoleSwitch; // 0x80
    ::System::UInt32 ConsoleMapIconID; // 0x88
    ::System::Boolean IsInGame; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single CurStep; // 0x90
    ::System::Int32 MoveState; // 0x94
    ::RPG::Client::AdventurePhase* FKMBMNHCAAE; // 0x98
    ::RPG::GameCore::PropComponent* CLGHBANCIDF; // 0xA0
    ::Il2CppDictionary<::System::Int32, ::Il2CppList<::RPG::Client::Prop::AdjustContainer__ContainerController*>*>* CHMDGMJPJBA; // 0xA8
    ::Il2CppList<::UnityEngine::Animator*>* KAHCBAKFNOJ; // 0xB0
    ::Il2CppList<::RPG::Client::MonoMovementPropHandle*>* LAKKINOPEFC; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FDPFOCEPKBO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdjustContainer_TypeDefinitionIndex, 0x46160u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NKKEEBMOBEH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdjustContainer_TypeDefinitionIndex, 0x46168u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IHDPFADCECH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdjustContainer_TypeDefinitionIndex, 0x46170u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IAPBJHPPKOL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdjustContainer_TypeDefinitionIndex, 0x46178u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IJOKJAOCOND() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdjustContainer_TypeDefinitionIndex, 0x46180u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EDBHFLBEFNC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdjustContainer_TypeDefinitionIndex, 0x46188u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MJACCEBBOOF() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(AdjustContainer_TypeDefinitionIndex, 0x46190u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0655B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF065630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF061810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF0623D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF062430u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF062C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF0618B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAll { static constexpr ::std::uintptr_t rva = 0xF063F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAll"; using Fn = Fn_ClearAll; };
    ::System::Void ClearAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_CLEARALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_CLEARALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPropEffectActive = ::System::Void (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPropEffectActive { static constexpr ::std::uintptr_t rva = 0xF063E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropEffectActive"; using Fn = Fn_SetPropEffectActive; };
    static ::System::Void SetPropEffectActive(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_SETPROPEFFECTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_SETPROPEFFECTACTIVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateControllerState = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateControllerState { static constexpr ::std::uintptr_t rva = 0xF064210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateControllerState"; using Fn = Fn_UpdateControllerState; };
    ::System::Void UpdateControllerState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_UPDATECONTROLLERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_UPDATECONTROLLERSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAllControllers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAllControllers { static constexpr ::std::uintptr_t rva = 0xF0647E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllControllers"; using Fn = Fn_UpdateAllControllers; };
    ::System::Void UpdateAllControllers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_UPDATEALLCONTROLLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_UPDATEALLCONTROLLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAllContainersActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAllContainersActive { static constexpr ::std::uintptr_t rva = 0xF064870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAllContainersActive"; using Fn = Fn_SetAllContainersActive; };
    ::System::Void SetAllContainersActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_SETALLCONTAINERSACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_SETALLCONTAINERSACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLod0Path = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLod0Path { static constexpr ::std::uintptr_t rva = 0xF064A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLod0Path"; using Fn = Fn_GetLod0Path; };
    static ::System::String* GetLod0Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_GETLOD0PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_GETLOD0PATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMKMFCBCMAC = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*);
    struct Hook_HMKMFCBCMAC { static constexpr ::std::uintptr_t rva = 0xF064B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMKMFCBCMAC"; using Fn = Fn_HMKMFCBCMAC; };
    ::System::Void HMKMFCBCMAC(::System::Int32 a1, ::UnityEngine::Vector3 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_HMKMFCBCMAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_HMKMFCBCMAC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FKOIMMDALHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FKOIMMDALHH { static constexpr ::std::uintptr_t rva = 0xF065090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKOIMMDALHH"; using Fn = Fn_FKOIMMDALHH; };
    ::System::Void FKOIMMDALHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_FKOIMMDALHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_FKOIMMDALHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOAMLFAHEGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOAMLFAHEGB { static constexpr ::std::uintptr_t rva = 0xF062180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOAMLFAHEGB"; using Fn = Fn_GOAMLFAHEGB; };
    ::System::Void GOAMLFAHEGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_GOAMLFAHEGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_GOAMLFAHEGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDBIICKFDMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BDBIICKFDMM { static constexpr ::std::uintptr_t rva = 0xF0635F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBIICKFDMM"; using Fn = Fn_BDBIICKFDMM; };
    ::System::Void BDBIICKFDMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_BDBIICKFDMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_BDBIICKFDMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LIIONILJCAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LIIONILJCAP { static constexpr ::std::uintptr_t rva = 0xF063660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIIONILJCAP"; using Fn = Fn_LIIONILJCAP; };
    ::System::Void LIIONILJCAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ADJUSTCONTAINER_LIIONILJCAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ADJUSTCONTAINER_LIIONILJCAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdjustContainer) == 0xC0, "AdjustContainer size mismatch");
static_assert(offsetof(AdjustContainer, ContainerInstanceArray) == 0x48, "AdjustContainer.ContainerInstanceArray offset mismatch");
static_assert(offsetof(AdjustContainer, ContainerControllerArray) == 0x50, "AdjustContainer.ContainerControllerArray offset mismatch");
static_assert(offsetof(AdjustContainer, ConveyorBeltEffect) == 0x58, "AdjustContainer.ConveyorBeltEffect offset mismatch");
static_assert(offsetof(AdjustContainer, CornerBeltEffects) == 0x60, "AdjustContainer.CornerBeltEffects offset mismatch");
static_assert(offsetof(AdjustContainer, BeltAnimatorStateName) == 0x68, "AdjustContainer.BeltAnimatorStateName offset mismatch");
static_assert(offsetof(AdjustContainer, EvConveyorBeltMoving) == 0x70, "AdjustContainer.EvConveyorBeltMoving offset mismatch");
static_assert(offsetof(AdjustContainer, EvConveyorBeltStop) == 0x78, "AdjustContainer.EvConveyorBeltStop offset mismatch");
static_assert(offsetof(AdjustContainer, EvConveyorConsoleSwitch) == 0x80, "AdjustContainer.EvConveyorConsoleSwitch offset mismatch");
static_assert(offsetof(AdjustContainer, ConsoleMapIconID) == 0x88, "AdjustContainer.ConsoleMapIconID offset mismatch");
static_assert(offsetof(AdjustContainer, IsInGame) == 0x8C, "AdjustContainer.IsInGame offset mismatch");
static_assert(offsetof(AdjustContainer, CurStep) == 0x90, "AdjustContainer.CurStep offset mismatch");
static_assert(offsetof(AdjustContainer, MoveState) == 0x94, "AdjustContainer.MoveState offset mismatch");
static_assert(offsetof(AdjustContainer, FKMBMNHCAAE) == 0x98, "AdjustContainer.FKMBMNHCAAE offset mismatch");
static_assert(offsetof(AdjustContainer, CLGHBANCIDF) == 0xA0, "AdjustContainer.CLGHBANCIDF offset mismatch");
static_assert(offsetof(AdjustContainer, CHMDGMJPJBA) == 0xA8, "AdjustContainer.CHMDGMJPJBA offset mismatch");
static_assert(offsetof(AdjustContainer, KAHCBAKFNOJ) == 0xB0, "AdjustContainer.KAHCBAKFNOJ offset mismatch");
static_assert(offsetof(AdjustContainer, LAKKINOPEFC) == 0xB8, "AdjustContainer.LAKKINOPEFC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
