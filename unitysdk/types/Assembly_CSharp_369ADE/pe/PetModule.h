#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_PET_PETMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEEC8720)
#define RPG_CLIENT_PET_PETMODULE_SETBLINDBOXPETCHROMAEFFECTIVE_OFFSET UNITYSDK_OFFSET(0xEEC7B00)
#define RPG_CLIENT_PET_PETMODULE_ADDBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xEEC7D30)
#define RPG_CLIENT_PET_PETMODULE_SYNCBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xEEC7F50)
#define RPG_CLIENT_PET_PETMODULE_ADDNORMALPET_OFFSET UNITYSDK_OFFSET(0xEEC8180)
#define RPG_CLIENT_PET_PETMODULE_ADDSHOWSUPPRESSORSNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEEC82C0)
#define RPG_CLIENT_PET_PETMODULE_DISPOSESHOWSUPPRESSORS_OFFSET UNITYSDK_OFFSET(0xEEC8420)
#define RPG_CLIENT_PET_PETMODULE_ONTRANSFERTOFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xEEC8470)
#define RPG_CLIENT_PET_PETMODULE_ONTRANSFERTOREALAVATAR_OFFSET UNITYSDK_OFFSET(0xEEC85E0)
#define RPG_CLIENT_PET_PETMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xEEC8BB0)
#define RPG_CLIENT_PET_PETMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEC8D20)
#define RPG_CLIENT_PET_PETMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xEEC8F00)
#define RPG_CLIENT_PET_PETMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xEEC8F50)
#define RPG_CLIENT_PET_PETMODULE_ISPETSUMMONED_OFFSET UNITYSDK_OFFSET(0xEEC54A0)
#define RPG_CLIENT_PET_PETMODULE_ISPETSOLOSUMMONED_OFFSET UNITYSDK_OFFSET(0xEEC5A20)
#define RPG_CLIENT_PET_PETMODULE_ISLINEUPSUMMONED_OFFSET UNITYSDK_OFFSET(0xEEC9340)
#define RPG_CLIENT_PET_PETMODULE_HASLINEUPPET_OFFSET UNITYSDK_OFFSET(0xEEC9470)
#define RPG_CLIENT_PET_PETMODULE_SUMMONSOLOPET_OFFSET UNITYSDK_OFFSET(0xEEC95C0)
#define RPG_CLIENT_PET_PETMODULE_SUMMONPETLINEUP_OFFSET UNITYSDK_OFFSET(0xEEC98B0)
#define RPG_CLIENT_PET_PETMODULE_RECALLPETS_OFFSET UNITYSDK_OFFSET(0xEEC99B0)
#define RPG_CLIENT_PET_PETMODULE_UPDATELINEUP_OFFSET UNITYSDK_OFFSET(0xEEC9A90)
#define RPG_CLIENT_PET_PETMODULE_SUPPRESSSELFPETSHOW_OFFSET UNITYSDK_OFFSET(0xEEC8560)
#define RPG_CLIENT_PET_PETMODULE_SUPPRESSSELFPETSHOWWITHOUTRECALLEFFECT_OFFSET UNITYSDK_OFFSET(0xEECA1F0)
#define RPG_CLIENT_PET_PETMODULE_ONGETPETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xEECA270)
#define RPG_CLIENT_PET_PETMODULE_ONPETDATACHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xEECAF30)
#define RPG_CLIENT_PET_PETMODULE_HANDLEADDNORMALPET_OFFSET UNITYSDK_OFFSET(0xEECB440)
#define RPG_CLIENT_PET_PETMODULE_HANDLEREMOVENORMALPET_OFFSET UNITYSDK_OFFSET(0xEECB490)
#define RPG_CLIENT_PET_PETMODULE_HANDLEADDBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xEECB570)
#define RPG_CLIENT_PET_PETMODULE_HANDLEREMOVEBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xEECB5C0)
#define RPG_CLIENT_PET_PETMODULE_HANDLEBLINDBOXPETUPDATE_OFFSET UNITYSDK_OFFSET(0xEECB6A0)
#define RPG_CLIENT_PET_PETMODULE_HANDLELINEUPUPDATE_OFFSET UNITYSDK_OFFSET(0xEECB6F0)
#define RPG_CLIENT_PET_PETMODULE_HANDLESUMMONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xEECBDD0)
#define RPG_CLIENT_PET_PETMODULE_ONSUMMONPETSCRSP_OFFSET UNITYSDK_OFFSET(0xEECC230)
#define RPG_CLIENT_PET_PETMODULE_ONRECALLPETSCRSP_OFFSET UNITYSDK_OFFSET(0xEECCC70)
#define RPG_CLIENT_PET_PETMODULE_ONSETBLINDBOXPETLINEUPSCRSP_OFFSET UNITYSDK_OFFSET(0xEECD690)
#define RPG_CLIENT_PET_PETMODULE_ONSWITCHBLINDBOXPETCHROMASCRSP_OFFSET UNITYSDK_OFFSET(0xEECD890)
#define RPG_CLIENT_PET_PETMODULE_ONSUPPRESSSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xEECDAC0)
#define RPG_CLIENT_PET_PETMODULE_NOTIFYPETDATACHANGED_OFFSET UNITYSDK_OFFSET(0xEECAEE0)
#define RPG_CLIENT_PET_PETMODULE_SYNCLINEUP_OFFSET UNITYSDK_OFFSET(0xEECB740)
#define RPG_CLIENT_PET_PETMODULE_SYNCSUMMONSTATE_OFFSET UNITYSDK_OFFSET(0xEECBE20)
#define RPG_CLIENT_PET_PETMODULE_GET_PETS_OFFSET UNITYSDK_OFFSET(0xEEC4CD0)
#define RPG_CLIENT_PET_PETMODULE_GET_PETINSTANCES_OFFSET UNITYSDK_OFFSET(0xEEC05C0)
#define RPG_CLIENT_PET_PETMODULE_GET_CURRENTSUMMONSTATE_OFFSET UNITYSDK_OFFSET(0xEECDB40)
#define RPG_CLIENT_PET_PETMODULE_GET_ISSELFPETSHOWSUPPRESSED_OFFSET UNITYSDK_OFFSET(0xEECDB80)
#define RPG_CLIENT_PET_PETMODULE_GET_SHOULDTRIGGERSELFPETUNLOADEFFECT_OFFSET UNITYSDK_OFFSET(0xEECDC70)
#define RPG_CLIENT_PET_PETMODULE_GET_LINEUP_OFFSET UNITYSDK_OFFSET(0xEECDD40)
#define RPG_CLIENT_PET_PETMODULE_GET_HASEDITEDLINEUP_OFFSET UNITYSDK_OFFSET(0xEECDD80)

