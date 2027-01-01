#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC4450)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEAC4410)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_SET_NAME_OFFSET UNITYSDK_OFFSET(0xEAC4420)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_GET_UI3DVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEAC4430)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_SET_UI3DVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEAC4440)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftObtainMechatronViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84341u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UI3DViewModel_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC4450u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEAC4410u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xEAC4420u;
    static constexpr ::std::uintptr_t kRva_get_UI3DViewModel = 0xEAC4430u;
    static constexpr ::std::uintptr_t kRva_set_UI3DViewModel = 0xEAC4440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftObtainMechatronViewModel_TypeDefinitionIndex = 84341u;
#pragma pack(push, 1)
class MechCraftObtainMechatronViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel* m_UI3DViewModel_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEAC4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xEAC4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UI3DViewModel = ::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DViewModel { static constexpr ::std::uintptr_t rva = 0xEAC4430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3DViewModel"; using Fn = Fn_get_UI3DViewModel; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel* get_UI3DViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_GET_UI3DVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_GET_UI3DVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UI3DViewModel = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel*, const ::MethodInfo*);
    struct Hook_set_UI3DViewModel { static constexpr ::std::uintptr_t rva = 0xEAC4440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UI3DViewModel"; using Fn = Fn_set_UI3DViewModel; };
    ::System::Void set_UI3DViewModel(::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_SET_UI3DVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftObtainMechatronUI3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONVIEWMODEL_SET_UI3DVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftObtainMechatronViewModel) == 0x28, "MechCraftObtainMechatronViewModel size mismatch");
static_assert(offsetof(MechCraftObtainMechatronViewModel, m_UI3DViewModel_k_u_BackingField) == 0x10, "MechCraftObtainMechatronViewModel.m_UI3DViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftObtainMechatronViewModel, m_Name_k_u_BackingField) == 0x18, "MechCraftObtainMechatronViewModel.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
