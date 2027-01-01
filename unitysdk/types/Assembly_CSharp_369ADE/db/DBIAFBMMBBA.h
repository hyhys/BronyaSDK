#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBIAFBMMBBA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D6570)
#define DBIAFBMMBBA_GET_TARGET_OFFSET UNITYSDK_OFFSET(0xF5D61D0)
#define DBIAFBMMBBA_SET_TARGET_OFFSET UNITYSDK_OFFSET(0xF5D61E0)
#define DBIAFBMMBBA_GET_RADAR_OFFSET UNITYSDK_OFFSET(0xF5D61F0)
#define DBIAFBMMBBA_SET_RADAR_OFFSET UNITYSDK_OFFSET(0xF5D6200)
#define DBIAFBMMBBA_ADD_HANDLEGETTARGETREACHINGDURATION_OFFSET UNITYSDK_OFFSET(0xF5D6210)
#define DBIAFBMMBBA_REMOVE_HANDLEGETTARGETREACHINGDURATION_OFFSET UNITYSDK_OFFSET(0xF5D6270)
#define DBIAFBMMBBA_ADD_HANDLEGETTARGETREACHEDDURATION_OFFSET UNITYSDK_OFFSET(0xF5D62D0)
#define DBIAFBMMBBA_REMOVE_HANDLEGETTARGETREACHEDDURATION_OFFSET UNITYSDK_OFFSET(0xF5D6330)
#define DBIAFBMMBBA_ADD_HANDLEPLAYTARGETREACHING_OFFSET UNITYSDK_OFFSET(0xF5D6390)
#define DBIAFBMMBBA_REMOVE_HANDLEPLAYTARGETREACHING_OFFSET UNITYSDK_OFFSET(0xF5D6410)
#define DBIAFBMMBBA_CKKLPAMJFIC_OFFSET UNITYSDK_OFFSET(0xF5D6490)
#define DBIAFBMMBBA_DLBJJJAAPAM_OFFSET UNITYSDK_OFFSET(0xF5D6960)
#define DBIAFBMMBBA_DLGBCHNHKKJ_OFFSET UNITYSDK_OFFSET(0xF5D69D0)
#define DBIAFBMMBBA_DABIFANLIFC_OFFSET UNITYSDK_OFFSET(0xF5D6A40)
#define DBIAFBMMBBA_OFLIBLPPIEH_OFFSET UNITYSDK_OFFSET(0xF5D6AB0)
#define DBIAFBMMBBA_NIMGIHDAANL_OFFSET UNITYSDK_OFFSET(0xF5D6B10)
#define DBIAFBMMBBA_GCMKLJMJACF_OFFSET UNITYSDK_OFFSET(0xF5D66C0)
#define DBIAFBMMBBA_KHFAFNJIPJM_OFFSET UNITYSDK_OFFSET(0xF5D6B70)
#define DBIAFBMMBBA_CFIKPPDJBLN_OFFSET UNITYSDK_OFFSET(0xF5D6BD0)
#define DBIAFBMMBBA_LCPPIOIIICH_OFFSET UNITYSDK_OFFSET(0xF5D6C40)
#define DBIAFBMMBBA_GIDLPMHJBLE_OFFSET UNITYSDK_OFFSET(0xF5D6D60)
#define DBIAFBMMBBA_PNDFAONMJOL_OFFSET UNITYSDK_OFFSET(0xF5D6DE0)
#define DBIAFBMMBBA_DILILNKELLA_OFFSET UNITYSDK_OFFSET(0xF5D6E30)
#define DBIAFBMMBBA_CPOEBALMAHJ_OFFSET UNITYSDK_OFFSET(0xF5D6E90)
#define DBIAFBMMBBA_MACIPFCFDNE_OFFSET UNITYSDK_OFFSET(0xF5D6FA0)
#define DBIAFBMMBBA_CREATESNAPSHOT_B_31_0_OFFSET UNITYSDK_OFFSET(0xF5D7070)

