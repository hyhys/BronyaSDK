#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA20340)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA1ED30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA1ED70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_GET_GRID_OFFSET UNITYSDK_OFFSET(0xEA1F2C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_SET_GRID_OFFSET UNITYSDK_OFFSET(0xEA1F2D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_ADD_ONPIECECREATED_OFFSET UNITYSDK_OFFSET(0xEA1F2E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_REMOVE_ONPIECECREATED_OFFSET UNITYSDK_OFFSET(0xEA1F360)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA1F3E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_GET_OFFSET UNITYSDK_OFFSET(0xEA1F470)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA1F050)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA1EDF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA1F550)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_PKNACELDEKL_OFFSET UNITYSDK_OFFSET(0xEA1FA70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_CBEJIJFJHOF_OFFSET UNITYSDK_OFFSET(0xEA1FE70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_IGHGMOADLBK_OFFSET UNITYSDK_OFFSET(0xEA1FF20)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftChipPieceCollectionControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84553u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Grid_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_OnPieceCreated = 0x28u;
    static constexpr ::std::size_t kField_m_Binder = 0x30u;
    static constexpr ::std::size_t kField_HHJBIJGAOPM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA20340u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA1ED30u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA1ED70u;
    static constexpr ::std::uintptr_t kRva_get_Grid = 0xEA1F2C0u;
    static constexpr ::std::uintptr_t kRva_set_Grid = 0xEA1F2D0u;
    static constexpr ::std::uintptr_t kRva_add_OnPieceCreated = 0xEA1F2E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnPieceCreated = 0xEA1F360u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA1F3E0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEA1F470u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA1F050u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA1EDF0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA1F550u;
    static constexpr ::std::uintptr_t kRva_PKNACELDEKL = 0xEA1FA70u;
    static constexpr ::std::uintptr_t kRva_CBEJIJFJHOF = 0xEA1FE70u;
    static constexpr ::std::uintptr_t kRva_IGHGMOADLBK = 0xEA1FF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftChipPieceCollectionControl_TypeDefinitionIndex = 84553u;
#pragma pack(push, 1)
class MechCraftCraftChipPieceCollectionControl : public ::UnityEngine::MonoBehaviour {
public:
    ::FLNGKAJHEEE* LFGMLJCCPCH; // 0x18
    ::AKPHPMPKCHB* m_Grid_k_u_BackingField; // 0x20
    ::Il2CppObject* OnPieceCreated; // 0x28
    ::RPG::Client::MechCraft::View::MechCraftCraftChipPieceCollectionControlBinder* m_Binder; // 0x30
    ::Il2CppDictionary<::IAJGGEMFOMB*, ::RPG::Client::MechCraft::View::MechCraftCraftPlacedChipPieceControl*>* HHJBIJGAOPM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA20340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::FLNGKAJHEEE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA1ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::FLNGKAJHEEE* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLNGKAJHEEE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA1ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::FLNGKAJHEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Grid = ::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Grid { static constexpr ::std::uintptr_t rva = 0xEA1F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Grid"; using Fn = Fn_get_Grid; };
    ::AKPHPMPKCHB* get_Grid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_GET_GRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_GET_GRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Grid = ::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*);
    struct Hook_set_Grid { static constexpr ::std::uintptr_t rva = 0xEA1F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Grid"; using Fn = Fn_set_Grid; };
    ::System::Void set_Grid(::AKPHPMPKCHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_SET_GRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_SET_GRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPieceCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnPieceCreated { static constexpr ::std::uintptr_t rva = 0xEA1F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPieceCreated"; using Fn = Fn_add_OnPieceCreated; };
    ::System::Void add_OnPieceCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_ADD_ONPIECECREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_ADD_ONPIECECREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPieceCreated = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnPieceCreated { static constexpr ::std::uintptr_t rva = 0xEA1F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPieceCreated"; using Fn = Fn_remove_OnPieceCreated; };
    ::System::Void remove_OnPieceCreated(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_REMOVE_ONPIECECREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_REMOVE_ONPIECECREATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA1F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::MechCraft::View::MechCraftCraftPlacedChipPieceControl* (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEA1F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::MechCraft::View::MechCraftCraftPlacedChipPieceControl* Get(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftCraftPlacedChipPieceControl* (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA1F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::FLNGKAJHEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA1EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::FLNGKAJHEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA1F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::FLNGKAJHEEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLNGKAJHEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKNACELDEKL = ::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_PKNACELDEKL { static constexpr ::std::uintptr_t rva = 0xEA1FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNACELDEKL"; using Fn = Fn_PKNACELDEKL; };
    ::System::Void PKNACELDEKL(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_PKNACELDEKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_PKNACELDEKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBEJIJFJHOF = ::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*);
    struct Hook_CBEJIJFJHOF { static constexpr ::std::uintptr_t rva = 0xEA1FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBEJIJFJHOF"; using Fn = Fn_CBEJIJFJHOF; };
    ::System::Void CBEJIJFJHOF(::IAJGGEMFOMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_CBEJIJFJHOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJGGEMFOMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_CBEJIJFJHOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGHGMOADLBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGHGMOADLBK { static constexpr ::std::uintptr_t rva = 0xEA1FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHGMOADLBK"; using Fn = Fn_IGHGMOADLBK; };
    ::System::Void IGHGMOADLBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_IGHGMOADLBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTCHIPPIECECOLLECTIONCONTROL_IGHGMOADLBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftChipPieceCollectionControl) == 0x40, "MechCraftCraftChipPieceCollectionControl size mismatch");
static_assert(offsetof(MechCraftCraftChipPieceCollectionControl, LFGMLJCCPCH) == 0x18, "MechCraftCraftChipPieceCollectionControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftChipPieceCollectionControl, m_Grid_k_u_BackingField) == 0x20, "MechCraftCraftChipPieceCollectionControl.m_Grid_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftCraftChipPieceCollectionControl, OnPieceCreated) == 0x28, "MechCraftCraftChipPieceCollectionControl.OnPieceCreated offset mismatch");
static_assert(offsetof(MechCraftCraftChipPieceCollectionControl, m_Binder) == 0x30, "MechCraftCraftChipPieceCollectionControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftChipPieceCollectionControl, HHJBIJGAOPM) == 0x38, "MechCraftCraftChipPieceCollectionControl.HHJBIJGAOPM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
