#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF48C80)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEVIEWMODEL_GET_BTNCLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xEF48E20)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEVIEWMODEL_SET_BTNCLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xEF48E30)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipAssembleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83941u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnCloseCommand_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_BagEquipsViewModel = 0x28u;
    static constexpr ::std::size_t kField_m_EquipService = 0x30u;
    static constexpr ::std::size_t kField_m_WindowService = 0x38u;
    static constexpr ::std::size_t kField_BattleEquipsViewModel = 0x40u;
    static constexpr ::std::size_t kField_m_GameFlowService = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF48C80u;
    static constexpr ::std::uintptr_t kRva_get_BtnCloseCommand = 0xEF48E20u;
    static constexpr ::std::uintptr_t kRva_set_BtnCloseCommand = 0xEF48E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipAssembleViewModel_TypeDefinitionIndex = 83941u;
#pragma pack(push, 1)
class PixAirEquipAssembleViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::PixAir::PixAirEquipAssembleViewModel__u_u_c;
    ::Sofa::Core::SimpleCommand* m_BtnCloseCommand_k_u_BackingField; // 0x20
    ::RPG::Client::PixAir::PixAirBagEquipsViewModel* BagEquipsViewModel; // 0x28
    ::LPOOJCMOLDC* m_EquipService; // 0x30
    ::KIICEFFNEGG* m_WindowService; // 0x38
    ::RPG::Client::PixAir::PixAirBattleEquipsViewModel* BattleEquipsViewModel; // 0x40
    ::JIAPCHALLMF* m_GameFlowService; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KIICEFFNEGG*, ::JIAPCHALLMF*, ::LPOOJCMOLDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF48C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KIICEFFNEGG* a1, ::JIAPCHALLMF* a2, ::LPOOJCMOLDC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIICEFFNEGG*, ::JIAPCHALLMF*, ::LPOOJCMOLDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_BtnCloseCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnCloseCommand { static constexpr ::std::uintptr_t rva = 0xEF48E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnCloseCommand"; using Fn = Fn_get_BtnCloseCommand; };
    ::Sofa::Core::SimpleCommand* get_BtnCloseCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEVIEWMODEL_GET_BTNCLOSECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEVIEWMODEL_GET_BTNCLOSECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BtnCloseCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_BtnCloseCommand { static constexpr ::std::uintptr_t rva = 0xEF48E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BtnCloseCommand"; using Fn = Fn_set_BtnCloseCommand; };
    ::System::Void set_BtnCloseCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEVIEWMODEL_SET_BTNCLOSECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPASSEMBLEVIEWMODEL_SET_BTNCLOSECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipAssembleViewModel) == 0x50, "PixAirEquipAssembleViewModel size mismatch");
static_assert(offsetof(PixAirEquipAssembleViewModel, m_BtnCloseCommand_k_u_BackingField) == 0x20, "PixAirEquipAssembleViewModel.m_BtnCloseCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipAssembleViewModel, BagEquipsViewModel) == 0x28, "PixAirEquipAssembleViewModel.BagEquipsViewModel offset mismatch");
static_assert(offsetof(PixAirEquipAssembleViewModel, m_EquipService) == 0x30, "PixAirEquipAssembleViewModel.m_EquipService offset mismatch");
static_assert(offsetof(PixAirEquipAssembleViewModel, m_WindowService) == 0x38, "PixAirEquipAssembleViewModel.m_WindowService offset mismatch");
static_assert(offsetof(PixAirEquipAssembleViewModel, BattleEquipsViewModel) == 0x40, "PixAirEquipAssembleViewModel.BattleEquipsViewModel offset mismatch");
static_assert(offsetof(PixAirEquipAssembleViewModel, m_GameFlowService) == 0x48, "PixAirEquipAssembleViewModel.m_GameFlowService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
