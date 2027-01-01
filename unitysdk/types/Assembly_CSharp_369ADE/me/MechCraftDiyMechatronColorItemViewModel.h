#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftDiyEditItemViewModelBase.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONCOLORITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEABB920)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONCOLORITEMVIEWMODEL_GET_MATERIALPATH_OFFSET UNITYSDK_OFFSET(0xEABB910)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyMechatronColorItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84290u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MaterialPath_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEABB920u;
    static constexpr ::std::uintptr_t kRva_get_MaterialPath = 0xEABB910u;
    static constexpr int kSlot_get_MaterialPath = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftDiyMechatronColorItemViewModel_TypeDefinitionIndex = 84290u;
#pragma pack(push, 1)
class MechCraftDiyMechatronColorItemViewModel : public ::RPG::Client::MechCraft::ViewModel::MechCraftDiyEditItemViewModelBase {
public:
    ::System::String* m_MaterialPath_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KBDDPBPABDD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEABB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KBDDPBPABDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONCOLORITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBDDPBPABDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONCOLORITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaterialPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialPath { static constexpr ::std::uintptr_t rva = 0xEABB910u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_MaterialPath"; using Fn = Fn_get_MaterialPath; };
    ::System::String* get_MaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONCOLORITEMVIEWMODEL_GET_MATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTDIYMECHATRONCOLORITEMVIEWMODEL_GET_MATERIALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_MaterialPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftDiyMechatronColorItemViewModel) == 0x28, "MechCraftDiyMechatronColorItemViewModel size mismatch");
static_assert(offsetof(MechCraftDiyMechatronColorItemViewModel, m_MaterialPath_k_u_BackingField) == 0x20, "MechCraftDiyMechatronColorItemViewModel.m_MaterialPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
