#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define JDHCLLCFGCE_CTOR_OFFSET UNITYSDK_OFFSET(0xBFF2A00)
#define JDHCLLCFGCE_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xBFF2970)
#define JDHCLLCFGCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xBFF2980)
#define JDHCLLCFGCE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xBFF2990)
#define JDHCLLCFGCE_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xBFF29A0)
#define JDHCLLCFGCE_SET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xBFF29B0)
#define JDHCLLCFGCE_GET_ISNEWENEMY_OFFSET UNITYSDK_OFFSET(0xBFF29C0)
#define JDHCLLCFGCE_SET_ISNEWENEMY_OFFSET UNITYSDK_OFFSET(0xBFF29D0)
#define JDHCLLCFGCE_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xBFF29E0)
#define JDHCLLCFGCE_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xBFF29F0)
#define JDHCLLCFGCE_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0xBFF2A80)
#define JDHCLLCFGCE_EINJDDBGFIC_OFFSET UNITYSDK_OFFSET(0xBFF2AE0)
#define JDHCLLCFGCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFF2BE0)
#define JDHCLLCFGCE_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELENEMYCARDITEMVIEWMODEL_GET_CLICK_B_25_0_OFFSET UNITYSDK_OFFSET(0xBFF2CD0)

namespace offsets {
struct JDHCLLCFGCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87994u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsNewEnemy_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_EAGJDPFNCPF = 0x30u;
    static constexpr ::std::size_t kField_GJLDNBGGNFH = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::size_t kField_m_EnemyID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFF2A00u;
    static constexpr ::std::uintptr_t kRva_get_EnemyID = 0xBFF2970u;
    static constexpr int kSlot_get_EnemyID = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xBFF2980u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xBFF2990u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPath = 0xBFF29A0u;
    static constexpr int kSlot_get_AvatarPath = 6;
    static constexpr ::std::uintptr_t kRva_set_AvatarPath = 0xBFF29B0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewEnemy = 0xBFF29C0u;
    static constexpr int kSlot_get_IsNewEnemy = 7;
    static constexpr ::std::uintptr_t kRva_set_IsNewEnemy = 0xBFF29D0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xBFF29E0u;
    static constexpr int kSlot_get_IsSelected = 8;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xBFF29F0u;
    static constexpr ::std::uintptr_t kRva_IDIBOGDPJDP = 0xBFF2A80u;
    static constexpr ::std::uintptr_t kRva_EINJDDBGFIC = 0xBFF2AE0u;
    static constexpr int kSlot_EINJDDBGFIC = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBFF2BE0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelEnemyCardItemViewModel_get_Click_b_u_25_0 = 0xBFF2CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDHCLLCFGCE_TypeDefinitionIndex = 87994u;
#pragma pack(push, 1)
class JDHCLLCFGCE : public ::Il2CppObject {
public:
    ::Il2CppObject* m_IsNewEnemy_k_u_BackingField; // 0x10
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x20
    ::Il2CppObject* m_AvatarPath_k_u_BackingField; // 0x28
    ::Il2CppObject* EAGJDPFNCPF; // 0x30
    ::Il2CppObject* GJLDNBGGNFH; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 m_EnemyID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFF2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EnemyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyID { static constexpr ::std::uintptr_t rva = 0xBFF2970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EnemyID"; using Fn = Fn_get_EnemyID; };
    ::System::UInt32 get_EnemyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_GET_ENEMYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_GET_ENEMYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EnemyID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xBFF2980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xBFF2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPath { static constexpr ::std::uintptr_t rva = 0xBFF29A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AvatarPath"; using Fn = Fn_get_AvatarPath; };
    ::Il2CppObject* get_AvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_GET_AVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_GET_AVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AvatarPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_AvatarPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvatarPath { static constexpr ::std::uintptr_t rva = 0xBFF29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarPath"; using Fn = Fn_set_AvatarPath; };
    ::System::Void set_AvatarPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_SET_AVATARPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_SET_AVATARPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewEnemy = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewEnemy { static constexpr ::std::uintptr_t rva = 0xBFF29C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsNewEnemy"; using Fn = Fn_get_IsNewEnemy; };
    ::Il2CppObject* get_IsNewEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_GET_ISNEWENEMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_GET_ISNEWENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsNewEnemy() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsNewEnemy = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsNewEnemy { static constexpr ::std::uintptr_t rva = 0xBFF29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewEnemy"; using Fn = Fn_set_IsNewEnemy; };
    ::System::Void set_IsNewEnemy(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_SET_ISNEWENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_SET_ISNEWENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xBFF29E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xBFF29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDIBOGDPJDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDIBOGDPJDP { static constexpr ::std::uintptr_t rva = 0xBFF2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDIBOGDPJDP"; using Fn = Fn_IDIBOGDPJDP; };
    ::System::Void IDIBOGDPJDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_IDIBOGDPJDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_IDIBOGDPJDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EINJDDBGFIC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EINJDDBGFIC { static constexpr ::std::uintptr_t rva = 0xBFF2AE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EINJDDBGFIC"; using Fn = Fn_EINJDDBGFIC; };
    ::Il2CppObject* EINJDDBGFIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_EINJDDBGFIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_EINJDDBGFIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EINJDDBGFIC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBFF2BE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelEnemyCardItemViewModel_get_Click_b_u_25_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelEnemyCardItemViewModel_get_Click_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xBFF2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooLevelEnemyCardItemViewModel.get_Click>b__25_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelEnemyCardItemViewModel_get_Click_b_u_25_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelEnemyCardItemViewModel_get_Click_b_u_25_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHCLLCFGCE_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELENEMYCARDITEMVIEWMODEL_GET_CLICK_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHCLLCFGCE_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELENEMYCARDITEMVIEWMODEL_GET_CLICK_B_25_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDHCLLCFGCE) == 0x48, "JDHCLLCFGCE size mismatch");
static_assert(offsetof(JDHCLLCFGCE, m_IsNewEnemy_k_u_BackingField) == 0x10, "JDHCLLCFGCE.m_IsNewEnemy_k_u_BackingField offset mismatch");
static_assert(offsetof(JDHCLLCFGCE, m_Name_k_u_BackingField) == 0x18, "JDHCLLCFGCE.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(JDHCLLCFGCE, m_IsSelected_k_u_BackingField) == 0x20, "JDHCLLCFGCE.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(JDHCLLCFGCE, m_AvatarPath_k_u_BackingField) == 0x28, "JDHCLLCFGCE.m_AvatarPath_k_u_BackingField offset mismatch");
static_assert(offsetof(JDHCLLCFGCE, EAGJDPFNCPF) == 0x30, "JDHCLLCFGCE.EAGJDPFNCPF offset mismatch");
static_assert(offsetof(JDHCLLCFGCE, GJLDNBGGNFH) == 0x38, "JDHCLLCFGCE.GJLDNBGGNFH offset mismatch");
static_assert(offsetof(JDHCLLCFGCE, GFAMGLFOMGI) == 0x40, "JDHCLLCFGCE.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(JDHCLLCFGCE, m_EnemyID_k_u_BackingField) == 0x44, "JDHCLLCFGCE.m_EnemyID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
