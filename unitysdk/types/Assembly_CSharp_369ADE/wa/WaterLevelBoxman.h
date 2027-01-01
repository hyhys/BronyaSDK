#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BoxmanCoord.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_CTOR_OFFSET UNITYSDK_OFFSET(0xF1EEA80)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_CCTOR_OFFSET UNITYSDK_OFFSET(0xF1EEB80)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITITEMS_OFFSET UNITYSDK_OFFSET(0xF1EB9C0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_DUMPSAVEDATA_OFFSET UNITYSDK_OFFSET(0xF1EBB50)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITBOXMANWITHSAVEDATA_OFFSET UNITYSDK_OFFSET(0xF1EBC50)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITOPTIONS_OFFSET UNITYSDK_OFFSET(0xF1EBE40)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1EBFC0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITWATERLEVEL_OFFSET UNITYSDK_OFFSET(0xF1EC3B0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITCHANGEWATERLEVEL_OFFSET UNITYSDK_OFFSET(0xF1EC430)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_STARTANIMCHANGEWATERLEVEL_OFFSET UNITYSDK_OFFSET(0xF1EC6E0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_STARTCHANGEWATERLEVELIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xF1EC8E0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_ECIHHCHGEJC_OFFSET UNITYSDK_OFFSET(0xF1EC810)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_AGMAKBDHHIJ_OFFSET UNITYSDK_OFFSET(0xF1ECC10)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_AKJCNAHEKCK_OFFSET UNITYSDK_OFFSET(0xF1EC9B0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_NDBCIBOAGIA_OFFSET UNITYSDK_OFFSET(0xF1EC090)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_APECGAKCCGE_OFFSET UNITYSDK_OFFSET(0xF1ECCE0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_EEJDPEDCFBE_OFFSET UNITYSDK_OFFSET(0xF1ECE30)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_JPGMDHIEFFB_OFFSET UNITYSDK_OFFSET(0xF1ECF00)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_TICK_OFFSET UNITYSDK_OFFSET(0xF1ED0E0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_MDOHBJFJJIC_OFFSET UNITYSDK_OFFSET(0xF1ED900)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_OHAJDILOFDO_OFFSET UNITYSDK_OFFSET(0xF1ED980)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_BKCPMPMKLFI_OFFSET UNITYSDK_OFFSET(0xF1EDDE0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_ITEM2BOARDLOCAL_OFFSET UNITYSDK_OFFSET(0xF1EB0D0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_WORLDPOSITION2COORD_OFFSET UNITYSDK_OFFSET(0xF1ED030)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_WORLDFORWARDRIGHT2DIR_OFFSET UNITYSDK_OFFSET(0xF1EDA00)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_GETITEM_OFFSET UNITYSDK_OFFSET(0xF1ED860)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_ONITEMMOVE_OFFSET UNITYSDK_OFFSET(0xF1EE140)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_MHBFJCBHDBN_OFFSET UNITYSDK_OFFSET(0xF1EDD50)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_ONITEMMOVEFINISH_OFFSET UNITYSDK_OFFSET(0xF1EB500)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_CANITEMMOVE_OFFSET UNITYSDK_OFFSET(0xF1EDBE0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_NJOHJGIDCMJ_OFFSET UNITYSDK_OFFSET(0xF1EE4F0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF1EE5A0)
#define RPG_CLIENT_PROP_WATERLEVELBOXMAN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1EE9B0)