namespace RPG::Client::Pet {
namespace offsets {
struct PetModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79261u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Lineup = 0x10u;
    static constexpr ::std::size_t kField_m_Consts = 0x18u;
    static constexpr ::std::size_t kField_m_InventoryModule = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentSummonState = 0x28u;
    static constexpr ::std::size_t kField_m_SummonStateFactory = 0x30u;
    static constexpr ::std::size_t kField_m_FakeAvatarSuppressor = 0x38u;
    static constexpr ::std::size_t kField_m_SelfPetShowSuppressors = 0x40u;
    static constexpr ::std::size_t kField_m_PetInstances = 0x48u;
    static constexpr ::std::size_t kField_m_Pets = 0x50u;
    static constexpr ::std::size_t kField_m_HasEditedLineup = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEC8720u;
    static constexpr ::std::uintptr_t kRva_SetBlindBoxPetChromaEffective = 0xEEC7B00u;
    static constexpr ::std::uintptr_t kRva_m_AddBlindBoxPet = 0xEEC7D30u;
    static constexpr ::std::uintptr_t kRva_m_SyncBlindBoxPet = 0xEEC7F50u;
    static constexpr ::std::uintptr_t kRva_m_AddNormalPet = 0xEEC8180u;
    static constexpr ::std::uintptr_t kRva_m_AddShowSuppressorsNotifyHandlers = 0xEEC82C0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeShowSuppressors = 0xEEC8420u;
    static constexpr ::std::uintptr_t kRva_m_OnTransferToFakeAvatar = 0xEEC8470u;
    static constexpr ::std::uintptr_t kRva_m_OnTransferToRealAvatar = 0xEEC85E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEEC8BB0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEC8D20u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xEEC8F00u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xEEC8F50u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_IsPetSummoned = 0xEEC54A0u;
    static constexpr ::std::uintptr_t kRva_IsPetSoloSummoned = 0xEEC5A20u;
    static constexpr ::std::uintptr_t kRva_IsLineupSummoned = 0xEEC9340u;
    static constexpr ::std::uintptr_t kRva_HasLineupPet = 0xEEC9470u;
    static constexpr ::std::uintptr_t kRva_SummonSoloPet = 0xEEC95C0u;
    static constexpr ::std::uintptr_t kRva_SummonPetLineup = 0xEEC98B0u;
    static constexpr ::std::uintptr_t kRva_RecallPets = 0xEEC99B0u;
    static constexpr ::std::uintptr_t kRva_UpdateLineup = 0xEEC9A90u;
    static constexpr ::std::uintptr_t kRva_SuppressSelfPetShow = 0xEEC8560u;
    static constexpr ::std::uintptr_t kRva_SuppressSelfPetShowWithoutRecallEffect = 0xEECA1F0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPetDataScRsp = 0xEECA270u;
    static constexpr ::std::uintptr_t kRva_m_OnPetDataChangeScNotify = 0xEECAF30u;
    static constexpr ::std::uintptr_t kRva_m_HandleAddNormalPet = 0xEECB440u;
    static constexpr ::std::uintptr_t kRva_m_HandleRemoveNormalPet = 0xEECB490u;
    static constexpr ::std::uintptr_t kRva_m_HandleAddBlindBoxPet = 0xEECB570u;
    static constexpr ::std::uintptr_t kRva_m_HandleRemoveBlindBoxPet = 0xEECB5C0u;
    static constexpr ::std::uintptr_t kRva_m_HandleBlindBoxPetUpdate = 0xEECB6A0u;
    static constexpr ::std::uintptr_t kRva_m_HandleLineupUpdate = 0xEECB6F0u;
    static constexpr ::std::uintptr_t kRva_m_HandleSummonStateUpdate = 0xEECBDD0u;
    static constexpr ::std::uintptr_t kRva_m_OnSummonPetScRsp = 0xEECC230u;
    static constexpr ::std::uintptr_t kRva_m_OnRecallPetScRsp = 0xEECCC70u;
    static constexpr ::std::uintptr_t kRva_m_OnSetBlindBoxPetLineupScRsp = 0xEECD690u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchBlindBoxPetChromaScRsp = 0xEECD890u;
    static constexpr ::std::uintptr_t kRva_m_OnSuppressStateChanged = 0xEECDAC0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyPetDataChanged = 0xEECAEE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncLineup = 0xEECB740u;
    static constexpr ::std::uintptr_t kRva_m_SyncSummonState = 0xEECBE20u;
    static constexpr ::std::uintptr_t kRva_get_Pets = 0xEEC4CD0u;
    static constexpr ::std::uintptr_t kRva_get_PetInstances = 0xEEC05C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSummonState = 0xEECDB40u;
    static constexpr ::std::uintptr_t kRva_get_IsSelfPetShowSuppressed = 0xEECDB80u;
    static constexpr ::std::uintptr_t kRva_get_ShouldTriggerSelfPetUnloadEffect = 0xEECDC70u;
    static constexpr ::std::uintptr_t kRva_get_Lineup = 0xEECDD40u;
    static constexpr ::std::uintptr_t kRva_get_HasEditedLineup = 0xEECDD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetModule_TypeDefinitionIndex = 79261u;
#pragma pack(push, 1)
class PetModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::Pet::PetModule__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass24_1 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass24_1;
    using u_u_c_u_DisplayClass24_2 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass24_2;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass33_0 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass33_1 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass33_1;
    using u_u_c_u_DisplayClass34_0 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass34_0;
    using u_u_c_u_DisplayClass34_1 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass34_1;
    using u_u_c_u_DisplayClass35_0 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass36_0;
    ::RPG::Client::Pet::PetLineup* m_Lineup; // 0x10
    ::HHKCBCKEGGI* m_Consts; // 0x18
    ::RPG::Client::InventoryModule* m_InventoryModule; // 0x20
    ::COIEOCDIBBP* m_CurrentSummonState; // 0x28
    ::IEKJLPDEGMM* m_SummonStateFactory; // 0x30
    ::System::IDisposable* m_FakeAvatarSuppressor; // 0x38
    ::RPG::Client::Pet::PetShowSuppressorSet* m_SelfPetShowSuppressors; // 0x40
    ::RPG::Client::Pet::PetInstanceRepository* m_PetInstances; // 0x48
    ::RPG::Client::Pet::PetRepository* m_Pets; // 0x50
    ::System::Boolean m_HasEditedLineup; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEC8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetBlindBoxPetChromaEffective = ::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBlindBoxPetChromaEffective { static constexpr ::std::uintptr_t rva = 0xEEC7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBlindBoxPetChromaEffective"; using Fn = Fn_SetBlindBoxPetChromaEffective; };
    ::System::Void SetBlindBoxPetChromaEffective(::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_SETBLINDBOXPETCHROMAEFFECTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::BlindBox::IBlindBoxPetInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_SETBLINDBOXPETCHROMAEFFECTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddBlindBoxPet = ::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*);
    struct Hook_m_AddBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xEEC7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBlindBoxPet"; using Fn = Fn_m_AddBlindBoxPet; };
    ::System::Void m_AddBlindBoxPet(::JGDOHOFOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ADDBLINDBOXPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ADDBLINDBOXPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncBlindBoxPet = ::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*);
    struct Hook_m_SyncBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xEEC7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBlindBoxPet"; using Fn = Fn_m_SyncBlindBoxPet; };
    ::System::Void m_SyncBlindBoxPet(::JGDOHOFOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_SYNCBLINDBOXPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_SYNCBLINDBOXPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNormalPet = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddNormalPet { static constexpr ::std::uintptr_t rva = 0xEEC8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNormalPet"; using Fn = Fn_m_AddNormalPet; };
    ::System::Void m_AddNormalPet(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ADDNORMALPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ADDNORMALPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddShowSuppressorsNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddShowSuppressorsNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEEC82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddShowSuppressorsNotifyHandlers"; using Fn = Fn_m_AddShowSuppressorsNotifyHandlers; };
    ::System::Void m_AddShowSuppressorsNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ADDSHOWSUPPRESSORSNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ADDSHOWSUPPRESSORSNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeShowSuppressors = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeShowSuppressors { static constexpr ::std::uintptr_t rva = 0xEEC8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeShowSuppressors"; using Fn = Fn_m_DisposeShowSuppressors; };
    ::System::Void m_DisposeShowSuppressors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_DISPOSESHOWSUPPRESSORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_DISPOSESHOWSUPPRESSORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTransferToFakeAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTransferToFakeAvatar { static constexpr ::std::uintptr_t rva = 0xEEC8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTransferToFakeAvatar"; using Fn = Fn_m_OnTransferToFakeAvatar; };
    ::System::Void m_OnTransferToFakeAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ONTRANSFERTOFAKEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ONTRANSFERTOFAKEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTransferToRealAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTransferToRealAvatar { static constexpr ::std::uintptr_t rva = 0xEEC85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTransferToRealAvatar"; using Fn = Fn_m_OnTransferToRealAvatar; };
    ::System::Void m_OnTransferToRealAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ONTRANSFERTOREALAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ONTRANSFERTOREALAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEEC8BB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEC8D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xEEC8F00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xEEC8F50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsPetSummoned = ::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_IsPetSummoned { static constexpr ::std::uintptr_t rva = 0xEEC54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetSummoned"; using Fn = Fn_IsPetSummoned; };
    ::System::Boolean IsPetSummoned(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ISPETSUMMONED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ISPETSUMMONED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPetSoloSummoned = ::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_IsPetSoloSummoned { static constexpr ::std::uintptr_t rva = 0xEEC5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPetSoloSummoned"; using Fn = Fn_IsPetSoloSummoned; };
    ::System::Boolean IsPetSoloSummoned(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ISPETSOLOSUMMONED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ISPETSOLOSUMMONED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLineupSummoned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLineupSummoned { static constexpr ::std::uintptr_t rva = 0xEEC9340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLineupSummoned"; using Fn = Fn_IsLineupSummoned; };
    ::System::Boolean IsLineupSummoned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ISLINEUPSUMMONED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ISLINEUPSUMMONED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasLineupPet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLineupPet { static constexpr ::std::uintptr_t rva = 0xEEC9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasLineupPet"; using Fn = Fn_HasLineupPet; };
    ::System::Boolean HasLineupPet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_HASLINEUPPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_HASLINEUPPET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SummonSoloPet = ::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_SummonSoloPet { static constexpr ::std::uintptr_t rva = 0xEEC95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SummonSoloPet"; using Fn = Fn_SummonSoloPet; };
    ::System::Void SummonSoloPet(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_SUMMONSOLOPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_SUMMONSOLOPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SummonPetLineup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SummonPetLineup { static constexpr ::std::uintptr_t rva = 0xEEC98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SummonPetLineup"; using Fn = Fn_SummonPetLineup; };
    ::System::Void SummonPetLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_SUMMONPETLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_SUMMONPETLINEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecallPets = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecallPets { static constexpr ::std::uintptr_t rva = 0xEEC99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecallPets"; using Fn = Fn_RecallPets; };
    ::System::Void RecallPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_RECALLPETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_RECALLPETS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLineup = ::System::Void (*)(void*, ::RPG::Client::Pet::IPetLineup*, const ::MethodInfo*);
    struct Hook_UpdateLineup { static constexpr ::std::uintptr_t rva = 0xEEC9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLineup"; using Fn = Fn_UpdateLineup; };
    ::System::Void UpdateLineup(::RPG::Client::Pet::IPetLineup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_UPDATELINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::IPetLineup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_UPDATELINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SuppressSelfPetShow = ::System::IDisposable* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SuppressSelfPetShow { static constexpr ::std::uintptr_t rva = 0xEEC8560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SuppressSelfPetShow"; using Fn = Fn_SuppressSelfPetShow; };
    ::System::IDisposable* SuppressSelfPetShow(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_SUPPRESSSELFPETSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_SUPPRESSSELFPETSHOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SuppressSelfPetShowWithoutRecallEffect = ::System::IDisposable* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SuppressSelfPetShowWithoutRecallEffect { static constexpr ::std::uintptr_t rva = 0xEECA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SuppressSelfPetShowWithoutRecallEffect"; using Fn = Fn_SuppressSelfPetShowWithoutRecallEffect; };
    ::System::IDisposable* SuppressSelfPetShowWithoutRecallEffect(::System::String* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_SUPPRESSSELFPETSHOWWITHOUTRECALLEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_SUPPRESSSELFPETSHOWWITHOUTRECALLEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnGetPetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPetDataScRsp { static constexpr ::std::uintptr_t rva = 0xEECA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPetDataScRsp"; using Fn = Fn_m_OnGetPetDataScRsp; };
    ::System::Void m_OnGetPetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ONGETPETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ONGETPETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPetDataChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetDataChangeScNotify { static constexpr ::std::uintptr_t rva = 0xEECAF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetDataChangeScNotify"; using Fn = Fn_m_OnPetDataChangeScNotify; };
    ::System::Void m_OnPetDataChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ONPETDATACHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ONPETDATACHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HandleAddNormalPet = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HandleAddNormalPet { static constexpr ::std::uintptr_t rva = 0xEECB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleAddNormalPet"; using Fn = Fn_m_HandleAddNormalPet; };
    ::System::Void m_HandleAddNormalPet(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_HANDLEADDNORMALPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_HANDLEADDNORMALPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleRemoveNormalPet = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HandleRemoveNormalPet { static constexpr ::std::uintptr_t rva = 0xEECB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleRemoveNormalPet"; using Fn = Fn_m_HandleRemoveNormalPet; };
    ::System::Void m_HandleRemoveNormalPet(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_HANDLEREMOVENORMALPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_HANDLEREMOVENORMALPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleAddBlindBoxPet = ::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*);
    struct Hook_m_HandleAddBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xEECB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleAddBlindBoxPet"; using Fn = Fn_m_HandleAddBlindBoxPet; };
    ::System::Void m_HandleAddBlindBoxPet(::JGDOHOFOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_HANDLEADDBLINDBOXPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_HANDLEADDBLINDBOXPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleRemoveBlindBoxPet = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_m_HandleRemoveBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xEECB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleRemoveBlindBoxPet"; using Fn = Fn_m_HandleRemoveBlindBoxPet; };
    ::System::Void m_HandleRemoveBlindBoxPet(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_HANDLEREMOVEBLINDBOXPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_HANDLEREMOVEBLINDBOXPET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleBlindBoxPetUpdate = ::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*);
    struct Hook_m_HandleBlindBoxPetUpdate { static constexpr ::std::uintptr_t rva = 0xEECB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleBlindBoxPetUpdate"; using Fn = Fn_m_HandleBlindBoxPetUpdate; };
    ::System::Void m_HandleBlindBoxPetUpdate(::JGDOHOFOFOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_HANDLEBLINDBOXPETUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGDOHOFOFOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_HANDLEBLINDBOXPETUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleLineupUpdate = ::System::Void (*)(void*, ::CMBGLKEMOGF*, const ::MethodInfo*);
    struct Hook_m_HandleLineupUpdate { static constexpr ::std::uintptr_t rva = 0xEECB6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleLineupUpdate"; using Fn = Fn_m_HandleLineupUpdate; };
    ::System::Void m_HandleLineupUpdate(::CMBGLKEMOGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_HANDLELINEUPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMBGLKEMOGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_HANDLELINEUPUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleSummonStateUpdate = ::System::Void (*)(void*, ::EHDNPMEKPCA*, const ::MethodInfo*);
    struct Hook_m_HandleSummonStateUpdate { static constexpr ::std::uintptr_t rva = 0xEECBDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleSummonStateUpdate"; using Fn = Fn_m_HandleSummonStateUpdate; };
    ::System::Void m_HandleSummonStateUpdate(::EHDNPMEKPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_HANDLESUMMONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHDNPMEKPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_HANDLESUMMONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSummonPetScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSummonPetScRsp { static constexpr ::std::uintptr_t rva = 0xEECC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSummonPetScRsp"; using Fn = Fn_m_OnSummonPetScRsp; };
    ::System::Void m_OnSummonPetScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ONSUMMONPETSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ONSUMMONPETSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRecallPetScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRecallPetScRsp { static constexpr ::std::uintptr_t rva = 0xEECCC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRecallPetScRsp"; using Fn = Fn_m_OnRecallPetScRsp; };
    ::System::Void m_OnRecallPetScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ONRECALLPETSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ONRECALLPETSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetBlindBoxPetLineupScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetBlindBoxPetLineupScRsp { static constexpr ::std::uintptr_t rva = 0xEECD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetBlindBoxPetLineupScRsp"; using Fn = Fn_m_OnSetBlindBoxPetLineupScRsp; };
    ::System::Void m_OnSetBlindBoxPetLineupScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ONSETBLINDBOXPETLINEUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ONSETBLINDBOXPETLINEUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSwitchBlindBoxPetChromaScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSwitchBlindBoxPetChromaScRsp { static constexpr ::std::uintptr_t rva = 0xEECD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchBlindBoxPetChromaScRsp"; using Fn = Fn_m_OnSwitchBlindBoxPetChromaScRsp; };
    ::System::Void m_OnSwitchBlindBoxPetChromaScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ONSWITCHBLINDBOXPETCHROMASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ONSWITCHBLINDBOXPETCHROMASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSuppressStateChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnSuppressStateChanged { static constexpr ::std::uintptr_t rva = 0xEECDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSuppressStateChanged"; using Fn = Fn_m_OnSuppressStateChanged; };
    ::System::Void m_OnSuppressStateChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_ONSUPPRESSSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_ONSUPPRESSSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyPetDataChanged = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_NotifyPetDataChanged { static constexpr ::std::uintptr_t rva = 0xEECAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyPetDataChanged"; using Fn = Fn_m_NotifyPetDataChanged; };
    static ::System::Void m_NotifyPetDataChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_NOTIFYPETDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_NOTIFYPETDATACHANGED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_SyncLineup = ::System::Void (*)(void*, ::CMBGLKEMOGF*, const ::MethodInfo*);
    struct Hook_m_SyncLineup { static constexpr ::std::uintptr_t rva = 0xEECB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLineup"; using Fn = Fn_m_SyncLineup; };
    ::System::Void m_SyncLineup(::CMBGLKEMOGF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_SYNCLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMBGLKEMOGF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_SYNCLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncSummonState = ::System::Void (*)(void*, ::EHDNPMEKPCA*, const ::MethodInfo*);
    struct Hook_m_SyncSummonState { static constexpr ::std::uintptr_t rva = 0xEECBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncSummonState"; using Fn = Fn_m_SyncSummonState; };
    ::System::Void m_SyncSummonState(::EHDNPMEKPCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_SYNCSUMMONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHDNPMEKPCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_SYNCSUMMONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Pets = ::RPG::Client::Pet::IPetRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pets { static constexpr ::std::uintptr_t rva = 0xEEC4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pets"; using Fn = Fn_get_Pets; };
    ::RPG::Client::Pet::IPetRepository* get_Pets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_GET_PETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_GET_PETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetInstances = ::RPG::Client::Pet::IPetInstanceRepository* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetInstances { static constexpr ::std::uintptr_t rva = 0xEEC05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetInstances"; using Fn = Fn_get_PetInstances; };
    ::RPG::Client::Pet::IPetInstanceRepository* get_PetInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_GET_PETINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetInstanceRepository* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_GET_PETINSTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentSummonState = ::COIEOCDIBBP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSummonState { static constexpr ::std::uintptr_t rva = 0xEECDB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSummonState"; using Fn = Fn_get_CurrentSummonState; };
    ::COIEOCDIBBP* get_CurrentSummonState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_GET_CURRENTSUMMONSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::COIEOCDIBBP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_GET_CURRENTSUMMONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelfPetShowSuppressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelfPetShowSuppressed { static constexpr ::std::uintptr_t rva = 0xEECDB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelfPetShowSuppressed"; using Fn = Fn_get_IsSelfPetShowSuppressed; };
    ::System::Boolean get_IsSelfPetShowSuppressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_GET_ISSELFPETSHOWSUPPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_GET_ISSELFPETSHOWSUPPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldTriggerSelfPetUnloadEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldTriggerSelfPetUnloadEffect { static constexpr ::std::uintptr_t rva = 0xEECDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldTriggerSelfPetUnloadEffect"; using Fn = Fn_get_ShouldTriggerSelfPetUnloadEffect; };
    ::System::Boolean get_ShouldTriggerSelfPetUnloadEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_GET_SHOULDTRIGGERSELFPETUNLOADEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_GET_SHOULDTRIGGERSELFPETUNLOADEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Lineup = ::RPG::Client::Pet::IPetLineup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lineup { static constexpr ::std::uintptr_t rva = 0xEECDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lineup"; using Fn = Fn_get_Lineup; };
    ::RPG::Client::Pet::IPetLineup* get_Lineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_GET_LINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetLineup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_GET_LINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEditedLineup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEditedLineup { static constexpr ::std::uintptr_t rva = 0xEECDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEditedLineup"; using Fn = Fn_get_HasEditedLineup; };
    ::System::Boolean get_HasEditedLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_GET_HASEDITEDLINEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_GET_HASEDITEDLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetModule) == 0x60, "PetModule size mismatch");
static_assert(offsetof(PetModule, m_Lineup) == 0x10, "PetModule.m_Lineup offset mismatch");
static_assert(offsetof(PetModule, m_Consts) == 0x18, "PetModule.m_Consts offset mismatch");
static_assert(offsetof(PetModule, m_InventoryModule) == 0x20, "PetModule.m_InventoryModule offset mismatch");
static_assert(offsetof(PetModule, m_CurrentSummonState) == 0x28, "PetModule.m_CurrentSummonState offset mismatch");
static_assert(offsetof(PetModule, m_SummonStateFactory) == 0x30, "PetModule.m_SummonStateFactory offset mismatch");
static_assert(offsetof(PetModule, m_FakeAvatarSuppressor) == 0x38, "PetModule.m_FakeAvatarSuppressor offset mismatch");
static_assert(offsetof(PetModule, m_SelfPetShowSuppressors) == 0x40, "PetModule.m_SelfPetShowSuppressors offset mismatch");
static_assert(offsetof(PetModule, m_PetInstances) == 0x48, "PetModule.m_PetInstances offset mismatch");
static_assert(offsetof(PetModule, m_Pets) == 0x50, "PetModule.m_Pets offset mismatch");
static_assert(offsetof(PetModule, m_HasEditedLineup) == 0x58, "PetModule.m_HasEditedLineup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
