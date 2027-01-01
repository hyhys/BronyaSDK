#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF5C290)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_GET_BTNSHOWEQUIPASSEMBLE_OFFSET UNITYSDK_OFFSET(0xEF5C560)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_SET_BTNSHOWEQUIPASSEMBLE_OFFSET UNITYSDK_OFFSET(0xEF5C570)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xEF5C580)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGamePrepareViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83944u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnShowEquipAssemble_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_BattleEquipsViewModel = 0x28u;
    static constexpr ::std::size_t kField_m_GameFlowService = 0x30u;
    static constexpr ::std::size_t kField_m_EquipService = 0x38u;
    static constexpr ::std::size_t kField_m_WindowService = 0x40u;
    static constexpr ::std::size_t kField_ContentViewModel = 0x48u;
    static constexpr ::std::size_t kField_ProgressViewModel = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF5C290u;
    static constexpr ::std::uintptr_t kRva_get_BtnShowEquipAssemble = 0xEF5C560u;
    static constexpr ::std::uintptr_t kRva_set_BtnShowEquipAssemble = 0xEF5C570u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xEF5C580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGamePrepareViewModel_TypeDefinitionIndex = 83944u;
#pragma pack(push, 1)
class PixAirGamePrepareViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_BtnShowEquipAssemble_k_u_BackingField; // 0x20
    ::RPG::Client::PixAir::PixAirBattleEquipsViewModel* BattleEquipsViewModel; // 0x28
    ::JIAPCHALLMF* m_GameFlowService; // 0x30
    ::LPOOJCMOLDC* m_EquipService; // 0x38
    ::KIICEFFNEGG* m_WindowService; // 0x40
    ::RPG::Client::PixAir::PixAirPrepareContentViewModel* ContentViewModel; // 0x48
    ::RPG::Client::PixAir::PixAirGameProgressViewModel* ProgressViewModel; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KIICEFFNEGG*, ::JIAPCHALLMF*, ::LPOOJCMOLDC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF5C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KIICEFFNEGG* a1, ::JIAPCHALLMF* a2, ::LPOOJCMOLDC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIICEFFNEGG*, ::JIAPCHALLMF*, ::LPOOJCMOLDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_BtnShowEquipAssemble = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BtnShowEquipAssemble { static constexpr ::std::uintptr_t rva = 0xEF5C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BtnShowEquipAssemble"; using Fn = Fn_get_BtnShowEquipAssemble; };
    ::Sofa::Core::SimpleCommand* get_BtnShowEquipAssemble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_GET_BTNSHOWEQUIPASSEMBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_GET_BTNSHOWEQUIPASSEMBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BtnShowEquipAssemble = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_BtnShowEquipAssemble { static constexpr ::std::uintptr_t rva = 0xEF5C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BtnShowEquipAssemble"; using Fn = Fn_set_BtnShowEquipAssemble; };
    ::System::Void set_BtnShowEquipAssemble(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_SET_BTNSHOWEQUIPASSEMBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_SET_BTNSHOWEQUIPASSEMBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xEF5C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMEPREPAREVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGamePrepareViewModel) == 0x58, "PixAirGamePrepareViewModel size mismatch");
static_assert(offsetof(PixAirGamePrepareViewModel, m_BtnShowEquipAssemble_k_u_BackingField) == 0x20, "PixAirGamePrepareViewModel.m_BtnShowEquipAssemble_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGamePrepareViewModel, BattleEquipsViewModel) == 0x28, "PixAirGamePrepareViewModel.BattleEquipsViewModel offset mismatch");
static_assert(offsetof(PixAirGamePrepareViewModel, m_GameFlowService) == 0x30, "PixAirGamePrepareViewModel.m_GameFlowService offset mismatch");
static_assert(offsetof(PixAirGamePrepareViewModel, m_EquipService) == 0x38, "PixAirGamePrepareViewModel.m_EquipService offset mismatch");
static_assert(offsetof(PixAirGamePrepareViewModel, m_WindowService) == 0x40, "PixAirGamePrepareViewModel.m_WindowService offset mismatch");
static_assert(offsetof(PixAirGamePrepareViewModel, ContentViewModel) == 0x48, "PixAirGamePrepareViewModel.ContentViewModel offset mismatch");
static_assert(offsetof(PixAirGamePrepareViewModel, ProgressViewModel) == 0x50, "PixAirGamePrepareViewModel.ProgressViewModel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