namespace RPG::Client::Prop {
namespace offsets {
struct WaterLevelBoxman_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83596u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Origin = 0x18u;
    static constexpr ::std::size_t kField_Forward = 0x24u;
    static constexpr ::std::size_t kField_Right = 0x30u;
    static constexpr ::std::size_t kField_GridSize = 0x3Cu;
    static constexpr ::std::size_t kField_MaxRow = 0x40u;
    static constexpr ::std::size_t kField_MaxCol = 0x44u;
    static constexpr ::std::size_t kField_WaterLevelAreaInfos = 0x48u;
    static constexpr ::std::size_t kField_WaterHeight = 0x50u;
    static constexpr ::std::size_t kField_WaterUpSpeed = 0x54u;
    static constexpr ::std::size_t kField_OnEnterCustomString = 0x58u;
    static constexpr ::std::size_t kField_OnExitCustomString = 0x60u;
    static constexpr ::std::size_t kField_EDNNMHBJOBK = 0x68u;
    static constexpr ::std::size_t kField_NJJEFAFJGBK = 0x70u;
    static constexpr ::std::size_t kField_ACELEFOBNON = 0x78u;
    static constexpr ::std::size_t kField_OBIIFLPGAFB = 0x80u;
    static constexpr ::std::size_t kField_APBGNCMEGEO = 0x88u;
    static constexpr ::std::size_t kField_CEKKMDBDCBP = 0x90u;
    static constexpr ::std::size_t kField_LACGNAOCENP = 0x98u;
    static constexpr ::std::size_t kField_COAMCKILKPH = 0xA0u;
    static constexpr ::std::size_t kField_DIOEAJEHHND = 0xA8u;
    static constexpr ::std::size_t kField_OOFAMMJEKLC = 0xA9u;
    static constexpr ::std::size_t kField_DALKJPIGDNO = 0xAAu;
    static constexpr ::std::size_t kField_PJDCBCDLLFN = 0xACu;
    static constexpr ::std::size_t kField_NCALLJIMKMA = 0xB4u;
    static constexpr ::std::size_t kField_DCOLDLGBJKE = 0xC0u;
    static constexpr ::std::size_t kField_PADKGHDPECC = 0xC1u;
    static constexpr ::std::size_t kField_OGIMPEPMDIL = 0xC2u;
    static constexpr ::std::size_t kField_PGHEGHLPIDH = 0xC8u;
    static constexpr ::std::size_t kField_NMLACFJGNFP = 0xD0u;
    static constexpr ::std::uint32_t kStatic_FIEKDOEEMCP = 0x13D90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1EEA80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF1EEB80u;
    static constexpr ::std::uintptr_t kRva_InitItems = 0xF1EB9C0u;
    static constexpr int kSlot_InitItems = 5;
    static constexpr ::std::uintptr_t kRva_DumpSaveData = 0xF1EBB50u;
    static constexpr ::std::uintptr_t kRva_InitBoxmanWithSaveData = 0xF1EBC50u;
    static constexpr ::std::uintptr_t kRva_InitOptions = 0xF1EBE40u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF1EBFC0u;
    static constexpr ::std::uintptr_t kRva_InitWaterLevel = 0xF1EC3B0u;
    static constexpr ::std::uintptr_t kRva_InitChangeWaterLevel = 0xF1EC430u;
    static constexpr ::std::uintptr_t kRva_StartAnimChangeWaterLevel = 0xF1EC6E0u;
    static constexpr ::std::uintptr_t kRva_StartChangeWaterLevelImmediate = 0xF1EC8E0u;
    static constexpr ::std::uintptr_t kRva_ECIHHCHGEJC = 0xF1EC810u;
    static constexpr ::std::uintptr_t kRva_AGMAKBDHHIJ = 0xF1ECC10u;
    static constexpr ::std::uintptr_t kRva_AKJCNAHEKCK = 0xF1EC9B0u;
    static constexpr ::std::uintptr_t kRva_NDBCIBOAGIA = 0xF1EC090u;
    static constexpr ::std::uintptr_t kRva_APECGAKCCGE = 0xF1ECCE0u;
    static constexpr ::std::uintptr_t kRva_EEJDPEDCFBE = 0xF1ECE30u;
    static constexpr ::std::uintptr_t kRva_JPGMDHIEFFB = 0xF1ECF00u;
    static constexpr int kSlot_JPGMDHIEFFB = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF1ED0E0u;
    static constexpr ::std::uintptr_t kRva_MDOHBJFJJIC = 0xF1ED900u;
    static constexpr ::std::uintptr_t kRva_OHAJDILOFDO = 0xF1ED980u;
    static constexpr ::std::uintptr_t kRva_BKCPMPMKLFI = 0xF1EDDE0u;
    static constexpr ::std::uintptr_t kRva_Item2BoardLocal = 0xF1EB0D0u;
    static constexpr ::std::uintptr_t kRva_WorldPosition2Coord = 0xF1ED030u;
    static constexpr ::std::uintptr_t kRva_WorldForwardRight2Dir = 0xF1EDA00u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xF1ED860u;
    static constexpr ::std::uintptr_t kRva_OnItemMove = 0xF1EE140u;
    static constexpr ::std::uintptr_t kRva_MHBFJCBHDBN = 0xF1EDD50u;
    static constexpr ::std::uintptr_t kRva_OnItemMoveFinish = 0xF1EB500u;
    static constexpr ::std::uintptr_t kRva_CanItemMove = 0xF1EDBE0u;
    static constexpr ::std::uintptr_t kRva_NJOHJGIDCMJ = 0xF1EE4F0u;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF1EE5A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1EE9B0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterLevelBoxman_TypeDefinitionIndex = 83596u;
#pragma pack(push, 1)
class WaterLevelBoxman : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_AnimChangeWaterLevel_d_u_9 = ::RPG::Client::Prop::WaterLevelBoxman__u_u_AnimChangeWaterLevel_d_u_9;
    ::UnityEngine::Vector3 Origin; // 0x18
    ::UnityEngine::Vector3 Forward; // 0x24
    ::UnityEngine::Vector3 Right; // 0x30
    ::System::Single GridSize; // 0x3C
    ::System::Int32 MaxRow; // 0x40
    ::System::Int32 MaxCol; // 0x44
    ::Il2CppArray<::RPG::Client::Prop::WaterLevelAreaInfo>* WaterLevelAreaInfos; // 0x48
    ::System::Single WaterHeight; // 0x50
    ::System::Single WaterUpSpeed; // 0x54
    ::System::String* OnEnterCustomString; // 0x58
    ::System::String* OnExitCustomString; // 0x60
    ::RPG::GameCore::PropOptionTrigger__ButtonParam* EDNNMHBJOBK; // 0x68
    ::Il2CppList<::RPG::GameCore::OptionTriggerInfo*>* NJJEFAFJGBK; // 0x70
    ::RPG::GameCore::OptionTriggerInfo* ACELEFOBNON; // 0x78
    ::RPG::GameCore::OptionTriggerInfo* OBIIFLPGAFB; // 0x80
    ::RPG::GameCore::OptionTriggerInfo* APBGNCMEGEO; // 0x88
    ::RPG::GameCore::OptionTriggerInfo* CEKKMDBDCBP; // 0x90
    ::RPG::Client::Prop::WaterLevelBoxItem* LACGNAOCENP; // 0x98
    ::RPG::Client::Prop::WaterLevelPuzzleBoardPlus* COAMCKILKPH; // 0xA0
    ::System::Boolean DIOEAJEHHND; // 0xA8
    ::System::Boolean OOFAMMJEKLC; // 0xA9
    ::System::Boolean DALKJPIGDNO; // 0xAA
    ::std::uint8_t _pad_0xAB[0x1];
    ::RPG::Client::Prop::BoxmanCoord PJDCBCDLLFN; // 0xAC
    ::UnityEngine::Vector3 NCALLJIMKMA; // 0xB4
    ::System::Boolean DCOLDLGBJKE; // 0xC0
    ::System::Boolean PADKGHDPECC; // 0xC1
    ::System::Boolean OGIMPEPMDIL; // 0xC2
    ::std::uint8_t _pad_0xC3[0x5];
    ::Il2CppArray<::RPG::Client::Prop::WaterLevelBoxItem*>* PGHEGHLPIDH; // 0xC8
    ::Il2CppArray<::RPG::Client::Prop::WaterLevelBoxItem*>* NMLACFJGNFP; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_FIEKDOEEMCP() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(WaterLevelBoxman_TypeDefinitionIndex, 0x13D90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1EEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF1EEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItems { static constexpr ::std::uintptr_t rva = 0xF1EB9C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitItems"; using Fn = Fn_InitItems; };
    ::System::Void InitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InitItems() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DumpSaveData = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_DumpSaveData { static constexpr ::std::uintptr_t rva = 0xF1EBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpSaveData"; using Fn = Fn_DumpSaveData; };
    ::System::Void DumpSaveData(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_DUMPSAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_DUMPSAVEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitBoxmanWithSaveData = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitBoxmanWithSaveData { static constexpr ::std::uintptr_t rva = 0xF1EBC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBoxmanWithSaveData"; using Fn = Fn_InitBoxmanWithSaveData; };
    ::System::Void InitBoxmanWithSaveData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITBOXMANWITHSAVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITBOXMANWITHSAVEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitOptions { static constexpr ::std::uintptr_t rva = 0xF1EBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitOptions"; using Fn = Fn_InitOptions; };
    ::System::Void InitOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITOPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelPuzzleBoardPlus*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF1EBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::Client::Prop::WaterLevelPuzzleBoardPlus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelPuzzleBoardPlus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitWaterLevel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitWaterLevel { static constexpr ::std::uintptr_t rva = 0xF1EC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitWaterLevel"; using Fn = Fn_InitWaterLevel; };
    ::System::Void InitWaterLevel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITWATERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITWATERLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitChangeWaterLevel = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitChangeWaterLevel { static constexpr ::std::uintptr_t rva = 0xF1EC430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitChangeWaterLevel"; using Fn = Fn_InitChangeWaterLevel; };
    ::System::Void InitChangeWaterLevel(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITCHANGEWATERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_INITCHANGEWATERLEVEL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartAnimChangeWaterLevel = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_StartAnimChangeWaterLevel { static constexpr ::std::uintptr_t rva = 0xF1EC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAnimChangeWaterLevel"; using Fn = Fn_StartAnimChangeWaterLevel; };
    ::System::Void StartAnimChangeWaterLevel(::System::Int32 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_STARTANIMCHANGEWATERLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_STARTANIMCHANGEWATERLEVEL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartChangeWaterLevelImmediate = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartChangeWaterLevelImmediate { static constexpr ::std::uintptr_t rva = 0xF1EC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartChangeWaterLevelImmediate"; using Fn = Fn_StartChangeWaterLevelImmediate; };
    ::System::Void StartChangeWaterLevelImmediate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_STARTCHANGEWATERLEVELIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_STARTCHANGEWATERLEVELIMMEDIATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECIHHCHGEJC = ::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ECIHHCHGEJC { static constexpr ::std::uintptr_t rva = 0xF1EC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECIHHCHGEJC"; using Fn = Fn_ECIHHCHGEJC; };
    ::System::Collections::IEnumerator* ECIHHCHGEJC(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_ECIHHCHGEJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_ECIHHCHGEJC_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AGMAKBDHHIJ = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AGMAKBDHHIJ { static constexpr ::std::uintptr_t rva = 0xF1ECC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGMAKBDHHIJ"; using Fn = Fn_AGMAKBDHHIJ; };
    ::System::Single AGMAKBDHHIJ(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_AGMAKBDHHIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_AGMAKBDHHIJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AKJCNAHEKCK = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AKJCNAHEKCK { static constexpr ::std::uintptr_t rva = 0xF1EC9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJCNAHEKCK"; using Fn = Fn_AKJCNAHEKCK; };
    ::System::Void AKJCNAHEKCK(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_AKJCNAHEKCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_AKJCNAHEKCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDBCIBOAGIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDBCIBOAGIA { static constexpr ::std::uintptr_t rva = 0xF1EC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDBCIBOAGIA"; using Fn = Fn_NDBCIBOAGIA; };
    ::System::Void NDBCIBOAGIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_NDBCIBOAGIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_NDBCIBOAGIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_APECGAKCCGE = ::RPG::GameCore::OptionTriggerInfo* (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_APECGAKCCGE { static constexpr ::std::uintptr_t rva = 0xF1ECCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APECGAKCCGE"; using Fn = Fn_APECGAKCCGE; };
    ::RPG::GameCore::OptionTriggerInfo* APECGAKCCGE(::RPG::Client::Prop::WaterLevelBoxItem* a1, ::RPG::Client::Prop::BoxmanDir a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_APECGAKCCGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OptionTriggerInfo* (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_APECGAKCCGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EEJDPEDCFBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEJDPEDCFBE { static constexpr ::std::uintptr_t rva = 0xF1ECE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJDPEDCFBE"; using Fn = Fn_EEJDPEDCFBE; };
    ::System::Void EEJDPEDCFBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_EEJDPEDCFBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_EEJDPEDCFBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPGMDHIEFFB = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JPGMDHIEFFB { static constexpr ::std::uintptr_t rva = 0xF1ECF00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JPGMDHIEFFB"; using Fn = Fn_JPGMDHIEFFB; };
    ::System::Boolean JPGMDHIEFFB(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_JPGMDHIEFFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_JPGMDHIEFFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JPGMDHIEFFB(::UnityEngine::Vector3 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF1ED0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MDOHBJFJJIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MDOHBJFJJIC { static constexpr ::std::uintptr_t rva = 0xF1ED900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDOHBJFJJIC"; using Fn = Fn_MDOHBJFJJIC; };
    ::System::Void MDOHBJFJJIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_MDOHBJFJJIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_MDOHBJFJJIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHAJDILOFDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OHAJDILOFDO { static constexpr ::std::uintptr_t rva = 0xF1ED980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHAJDILOFDO"; using Fn = Fn_OHAJDILOFDO; };
    ::System::Void OHAJDILOFDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_OHAJDILOFDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_OHAJDILOFDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKCPMPMKLFI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BKCPMPMKLFI { static constexpr ::std::uintptr_t rva = 0xF1EDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKCPMPMKLFI"; using Fn = Fn_BKCPMPMKLFI; };
    ::System::Void BKCPMPMKLFI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_BKCPMPMKLFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_BKCPMPMKLFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Item2BoardLocal = ::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, const ::MethodInfo*);
    struct Hook_Item2BoardLocal { static constexpr ::std::uintptr_t rva = 0xF1EB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Item2BoardLocal"; using Fn = Fn_Item2BoardLocal; };
    ::UnityEngine::Vector3 Item2BoardLocal(::RPG::Client::Prop::WaterLevelBoxItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_ITEM2BOARDLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_ITEM2BOARDLOCAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldPosition2Coord = ::RPG::Client::Prop::BoxmanCoord (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldPosition2Coord { static constexpr ::std::uintptr_t rva = 0xF1ED030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldPosition2Coord"; using Fn = Fn_WorldPosition2Coord; };
    ::RPG::Client::Prop::BoxmanCoord WorldPosition2Coord(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_WORLDPOSITION2COORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanCoord (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_WORLDPOSITION2COORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WorldForwardRight2Dir = ::RPG::Client::Prop::BoxmanDir (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldForwardRight2Dir { static constexpr ::std::uintptr_t rva = 0xF1EDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldForwardRight2Dir"; using Fn = Fn_WorldForwardRight2Dir; };
    ::RPG::Client::Prop::BoxmanDir WorldForwardRight2Dir(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_WORLDFORWARDRIGHT2DIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BoxmanDir (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_WORLDFORWARDRIGHT2DIR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItem = ::RPG::Client::Prop::WaterLevelBoxItem* (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xF1ED860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::RPG::Client::Prop::WaterLevelBoxItem* GetItem(::RPG::Client::Prop::BoxmanCoord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::WaterLevelBoxItem* (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemMove = ::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_OnItemMove { static constexpr ::std::uintptr_t rva = 0xF1EE140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemMove"; using Fn = Fn_OnItemMove; };
    ::System::Void OnItemMove(::RPG::Client::Prop::WaterLevelBoxItem* a1, ::RPG::Client::Prop::BoxmanDir a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_ONITEMMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_ONITEMMOVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHBFJCBHDBN = ::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, const ::MethodInfo*);
    struct Hook_MHBFJCBHDBN { static constexpr ::std::uintptr_t rva = 0xF1EDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHBFJCBHDBN"; using Fn = Fn_MHBFJCBHDBN; };
    ::System::Void MHBFJCBHDBN(::RPG::Client::Prop::WaterLevelBoxItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_MHBFJCBHDBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_MHBFJCBHDBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnItemMoveFinish = ::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, const ::MethodInfo*);
    struct Hook_OnItemMoveFinish { static constexpr ::std::uintptr_t rva = 0xF1EB500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnItemMoveFinish"; using Fn = Fn_OnItemMoveFinish; };
    ::System::Void OnItemMoveFinish(::RPG::Client::Prop::WaterLevelBoxItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_ONITEMMOVEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_ONITEMMOVEFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanItemMove = ::System::Boolean (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*);
    struct Hook_CanItemMove { static constexpr ::std::uintptr_t rva = 0xF1EDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanItemMove"; using Fn = Fn_CanItemMove; };
    ::System::Boolean CanItemMove(::RPG::Client::Prop::WaterLevelBoxItem* a1, ::RPG::Client::Prop::BoxmanDir a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_CANITEMMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::WaterLevelBoxItem*, ::RPG::Client::Prop::BoxmanDir, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_CANITEMMOVE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NJOHJGIDCMJ = ::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*);
    struct Hook_NJOHJGIDCMJ { static constexpr ::std::uintptr_t rva = 0xF1EE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJOHJGIDCMJ"; using Fn = Fn_NJOHJGIDCMJ; };
    ::System::Boolean NJOHJGIDCMJ(::RPG::Client::Prop::BoxmanCoord a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_NJOHJGIDCMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::BoxmanCoord, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_NJOHJGIDCMJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF1EE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1EE9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELBOXMAN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELBOXMAN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterLevelBoxman) == 0xD8, "WaterLevelBoxman size mismatch");
static_assert(offsetof(WaterLevelBoxman, Origin) == 0x18, "WaterLevelBoxman.Origin offset mismatch");
static_assert(offsetof(WaterLevelBoxman, Forward) == 0x24, "WaterLevelBoxman.Forward offset mismatch");
static_assert(offsetof(WaterLevelBoxman, Right) == 0x30, "WaterLevelBoxman.Right offset mismatch");
static_assert(offsetof(WaterLevelBoxman, GridSize) == 0x3C, "WaterLevelBoxman.GridSize offset mismatch");
static_assert(offsetof(WaterLevelBoxman, MaxRow) == 0x40, "WaterLevelBoxman.MaxRow offset mismatch");
static_assert(offsetof(WaterLevelBoxman, MaxCol) == 0x44, "WaterLevelBoxman.MaxCol offset mismatch");
static_assert(offsetof(WaterLevelBoxman, WaterLevelAreaInfos) == 0x48, "WaterLevelBoxman.WaterLevelAreaInfos offset mismatch");
static_assert(offsetof(WaterLevelBoxman, WaterHeight) == 0x50, "WaterLevelBoxman.WaterHeight offset mismatch");
static_assert(offsetof(WaterLevelBoxman, WaterUpSpeed) == 0x54, "WaterLevelBoxman.WaterUpSpeed offset mismatch");
static_assert(offsetof(WaterLevelBoxman, OnEnterCustomString) == 0x58, "WaterLevelBoxman.OnEnterCustomString offset mismatch");
static_assert(offsetof(WaterLevelBoxman, OnExitCustomString) == 0x60, "WaterLevelBoxman.OnExitCustomString offset mismatch");
static_assert(offsetof(WaterLevelBoxman, EDNNMHBJOBK) == 0x68, "WaterLevelBoxman.EDNNMHBJOBK offset mismatch");
static_assert(offsetof(WaterLevelBoxman, NJJEFAFJGBK) == 0x70, "WaterLevelBoxman.NJJEFAFJGBK offset mismatch");
static_assert(offsetof(WaterLevelBoxman, ACELEFOBNON) == 0x78, "WaterLevelBoxman.ACELEFOBNON offset mismatch");
static_assert(offsetof(WaterLevelBoxman, OBIIFLPGAFB) == 0x80, "WaterLevelBoxman.OBIIFLPGAFB offset mismatch");
static_assert(offsetof(WaterLevelBoxman, APBGNCMEGEO) == 0x88, "WaterLevelBoxman.APBGNCMEGEO offset mismatch");
static_assert(offsetof(WaterLevelBoxman, CEKKMDBDCBP) == 0x90, "WaterLevelBoxman.CEKKMDBDCBP offset mismatch");
static_assert(offsetof(WaterLevelBoxman, LACGNAOCENP) == 0x98, "WaterLevelBoxman.LACGNAOCENP offset mismatch");
static_assert(offsetof(WaterLevelBoxman, COAMCKILKPH) == 0xA0, "WaterLevelBoxman.COAMCKILKPH offset mismatch");
static_assert(offsetof(WaterLevelBoxman, DIOEAJEHHND) == 0xA8, "WaterLevelBoxman.DIOEAJEHHND offset mismatch");
static_assert(offsetof(WaterLevelBoxman, OOFAMMJEKLC) == 0xA9, "WaterLevelBoxman.OOFAMMJEKLC offset mismatch");
static_assert(offsetof(WaterLevelBoxman, DALKJPIGDNO) == 0xAA, "WaterLevelBoxman.DALKJPIGDNO offset mismatch");
static_assert(offsetof(WaterLevelBoxman, PJDCBCDLLFN) == 0xAC, "WaterLevelBoxman.PJDCBCDLLFN offset mismatch");
static_assert(offsetof(WaterLevelBoxman, NCALLJIMKMA) == 0xB4, "WaterLevelBoxman.NCALLJIMKMA offset mismatch");
static_assert(offsetof(WaterLevelBoxman, DCOLDLGBJKE) == 0xC0, "WaterLevelBoxman.DCOLDLGBJKE offset mismatch");
static_assert(offsetof(WaterLevelBoxman, PADKGHDPECC) == 0xC1, "WaterLevelBoxman.PADKGHDPECC offset mismatch");
static_assert(offsetof(WaterLevelBoxman, OGIMPEPMDIL) == 0xC2, "WaterLevelBoxman.OGIMPEPMDIL offset mismatch");
static_assert(offsetof(WaterLevelBoxman, PGHEGHLPIDH) == 0xC8, "WaterLevelBoxman.PGHEGHLPIDH offset mismatch");
static_assert(offsetof(WaterLevelBoxman, NMLACFJGNFP) == 0xD0, "WaterLevelBoxman.NMLACFJGNFP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
