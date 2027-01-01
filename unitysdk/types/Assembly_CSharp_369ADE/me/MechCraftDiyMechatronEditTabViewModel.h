#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftDiyMechatronEditTabViewModel__EditT.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEABB970)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITTABVIEWMODEL_GET_EDITINGTYPE_OFFSET UNITYSDK_OFFSET(0xEABB950)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITTABVIEWMODEL_GET_TABICON_OFFSET UNITYSDK_OFFSET(0xEABB960)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyMechatronEditTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84301u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TabIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EditingType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABB970u;
    static constexpr ::std::uintptr_t kRva_get_EditingType = 0xEABB950u;
    static constexpr int kSlot_get_EditingType = 4;
    static constexpr ::std::uintptr_t kRva_get_TabIcon = 0xEABB960u;
    static constexpr int kSlot_get_TabIcon = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiyMechatronEditTabViewModel_TypeDefinitionIndex = 84301u;
#pragma pack(push, 1)
class MechCraftDiyMechatronEditTabViewModel : public ::Il2CppObject {
public:
    using EditType = ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType;
    ::System::String* m_TabIcon_k_u_BackingField; // 0x10
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType m_EditingType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EditingType = ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditingType { static constexpr ::std::uintptr_t rva = 0xEABB950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EditingType"; using Fn = Fn_get_EditingType; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType get_EditingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITTABVIEWMODEL_GET_EDITINGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITTABVIEWMODEL_GET_EDITINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType CallVirtual_get_EditingType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::ViewModel::MechCraftDiyMechatronEditTabViewModel__EditType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_TabIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabIcon { static constexpr ::std::uintptr_t rva = 0xEABB960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TabIcon"; using Fn = Fn_get_TabIcon; };
    ::System::String* get_TabIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITTABVIEWMODEL_GET_TABICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONEDITTABVIEWMODEL_GET_TABICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TabIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiyMechatronEditTabViewModel) == 0x20, "MechCraftDiyMechatronEditTabViewModel size mismatch");
static_assert(offsetof(MechCraftDiyMechatronEditTabViewModel, m_TabIcon_k_u_BackingField) == 0x10, "MechCraftDiyMechatronEditTabViewModel.m_TabIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftDiyMechatronEditTabViewModel, m_EditingType_k_u_BackingField) == 0x18, "MechCraftDiyMechatronEditTabViewModel.m_EditingType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