namespace offsets {
struct DBIAFBMMBBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84240u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Radar_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_JOKBAPFCJFM = 0x18u;
    static constexpr ::std::size_t kField_CKFENALECAO = 0x20u;
    static constexpr ::std::size_t kField_ELJHDJJEOEK = 0x28u;
    static constexpr ::std::size_t kField_BJCHCAIMLFE = 0x30u;
    static constexpr ::std::size_t kField_HandleGetTargetReachingDuration = 0x38u;
    static constexpr ::std::size_t kField_HandleGetTargetReachedDuration = 0x40u;
    static constexpr ::std::size_t kField_m_Target_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_HandlePlayTargetReaching = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D6570u;
    static constexpr ::std::uintptr_t kRva_get_Target = 0xF5D61D0u;
    static constexpr ::std::uintptr_t kRva_set_Target = 0xF5D61E0u;
    static constexpr ::std::uintptr_t kRva_get_Radar = 0xF5D61F0u;
    static constexpr ::std::uintptr_t kRva_set_Radar = 0xF5D6200u;
    static constexpr ::std::uintptr_t kRva_add_HandleGetTargetReachingDuration = 0xF5D6210u;
    static constexpr ::std::uintptr_t kRva_remove_HandleGetTargetReachingDuration = 0xF5D6270u;
    static constexpr ::std::uintptr_t kRva_add_HandleGetTargetReachedDuration = 0xF5D62D0u;
    static constexpr ::std::uintptr_t kRva_remove_HandleGetTargetReachedDuration = 0xF5D6330u;
    static constexpr ::std::uintptr_t kRva_add_HandlePlayTargetReaching = 0xF5D6390u;
    static constexpr ::std::uintptr_t kRva_remove_HandlePlayTargetReaching = 0xF5D6410u;
    static constexpr ::std::uintptr_t kRva_CKKLPAMJFIC = 0xF5D6490u;
    static constexpr ::std::uintptr_t kRva_DLBJJJAAPAM = 0xF5D6960u;
    static constexpr ::std::uintptr_t kRva_DLGBCHNHKKJ = 0xF5D69D0u;
    static constexpr ::std::uintptr_t kRva_DABIFANLIFC = 0xF5D6A40u;
    static constexpr ::std::uintptr_t kRva_OFLIBLPPIEH = 0xF5D6AB0u;
    static constexpr ::std::uintptr_t kRva_NIMGIHDAANL = 0xF5D6B10u;
    static constexpr ::std::uintptr_t kRva_GCMKLJMJACF = 0xF5D66C0u;
    static constexpr ::std::uintptr_t kRva_KHFAFNJIPJM = 0xF5D6B70u;
    static constexpr int kSlot_KHFAFNJIPJM = 4;
    static constexpr ::std::uintptr_t kRva_CFIKPPDJBLN = 0xF5D6BD0u;
    static constexpr int kSlot_CFIKPPDJBLN = 5;
    static constexpr ::std::uintptr_t kRva_LCPPIOIIICH = 0xF5D6C40u;
    static constexpr int kSlot_LCPPIOIIICH = 6;
    static constexpr ::std::uintptr_t kRva_GIDLPMHJBLE = 0xF5D6D60u;
    static constexpr int kSlot_GIDLPMHJBLE = 7;
    static constexpr ::std::uintptr_t kRva_PNDFAONMJOL = 0xF5D6DE0u;
    static constexpr int kSlot_PNDFAONMJOL = 8;
    static constexpr ::std::uintptr_t kRva_DILILNKELLA = 0xF5D6E30u;
    static constexpr int kSlot_DILILNKELLA = 9;
    static constexpr ::std::uintptr_t kRva_CPOEBALMAHJ = 0xF5D6E90u;
    static constexpr int kSlot_CPOEBALMAHJ = 10;
    static constexpr ::std::uintptr_t kRva_MACIPFCFDNE = 0xF5D6FA0u;
    static constexpr int kSlot_MACIPFCFDNE = 11;
    static constexpr ::std::uintptr_t kRva_u_u_CreateSnapshot_b_u_31_0 = 0xF5D7070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBIAFBMMBBA_TypeDefinitionIndex = 84240u;
#pragma pack(push, 1)
class DBIAFBMMBBA : public ::Il2CppObject {
public:
    using LEKNBPHINLI = ::DBIAFBMMBBA__LEKNBPHINLI;
    using MAHODCKDBNA = ::DBIAFBMMBBA__MAHODCKDBNA;
    using u_u_c = ::DBIAFBMMBBA__u_u_c;
    using u_u_c_u_DisplayClass34_0 = ::DBIAFBMMBBA__u_u_c_u_DisplayClass34_0;
    ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel* m_Radar_k_u_BackingField; // 0x10
    ::FCNLPLHOACB* JOKBAPFCJFM; // 0x18
    ::Il2CppObject* CKFENALECAO; // 0x20
    ::DCAJGFPPCDM* ELJHDJJEOEK; // 0x28
    ::EBHGKOEPPJI* BJCHCAIMLFE; // 0x30
    ::Il2CppObject* HandleGetTargetReachingDuration; // 0x38
    ::Il2CppObject* HandleGetTargetReachedDuration; // 0x40
    ::IOJNNBAILBC* m_Target_k_u_BackingField; // 0x48
    ::DBIAFBMMBBA__LEKNBPHINLI* HandlePlayTargetReaching; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FCNLPLHOACB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FCNLPLHOACB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Target = ::IOJNNBAILBC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Target { static constexpr ::std::uintptr_t rva = 0xF5D61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Target"; using Fn = Fn_get_Target; };
    ::IOJNNBAILBC* get_Target(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_GET_TARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOJNNBAILBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_GET_TARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Target = ::System::Void (*)(void*, ::IOJNNBAILBC*, const ::MethodInfo*);
    struct Hook_set_Target { static constexpr ::std::uintptr_t rva = 0xF5D61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Target"; using Fn = Fn_set_Target; };
    ::System::Void set_Target(::IOJNNBAILBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_SET_TARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IOJNNBAILBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_SET_TARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Radar = ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Radar { static constexpr ::std::uintptr_t rva = 0xF5D61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Radar"; using Fn = Fn_get_Radar; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel* get_Radar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_GET_RADAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_GET_RADAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Radar = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel*, const ::MethodInfo*);
    struct Hook_set_Radar { static constexpr ::std::uintptr_t rva = 0xF5D6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Radar"; using Fn = Fn_set_Radar; };
    ::System::Void set_Radar(::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_SET_RADAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_SET_RADAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleGetTargetReachingDuration = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_HandleGetTargetReachingDuration { static constexpr ::std::uintptr_t rva = 0xF5D6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleGetTargetReachingDuration"; using Fn = Fn_add_HandleGetTargetReachingDuration; };
    ::System::Void add_HandleGetTargetReachingDuration(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_ADD_HANDLEGETTARGETREACHINGDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_ADD_HANDLEGETTARGETREACHINGDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleGetTargetReachingDuration = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_HandleGetTargetReachingDuration { static constexpr ::std::uintptr_t rva = 0xF5D6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleGetTargetReachingDuration"; using Fn = Fn_remove_HandleGetTargetReachingDuration; };
    ::System::Void remove_HandleGetTargetReachingDuration(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_REMOVE_HANDLEGETTARGETREACHINGDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_REMOVE_HANDLEGETTARGETREACHINGDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandleGetTargetReachedDuration = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_HandleGetTargetReachedDuration { static constexpr ::std::uintptr_t rva = 0xF5D62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandleGetTargetReachedDuration"; using Fn = Fn_add_HandleGetTargetReachedDuration; };
    ::System::Void add_HandleGetTargetReachedDuration(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_ADD_HANDLEGETTARGETREACHEDDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_ADD_HANDLEGETTARGETREACHEDDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandleGetTargetReachedDuration = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_HandleGetTargetReachedDuration { static constexpr ::std::uintptr_t rva = 0xF5D6330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandleGetTargetReachedDuration"; using Fn = Fn_remove_HandleGetTargetReachedDuration; };
    ::System::Void remove_HandleGetTargetReachedDuration(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_REMOVE_HANDLEGETTARGETREACHEDDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_REMOVE_HANDLEGETTARGETREACHEDDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_HandlePlayTargetReaching = ::System::Void (*)(void*, ::DBIAFBMMBBA__LEKNBPHINLI*, const ::MethodInfo*);
    struct Hook_add_HandlePlayTargetReaching { static constexpr ::std::uintptr_t rva = 0xF5D6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_HandlePlayTargetReaching"; using Fn = Fn_add_HandlePlayTargetReaching; };
    ::System::Void add_HandlePlayTargetReaching(::DBIAFBMMBBA__LEKNBPHINLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_ADD_HANDLEPLAYTARGETREACHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBIAFBMMBBA__LEKNBPHINLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_ADD_HANDLEPLAYTARGETREACHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_HandlePlayTargetReaching = ::System::Void (*)(void*, ::DBIAFBMMBBA__LEKNBPHINLI*, const ::MethodInfo*);
    struct Hook_remove_HandlePlayTargetReaching { static constexpr ::std::uintptr_t rva = 0xF5D6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_HandlePlayTargetReaching"; using Fn = Fn_remove_HandlePlayTargetReaching; };
    ::System::Void remove_HandlePlayTargetReaching(::DBIAFBMMBBA__LEKNBPHINLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_REMOVE_HANDLEPLAYTARGETREACHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBIAFBMMBBA__LEKNBPHINLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_REMOVE_HANDLEPLAYTARGETREACHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKKLPAMJFIC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CKKLPAMJFIC { static constexpr ::std::uintptr_t rva = 0xF5D6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKKLPAMJFIC"; using Fn = Fn_CKKLPAMJFIC; };
    ::Il2CppObject* CKKLPAMJFIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_CKKLPAMJFIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_CKKLPAMJFIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLBJJJAAPAM = ::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_DLBJJJAAPAM { static constexpr ::std::uintptr_t rva = 0xF5D6960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBJJJAAPAM"; using Fn = Fn_DLBJJJAAPAM; };
    ::System::Void DLBJJJAAPAM(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_DLBJJJAAPAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_DLBJJJAAPAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLGBCHNHKKJ = ::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_DLGBCHNHKKJ { static constexpr ::std::uintptr_t rva = 0xF5D69D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGBCHNHKKJ"; using Fn = Fn_DLGBCHNHKKJ; };
    ::System::Void DLGBCHNHKKJ(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_DLGBCHNHKKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_DLGBCHNHKKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DABIFANLIFC = ::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_DABIFANLIFC { static constexpr ::std::uintptr_t rva = 0xF5D6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DABIFANLIFC"; using Fn = Fn_DABIFANLIFC; };
    ::System::Void DABIFANLIFC(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_DABIFANLIFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_DABIFANLIFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFLIBLPPIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OFLIBLPPIEH { static constexpr ::std::uintptr_t rva = 0xF5D6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFLIBLPPIEH"; using Fn = Fn_OFLIBLPPIEH; };
    ::System::Void OFLIBLPPIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_OFLIBLPPIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_OFLIBLPPIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NIMGIHDAANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NIMGIHDAANL { static constexpr ::std::uintptr_t rva = 0xF5D6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIMGIHDAANL"; using Fn = Fn_NIMGIHDAANL; };
    ::System::Void NIMGIHDAANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_NIMGIHDAANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_NIMGIHDAANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GCMKLJMJACF = ::DCAJGFPPCDM__BDJMIOGOPNA* (*)(void*, const ::MethodInfo*);
    struct Hook_GCMKLJMJACF { static constexpr ::std::uintptr_t rva = 0xF5D66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCMKLJMJACF"; using Fn = Fn_GCMKLJMJACF; };
    ::DCAJGFPPCDM__BDJMIOGOPNA* GCMKLJMJACF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_GCMKLJMJACF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCAJGFPPCDM__BDJMIOGOPNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_GCMKLJMJACF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHFAFNJIPJM = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_KHFAFNJIPJM { static constexpr ::std::uintptr_t rva = 0xF5D6B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHFAFNJIPJM"; using Fn = Fn_KHFAFNJIPJM; };
    ::System::Void KHFAFNJIPJM(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_KHFAFNJIPJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_KHFAFNJIPJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KHFAFNJIPJM(::HEKHCLACHJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CFIKPPDJBLN = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_CFIKPPDJBLN { static constexpr ::std::uintptr_t rva = 0xF5D6BD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CFIKPPDJBLN"; using Fn = Fn_CFIKPPDJBLN; };
    ::System::Void CFIKPPDJBLN(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_CFIKPPDJBLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_CFIKPPDJBLN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CFIKPPDJBLN(::RPG::Client::MechCraft::MechCraftAttributeType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LCPPIOIIICH = ::System::Action* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_LCPPIOIIICH { static constexpr ::std::uintptr_t rva = 0xF5D6C40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LCPPIOIIICH"; using Fn = Fn_LCPPIOIIICH; };
    ::System::Action* LCPPIOIIICH(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::IAJGGEMFOMB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_LCPPIOIIICH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_LCPPIOIIICH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Action* CallVirtual_LCPPIOIIICH(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::IAJGGEMFOMB* a2) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GIDLPMHJBLE = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_GIDLPMHJBLE { static constexpr ::std::uintptr_t rva = 0xF5D6D60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GIDLPMHJBLE"; using Fn = Fn_GIDLPMHJBLE; };
    ::System::Void GIDLPMHJBLE(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::HEKHCLACHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_GIDLPMHJBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_GIDLPMHJBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GIDLPMHJBLE(::RPG::Client::MechCraft::MechCraftAttributeType a1, ::HEKHCLACHJE* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_PNDFAONMJOL = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*);
    struct Hook_PNDFAONMJOL { static constexpr ::std::uintptr_t rva = 0xF5D6DE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PNDFAONMJOL"; using Fn = Fn_PNDFAONMJOL; };
    ::System::Void PNDFAONMJOL(::RPG::Client::MechCraft::MechCraftAttributeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_PNDFAONMJOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_PNDFAONMJOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PNDFAONMJOL(::RPG::Client::MechCraft::MechCraftAttributeType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DILILNKELLA = ::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_DILILNKELLA { static constexpr ::std::uintptr_t rva = 0xF5D6E30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DILILNKELLA"; using Fn = Fn_DILILNKELLA; };
    ::System::Void DILILNKELLA(::HEKHCLACHJE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_DILILNKELLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_DILILNKELLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DILILNKELLA(::HEKHCLACHJE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CPOEBALMAHJ = ::System::Single (*)(void*, ::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType, const ::MethodInfo*);
    struct Hook_CPOEBALMAHJ { static constexpr ::std::uintptr_t rva = 0xF5D6E90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CPOEBALMAHJ"; using Fn = Fn_CPOEBALMAHJ; };
    ::System::Single CPOEBALMAHJ(::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_CPOEBALMAHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_CPOEBALMAHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_CPOEBALMAHJ(::RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline::MechCraftPerfUnitType a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_MACIPFCFDNE = ::System::Action* (*)(void*, ::MBPKHMAJLGK*, ::GPJENJKHNCN*, const ::MethodInfo*);
    struct Hook_MACIPFCFDNE { static constexpr ::std::uintptr_t rva = 0xF5D6FA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MACIPFCFDNE"; using Fn = Fn_MACIPFCFDNE; };
    ::System::Action* MACIPFCFDNE(::MBPKHMAJLGK* a1, ::GPJENJKHNCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_MACIPFCFDNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::MBPKHMAJLGK*, ::GPJENJKHNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_MACIPFCFDNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Action* CallVirtual_MACIPFCFDNE(::MBPKHMAJLGK* a1, ::GPJENJKHNCN* a2) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_u_u_CreateSnapshot_b_u_31_0 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_CreateSnapshot_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xF5D7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateSnapshot>b__31_0"; using Fn = Fn_u_u_CreateSnapshot_b_u_31_0; };
    ::System::Boolean u_u_CreateSnapshot_b_u_31_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBIAFBMMBBA_CREATESNAPSHOT_B_31_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBIAFBMMBBA_CREATESNAPSHOT_B_31_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBIAFBMMBBA) == 0x58, "DBIAFBMMBBA size mismatch");
static_assert(offsetof(DBIAFBMMBBA, m_Radar_k_u_BackingField) == 0x10, "DBIAFBMMBBA.m_Radar_k_u_BackingField offset mismatch");
static_assert(offsetof(DBIAFBMMBBA, JOKBAPFCJFM) == 0x18, "DBIAFBMMBBA.JOKBAPFCJFM offset mismatch");
static_assert(offsetof(DBIAFBMMBBA, CKFENALECAO) == 0x20, "DBIAFBMMBBA.CKFENALECAO offset mismatch");
static_assert(offsetof(DBIAFBMMBBA, ELJHDJJEOEK) == 0x28, "DBIAFBMMBBA.ELJHDJJEOEK offset mismatch");
static_assert(offsetof(DBIAFBMMBBA, BJCHCAIMLFE) == 0x30, "DBIAFBMMBBA.BJCHCAIMLFE offset mismatch");
static_assert(offsetof(DBIAFBMMBBA, HandleGetTargetReachingDuration) == 0x38, "DBIAFBMMBBA.HandleGetTargetReachingDuration offset mismatch");
static_assert(offsetof(DBIAFBMMBBA, HandleGetTargetReachedDuration) == 0x40, "DBIAFBMMBBA.HandleGetTargetReachedDuration offset mismatch");
static_assert(offsetof(DBIAFBMMBBA, m_Target_k_u_BackingField) == 0x48, "DBIAFBMMBBA.m_Target_k_u_BackingField offset mismatch");
static_assert(offsetof(DBIAFBMMBBA, HandlePlayTargetReaching) == 0x50, "DBIAFBMMBBA.HandlePlayTargetReaching offset mismatch");
UNITYSDK_DIAG_POP
