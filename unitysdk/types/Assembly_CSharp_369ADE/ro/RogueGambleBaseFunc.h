#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueGambleMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueGambleMachineType.h"

#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_CTOR_OFFSET UNITYSDK_OFFSET(0xF3790A0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_INIT_OFFSET UNITYSDK_OFFSET(0xF3782D0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETBINGODATA_OFFSET UNITYSDK_OFFSET(0xF378610)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_REFRESH_OFFSET UNITYSDK_OFFSET(0xF378780)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETPROPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF378A00)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETWALKNUM_OFFSET UNITYSDK_OFFSET(0xF378A50)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_OPENFUNCUIPAGE_OFFSET UNITYSDK_OFFSET(0xF378AA0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETUPPROPTEXTURE_OFFSET UNITYSDK_OFFSET(0xF378AF0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_RELEASESPRITE_OFFSET UNITYSDK_OFFSET(0xF378B40)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_TRIGGERPROPROLL_OFFSET UNITYSDK_OFFSET(0xF378B80)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETMACHINETYPE_OFFSET UNITYSDK_OFFSET(0xF378BC0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETUPGAMBLEGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xF3783F0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETUPGAMBLEGROUPDATALIST_OFFSET_2 UNITYSDK_OFFSET(0xF3788E0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SORTGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xF378C40)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MACHINEID_OFFSET UNITYSDK_OFFSET(0xF378DE0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MACHINEID_OFFSET UNITYSDK_OFFSET(0xF378DF0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MACHINETYPE_OFFSET UNITYSDK_OFFSET(0xF378E00)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MACHINETYPE_OFFSET UNITYSDK_OFFSET(0xF378E10)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF378E20)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF378E30)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MAXUSECOUNT_OFFSET UNITYSDK_OFFSET(0xF378E40)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MAXUSECOUNT_OFFSET UNITYSDK_OFFSET(0xF378E50)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_USEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF378E60)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_USEDCOUNT_OFFSET UNITYSDK_OFFSET(0xF378E70)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_COSTITEMLIST_OFFSET UNITYSDK_OFFSET(0xF378E80)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_COSTITEMLIST_OFFSET UNITYSDK_OFFSET(0xF378E90)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_ROGUEGAMBLEGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xF378EA0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_ROGUEGAMBLEGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xF378EB0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_BINGOGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF378EC0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_BINGOGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF378ED0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_BINGOUNITDATA_OFFSET UNITYSDK_OFFSET(0xF378EE0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_BINGOUNITDATA_OFFSET UNITYSDK_OFFSET(0xF378EF0)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MACHINEPROPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF378F00)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MACHINEPROPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF378F10)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_CURVE_OFFSET UNITYSDK_OFFSET(0xF378F20)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_CURVEDURATION_OFFSET UNITYSDK_OFFSET(0xF379000)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_WALKNUM_OFFSET UNITYSDK_OFFSET(0xF379060)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_WALKNUM_OFFSET UNITYSDK_OFFSET(0xF379070)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_GAMBLEMODE_OFFSET UNITYSDK_OFFSET(0xF379080)
#define RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_GAMBLEMODE_OFFSET UNITYSDK_OFFSET(0xF379090)

