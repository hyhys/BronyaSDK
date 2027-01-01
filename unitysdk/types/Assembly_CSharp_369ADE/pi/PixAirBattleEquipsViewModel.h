#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF43460)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GET_SLOTNUM_OFFSET UNITYSDK_OFFSET(0xEF43770)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GETEQUIPITEM_OFFSET UNITYSDK_OFFSET(0xEF437C0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GET_EQUIPITEMSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF438C0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_SET_EQUIPITEMSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEF438D0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GET_EQUIPPROPERTYGETTER_OFFSET UNITYSDK_OFFSET(0xEF438E0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_SET_EQUIPPROPERTYGETTER_OFFSET UNITYSDK_OFFSET(0xEF438F0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBattleEquipsViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83939u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipInfo = 0x20u;
    static constexpr ::std::size_t kField_m_EquipPropertyGetter_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EquipService = 0x30u;
    static constexpr ::std::size_t kField_m_EquipItemsViewModel_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF43460u;
    static constexpr ::std::uintptr_t kRva_get_SlotNum = 0xEF43770u;
    static constexpr ::std::uintptr_t kRva_GetEquipItem = 0xEF437C0u;
    static constexpr ::std::uintptr_t kRva_get_EquipItemsViewModel = 0xEF438C0u;
    static constexpr ::std::uintptr_t kRva_set_EquipItemsViewModel = 0xEF438D0u;
    static constexpr ::std::uintptr_t kRva_get_EquipPropertyGetter = 0xEF438E0u;
    static constexpr ::std::uintptr_t kRva_set_EquipPropertyGetter = 0xEF438F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBattleEquipsViewModel_TypeDefinitionIndex = 83939u;
#pragma pack(push, 1)
class PixAirBattleEquipsViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::PixAir::PixAirBattleEquipsViewModel__u_u_c_u_DisplayClass3_0;
    ::IGGAALKPHMC* m_EquipInfo; // 0x20
    ::FMDODCIIAJA* m_EquipPropertyGetter_k_u_BackingField; // 0x28
    ::LPOOJCMOLDC* m_EquipService; // 0x30
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemViewModel*>* m_EquipItemsViewModel_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IGGAALKPHMC*, ::LPOOJCMOLDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF43460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IGGAALKPHMC* a1, ::LPOOJCMOLDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGGAALKPHMC*, ::LPOOJCMOLDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SlotNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotNum { static constexpr ::std::uintptr_t rva = 0xEF43770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotNum"; using Fn = Fn_get_SlotNum; };
    ::System::UInt32 get_SlotNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GET_SLOTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GET_SLOTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEquipItem = ::RPG::Client::PixAir::PixAirEquipItemViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetEquipItem { static constexpr ::std::uintptr_t rva = 0xEF437C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipItem"; using Fn = Fn_GetEquipItem; };
    ::RPG::Client::PixAir::PixAirEquipItemViewModel* GetEquipItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GETEQUIPITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipItemViewModel* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GETEQUIPITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipItemsViewModel = ::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipItemsViewModel { static constexpr ::std::uintptr_t rva = 0xEF438C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipItemsViewModel"; using Fn = Fn_get_EquipItemsViewModel; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemViewModel*>* get_EquipItemsViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GET_EQUIPITEMSVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GET_EQUIPITEMSVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipItemsViewModel = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemViewModel*>*, const ::MethodInfo*);
    struct Hook_set_EquipItemsViewModel { static constexpr ::std::uintptr_t rva = 0xEF438D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipItemsViewModel"; using Fn = Fn_set_EquipItemsViewModel; };
    ::System::Void set_EquipItemsViewModel(::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_SET_EQUIPITEMSVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirEquipItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_SET_EQUIPITEMSVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipPropertyGetter = ::FMDODCIIAJA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipPropertyGetter { static constexpr ::std::uintptr_t rva = 0xEF438E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipPropertyGetter"; using Fn = Fn_get_EquipPropertyGetter; };
    ::FMDODCIIAJA* get_EquipPropertyGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GET_EQUIPPROPERTYGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMDODCIIAJA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_GET_EQUIPPROPERTYGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipPropertyGetter = ::System::Void (*)(void*, ::FMDODCIIAJA*, const ::MethodInfo*);
    struct Hook_set_EquipPropertyGetter { static constexpr ::std::uintptr_t rva = 0xEF438F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipPropertyGetter"; using Fn = Fn_set_EquipPropertyGetter; };
    ::System::Void set_EquipPropertyGetter(::FMDODCIIAJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_SET_EQUIPPROPERTYGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMDODCIIAJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEEQUIPSVIEWMODEL_SET_EQUIPPROPERTYGETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBattleEquipsViewModel) == 0x40, "PixAirBattleEquipsViewModel size mismatch");
static_assert(offsetof(PixAirBattleEquipsViewModel, m_EquipInfo) == 0x20, "PixAirBattleEquipsViewModel.m_EquipInfo offset mismatch");
static_assert(offsetof(PixAirBattleEquipsViewModel, m_EquipPropertyGetter_k_u_BackingField) == 0x28, "PixAirBattleEquipsViewModel.m_EquipPropertyGetter_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleEquipsViewModel, m_EquipService) == 0x30, "PixAirBattleEquipsViewModel.m_EquipService offset mismatch");
static_assert(offsetof(PixAirBattleEquipsViewModel, m_EquipItemsViewModel_k_u_BackingField) == 0x38, "PixAirBattleEquipsViewModel.m_EquipItemsViewModel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
