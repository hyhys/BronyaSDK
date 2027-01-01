#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF54250)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF446A0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xEF54270)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_CREATEEQUIPVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xEF54300)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_GET_EQUIPVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xEF548F0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_SET_EQUIPVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xEF54900)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipOverviewViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83953u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UIMessenger = 0x20u;
    static constexpr ::std::size_t kField_m_EquipViewModels_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EquipmentGhosts = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF54250u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF446A0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF54270u;
    static constexpr ::std::uintptr_t kRva_m_CreateEquipViewModels = 0xEF54300u;
    static constexpr ::std::uintptr_t kRva_get_EquipViewModels = 0xEF548F0u;
    static constexpr ::std::uintptr_t kRva_set_EquipViewModels = 0xEF54900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipOverviewViewModel_TypeDefinitionIndex = 83953u;
#pragma pack(push, 1)
class PixAirEquipOverviewViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_UIMessenger; // 0x20
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipViewModel*>* m_EquipViewModels_k_u_BackingField; // 0x28
    ::Il2CppObject* m_EquipmentGhosts; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF54250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* (*)(::Il2CppObject*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF446A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* Create(::Il2CppObject* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipOverviewViewModel* (*)(::Il2CppObject*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF54270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateEquipViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateEquipViewModels { static constexpr ::std::uintptr_t rva = 0xEF54300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEquipViewModels"; using Fn = Fn_m_CreateEquipViewModels; };
    ::System::Void m_CreateEquipViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_CREATEEQUIPVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_CREATEEQUIPVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipViewModels = ::Il2CppList<::RPG::Client::PixAir::PixAirEquipViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipViewModels { static constexpr ::std::uintptr_t rva = 0xEF548F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipViewModels"; using Fn = Fn_get_EquipViewModels; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipViewModel*>* get_EquipViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_GET_EQUIPVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirEquipViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_GET_EQUIPVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipViewModels = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirEquipViewModel*>*, const ::MethodInfo*);
    struct Hook_set_EquipViewModels { static constexpr ::std::uintptr_t rva = 0xEF54900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipViewModels"; using Fn = Fn_set_EquipViewModels; };
    ::System::Void set_EquipViewModels(::Il2CppList<::RPG::Client::PixAir::PixAirEquipViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_SET_EQUIPVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirEquipViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPOVERVIEWVIEWMODEL_SET_EQUIPVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipOverviewViewModel) == 0x38, "PixAirEquipOverviewViewModel size mismatch");
static_assert(offsetof(PixAirEquipOverviewViewModel, m_UIMessenger) == 0x20, "PixAirEquipOverviewViewModel.m_UIMessenger offset mismatch");
static_assert(offsetof(PixAirEquipOverviewViewModel, m_EquipViewModels_k_u_BackingField) == 0x28, "PixAirEquipOverviewViewModel.m_EquipViewModels_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipOverviewViewModel, m_EquipmentGhosts) == 0x30, "PixAirEquipOverviewViewModel.m_EquipmentGhosts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