namespace RPG::Client {
namespace offsets {
struct RogueGambleBaseFunc_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70376u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BingoUnitData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MachinePropComponent_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CostItemList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RogueGambleGroupDataList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BingoGroupData_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MachineType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MachineID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_MaxUseCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_WalkNum_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsValid_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_GambleMode_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_UsedCount_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3790A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF3782D0u;
    static constexpr ::std::uintptr_t kRva_SetBingoData = 0xF378610u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF378780u;
    static constexpr ::std::uintptr_t kRva_SetPropComponent = 0xF378A00u;
    static constexpr ::std::uintptr_t kRva_SetWalkNum = 0xF378A50u;
    static constexpr ::std::uintptr_t kRva_OpenFuncUIPage = 0xF378AA0u;
    static constexpr int kSlot_OpenFuncUIPage = 4;
    static constexpr ::std::uintptr_t kRva_SetupPropTexture = 0xF378AF0u;
    static constexpr int kSlot_SetupPropTexture = 5;
    static constexpr ::std::uintptr_t kRva_ReleaseSprite = 0xF378B40u;
    static constexpr int kSlot_ReleaseSprite = 6;
    static constexpr ::std::uintptr_t kRva_TriggerPropRoll = 0xF378B80u;
    static constexpr int kSlot_TriggerPropRoll = 7;
    static constexpr ::std::uintptr_t kRva_m_SetMachineType = 0xF378BC0u;
    static constexpr int kSlot_m_SetMachineType = 8;
    static constexpr ::std::uintptr_t kRva_m_SetupGambleGroupDataList = 0xF3783F0u;
    static constexpr ::std::uintptr_t kRva_m_SetupGambleGroupDataList_2 = 0xF3788E0u;
    static constexpr ::std::uintptr_t kRva_m_SortGroupDataList = 0xF378C40u;
    static constexpr ::std::uintptr_t kRva_get_MachineID = 0xF378DE0u;
    static constexpr ::std::uintptr_t kRva_set_MachineID = 0xF378DF0u;
    static constexpr ::std::uintptr_t kRva_get_MachineType = 0xF378E00u;
    static constexpr ::std::uintptr_t kRva_set_MachineType = 0xF378E10u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF378E20u;
    static constexpr ::std::uintptr_t kRva_set_IsValid = 0xF378E30u;
    static constexpr ::std::uintptr_t kRva_get_MaxUseCount = 0xF378E40u;
    static constexpr ::std::uintptr_t kRva_set_MaxUseCount = 0xF378E50u;
    static constexpr ::std::uintptr_t kRva_get_UsedCount = 0xF378E60u;
    static constexpr ::std::uintptr_t kRva_set_UsedCount = 0xF378E70u;
    static constexpr ::std::uintptr_t kRva_get_CostItemList = 0xF378E80u;
    static constexpr ::std::uintptr_t kRva_set_CostItemList = 0xF378E90u;
    static constexpr ::std::uintptr_t kRva_get_RogueGambleGroupDataList = 0xF378EA0u;
    static constexpr ::std::uintptr_t kRva_set_RogueGambleGroupDataList = 0xF378EB0u;
    static constexpr ::std::uintptr_t kRva_get_BingoGroupData = 0xF378EC0u;
    static constexpr ::std::uintptr_t kRva_set_BingoGroupData = 0xF378ED0u;
    static constexpr ::std::uintptr_t kRva_get_BingoUnitData = 0xF378EE0u;
    static constexpr ::std::uintptr_t kRva_set_BingoUnitData = 0xF378EF0u;
    static constexpr ::std::uintptr_t kRva_get_MachinePropComponent = 0xF378F00u;
    static constexpr ::std::uintptr_t kRva_set_MachinePropComponent = 0xF378F10u;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0xF378F20u;
    static constexpr int kSlot_get_Curve = 9;
    static constexpr ::std::uintptr_t kRva_get_CurveDuration = 0xF379000u;
    static constexpr int kSlot_get_CurveDuration = 10;
    static constexpr ::std::uintptr_t kRva_get_WalkNum = 0xF379060u;
    static constexpr ::std::uintptr_t kRva_set_WalkNum = 0xF379070u;
    static constexpr ::std::uintptr_t kRva_get_GambleMode = 0xF379080u;
    static constexpr ::std::uintptr_t kRva_set_GambleMode = 0xF379090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueGambleBaseFunc_TypeDefinitionIndex = 70376u;
#pragma pack(push, 1)
class RogueGambleBaseFunc : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueGambleBaseFunc__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::RogueGambleBaseFunc__u_u_c_u_DisplayClass1_0;
    ::RPG::Client::RogueGambleUnitData* m_BingoUnitData_k_u_BackingField; // 0x10
    ::RPG::GameCore::PropComponent* m_MachinePropComponent_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* m_CostItemList_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::RogueGambleGroupData*>* m_RogueGambleGroupDataList_k_u_BackingField; // 0x28
    ::RPG::Client::RogueGambleGroupData* m_BingoGroupData_k_u_BackingField; // 0x30
    ::RPG::GameCore::RogueGambleMachineType m_MachineType_k_u_BackingField; // 0x38
    ::System::UInt32 m_MachineID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_MaxUseCount_k_u_BackingField; // 0x40
    ::System::Int32 m_WalkNum_k_u_BackingField; // 0x44
    ::System::Boolean m_IsValid_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::RPG::Client::RogueGambleMode m_GambleMode_k_u_BackingField; // 0x4C
    ::System::UInt32 m_UsedCount_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3790A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::HKOEAOPNEAC*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF3782D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::HKOEAOPNEAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKOEAOPNEAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBingoData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBingoData { static constexpr ::std::uintptr_t rva = 0xF378610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBingoData"; using Fn = Fn_SetBingoData; };
    ::System::Void SetBingoData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETBINGODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETBINGODATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::RPG::Client::RogueGambleBaseFunc*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF378780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::RPG::Client::RogueGambleBaseFunc* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueGambleBaseFunc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPropComponent = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_SetPropComponent { static constexpr ::std::uintptr_t rva = 0xF378A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropComponent"; using Fn = Fn_SetPropComponent; };
    ::System::Void SetPropComponent(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETPROPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETPROPCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWalkNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetWalkNum { static constexpr ::std::uintptr_t rva = 0xF378A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWalkNum"; using Fn = Fn_SetWalkNum; };
    ::System::Void SetWalkNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETWALKNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETWALKNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenFuncUIPage = ::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OpenFuncUIPage { static constexpr ::std::uintptr_t rva = 0xF378AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OpenFuncUIPage"; using Fn = Fn_OpenFuncUIPage; };
    ::RPG::Client::LuaUIController* OpenFuncUIPage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_OPENFUNCUIPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_OPENFUNCUIPAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LuaUIController* CallVirtual_OpenFuncUIPage(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LuaUIController*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetupPropTexture = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetupPropTexture { static constexpr ::std::uintptr_t rva = 0xF378AF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetupPropTexture"; using Fn = Fn_SetupPropTexture; };
    ::System::Void SetupPropTexture(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETUPPROPTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETUPPROPTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupPropTexture(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ReleaseSprite = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseSprite { static constexpr ::std::uintptr_t rva = 0xF378B40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ReleaseSprite"; using Fn = Fn_ReleaseSprite; };
    ::System::Void ReleaseSprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_RELEASESPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_RELEASESPRITE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ReleaseSprite() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TriggerPropRoll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerPropRoll { static constexpr ::std::uintptr_t rva = 0xF378B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TriggerPropRoll"; using Fn = Fn_TriggerPropRoll; };
    ::System::Void TriggerPropRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_TRIGGERPROPROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_TRIGGERPROPROLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerPropRoll() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_SetMachineType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMachineType { static constexpr ::std::uintptr_t rva = 0xF378BC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_SetMachineType"; using Fn = Fn_m_SetMachineType; };
    ::System::Void m_SetMachineType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETMACHINETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETMACHINETYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetMachineType() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_SetupGambleGroupDataList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SetupGambleGroupDataList { static constexpr ::std::uintptr_t rva = 0xF3783F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupGambleGroupDataList"; using Fn = Fn_m_SetupGambleGroupDataList; };
    ::System::Void m_SetupGambleGroupDataList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETUPGAMBLEGROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETUPGAMBLEGROUPDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupGambleGroupDataList_2 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueGambleGroupData*>*, const ::MethodInfo*);
    struct Hook_m_SetupGambleGroupDataList_2 { static constexpr ::std::uintptr_t rva = 0xF3788E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupGambleGroupDataList"; using Fn = Fn_m_SetupGambleGroupDataList_2; };
    ::System::Void m_SetupGambleGroupDataList_2(::Il2CppList<::RPG::Client::RogueGambleGroupData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETUPGAMBLEGROUPDATALIST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueGambleGroupData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SETUPGAMBLEGROUPDATALIST_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SortGroupDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortGroupDataList { static constexpr ::std::uintptr_t rva = 0xF378C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortGroupDataList"; using Fn = Fn_m_SortGroupDataList; };
    ::System::Void m_SortGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SORTGROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SORTGROUPDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MachineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MachineID { static constexpr ::std::uintptr_t rva = 0xF378DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MachineID"; using Fn = Fn_get_MachineID; };
    ::System::UInt32 get_MachineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MACHINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MACHINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MachineID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MachineID { static constexpr ::std::uintptr_t rva = 0xF378DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MachineID"; using Fn = Fn_set_MachineID; };
    ::System::Void set_MachineID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MACHINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MACHINEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MachineType = ::RPG::GameCore::RogueGambleMachineType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MachineType { static constexpr ::std::uintptr_t rva = 0xF378E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MachineType"; using Fn = Fn_get_MachineType; };
    ::RPG::GameCore::RogueGambleMachineType get_MachineType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MACHINETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueGambleMachineType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MACHINETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MachineType = ::System::Void (*)(void*, ::RPG::GameCore::RogueGambleMachineType, const ::MethodInfo*);
    struct Hook_set_MachineType { static constexpr ::std::uintptr_t rva = 0xF378E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MachineType"; using Fn = Fn_set_MachineType; };
    ::System::Void set_MachineType(::RPG::GameCore::RogueGambleMachineType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MACHINETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueGambleMachineType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MACHINETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF378E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsValid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsValid { static constexpr ::std::uintptr_t rva = 0xF378E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsValid"; using Fn = Fn_set_IsValid; };
    ::System::Void set_IsValid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_ISVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_ISVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxUseCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxUseCount { static constexpr ::std::uintptr_t rva = 0xF378E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxUseCount"; using Fn = Fn_get_MaxUseCount; };
    ::System::UInt32 get_MaxUseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MAXUSECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MAXUSECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxUseCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxUseCount { static constexpr ::std::uintptr_t rva = 0xF378E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxUseCount"; using Fn = Fn_set_MaxUseCount; };
    ::System::Void set_MaxUseCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MAXUSECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MAXUSECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UsedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsedCount { static constexpr ::std::uintptr_t rva = 0xF378E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsedCount"; using Fn = Fn_get_UsedCount; };
    ::System::UInt32 get_UsedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_USEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_USEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsedCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UsedCount { static constexpr ::std::uintptr_t rva = 0xF378E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsedCount"; using Fn = Fn_set_UsedCount; };
    ::System::Void set_UsedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_USEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_USEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostItemList = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItemList { static constexpr ::std::uintptr_t rva = 0xF378E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItemList"; using Fn = Fn_get_CostItemList; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* get_CostItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_COSTITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_COSTITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_CostItemList { static constexpr ::std::uintptr_t rva = 0xF378E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostItemList"; using Fn = Fn_set_CostItemList; };
    ::System::Void set_CostItemList(::Il2CppList<::RPG::GameCore::ItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_COSTITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_COSTITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueGambleGroupDataList = ::Il2CppList<::RPG::Client::RogueGambleGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueGambleGroupDataList { static constexpr ::std::uintptr_t rva = 0xF378EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueGambleGroupDataList"; using Fn = Fn_get_RogueGambleGroupDataList; };
    ::Il2CppList<::RPG::Client::RogueGambleGroupData*>* get_RogueGambleGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_ROGUEGAMBLEGROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueGambleGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_ROGUEGAMBLEGROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueGambleGroupDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueGambleGroupData*>*, const ::MethodInfo*);
    struct Hook_set_RogueGambleGroupDataList { static constexpr ::std::uintptr_t rva = 0xF378EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueGambleGroupDataList"; using Fn = Fn_set_RogueGambleGroupDataList; };
    ::System::Void set_RogueGambleGroupDataList(::Il2CppList<::RPG::Client::RogueGambleGroupData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_ROGUEGAMBLEGROUPDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueGambleGroupData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_ROGUEGAMBLEGROUPDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BingoGroupData = ::RPG::Client::RogueGambleGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BingoGroupData { static constexpr ::std::uintptr_t rva = 0xF378EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BingoGroupData"; using Fn = Fn_get_BingoGroupData; };
    ::RPG::Client::RogueGambleGroupData* get_BingoGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_BINGOGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGambleGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_BINGOGROUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BingoGroupData = ::System::Void (*)(void*, ::RPG::Client::RogueGambleGroupData*, const ::MethodInfo*);
    struct Hook_set_BingoGroupData { static constexpr ::std::uintptr_t rva = 0xF378ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BingoGroupData"; using Fn = Fn_set_BingoGroupData; };
    ::System::Void set_BingoGroupData(::RPG::Client::RogueGambleGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_BINGOGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueGambleGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_BINGOGROUPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BingoUnitData = ::RPG::Client::RogueGambleUnitData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BingoUnitData { static constexpr ::std::uintptr_t rva = 0xF378EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BingoUnitData"; using Fn = Fn_get_BingoUnitData; };
    ::RPG::Client::RogueGambleUnitData* get_BingoUnitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_BINGOUNITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGambleUnitData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_BINGOUNITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BingoUnitData = ::System::Void (*)(void*, ::RPG::Client::RogueGambleUnitData*, const ::MethodInfo*);
    struct Hook_set_BingoUnitData { static constexpr ::std::uintptr_t rva = 0xF378EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BingoUnitData"; using Fn = Fn_set_BingoUnitData; };
    ::System::Void set_BingoUnitData(::RPG::Client::RogueGambleUnitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_BINGOUNITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueGambleUnitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_BINGOUNITDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MachinePropComponent = ::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MachinePropComponent { static constexpr ::std::uintptr_t rva = 0xF378F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MachinePropComponent"; using Fn = Fn_get_MachinePropComponent; };
    ::RPG::GameCore::PropComponent* get_MachinePropComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MACHINEPROPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_MACHINEPROPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MachinePropComponent = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_set_MachinePropComponent { static constexpr ::std::uintptr_t rva = 0xF378F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MachinePropComponent"; using Fn = Fn_set_MachinePropComponent; };
    ::System::Void set_MachinePropComponent(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MACHINEPROPCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_MACHINEPROPCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Curve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0xF378F20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::UnityEngine::AnimationCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::AnimationCurve* CallVirtual_get_Curve() {
        return ::unitysdk::invoke_virtual<::UnityEngine::AnimationCurve*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CurveDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurveDuration { static constexpr ::std::uintptr_t rva = 0xF379000u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CurveDuration"; using Fn = Fn_get_CurveDuration; };
    ::System::Single get_CurveDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_CURVEDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_CURVEDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_CurveDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_WalkNum = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WalkNum { static constexpr ::std::uintptr_t rva = 0xF379060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WalkNum"; using Fn = Fn_get_WalkNum; };
    ::System::Int32 get_WalkNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_WALKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_WALKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WalkNum = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_WalkNum { static constexpr ::std::uintptr_t rva = 0xF379070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WalkNum"; using Fn = Fn_set_WalkNum; };
    ::System::Void set_WalkNum(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_WALKNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_WALKNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GambleMode = ::RPG::Client::RogueGambleMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_GambleMode { static constexpr ::std::uintptr_t rva = 0xF379080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GambleMode"; using Fn = Fn_get_GambleMode; };
    ::RPG::Client::RogueGambleMode get_GambleMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_GAMBLEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueGambleMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_GET_GAMBLEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GambleMode = ::System::Void (*)(void*, ::RPG::Client::RogueGambleMode, const ::MethodInfo*);
    struct Hook_set_GambleMode { static constexpr ::std::uintptr_t rva = 0xF379090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GambleMode"; using Fn = Fn_set_GambleMode; };
    ::System::Void set_GambleMode(::RPG::Client::RogueGambleMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_GAMBLEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueGambleMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEGAMBLEBASEFUNC_SET_GAMBLEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueGambleBaseFunc) == 0x58, "RogueGambleBaseFunc size mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_BingoUnitData_k_u_BackingField) == 0x10, "RogueGambleBaseFunc.m_BingoUnitData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_MachinePropComponent_k_u_BackingField) == 0x18, "RogueGambleBaseFunc.m_MachinePropComponent_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_CostItemList_k_u_BackingField) == 0x20, "RogueGambleBaseFunc.m_CostItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_RogueGambleGroupDataList_k_u_BackingField) == 0x28, "RogueGambleBaseFunc.m_RogueGambleGroupDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_BingoGroupData_k_u_BackingField) == 0x30, "RogueGambleBaseFunc.m_BingoGroupData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_MachineType_k_u_BackingField) == 0x38, "RogueGambleBaseFunc.m_MachineType_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_MachineID_k_u_BackingField) == 0x3C, "RogueGambleBaseFunc.m_MachineID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_MaxUseCount_k_u_BackingField) == 0x40, "RogueGambleBaseFunc.m_MaxUseCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_WalkNum_k_u_BackingField) == 0x44, "RogueGambleBaseFunc.m_WalkNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_IsValid_k_u_BackingField) == 0x48, "RogueGambleBaseFunc.m_IsValid_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_GambleMode_k_u_BackingField) == 0x4C, "RogueGambleBaseFunc.m_GambleMode_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueGambleBaseFunc, m_UsedCount_k_u_BackingField) == 0x50, "RogueGambleBaseFunc.m_UsedCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
