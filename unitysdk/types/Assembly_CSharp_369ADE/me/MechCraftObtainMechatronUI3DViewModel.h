#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC4400)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_GET_ARTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEAC43A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_SET_ARTPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEAC43B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xEAC43C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0xEAC43D0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_GET_EFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xEAC43E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_SET_EFFECTPARAMS_OFFSET UNITYSDK_OFFSET(0xEAC43F0)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftObtainMechatronUI3DViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84340u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectParams_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ArtPrefabPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSpecial_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC4400u;
    static constexpr ::std::uintptr_t kRva_get_ArtPrefabPath = 0xEAC43A0u;
    static constexpr ::std::uintptr_t kRva_set_ArtPrefabPath = 0xEAC43B0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecial = 0xEAC43C0u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecial = 0xEAC43D0u;
    static constexpr ::std::uintptr_t kRva_get_EffectParams = 0xEAC43E0u;
    static constexpr ::std::uintptr_t kRva_set_EffectParams = 0xEAC43F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftObtainMechatronUI3DViewModel_TypeDefinitionIndex = 84340u;
#pragma pack(push, 1)
class MechCraftObtainMechatronUI3DViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* m_EffectParams_k_u_BackingField; // 0x10
    ::System::String* m_ArtPrefabPath_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSpecial_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArtPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArtPrefabPath { static constexpr ::std::uintptr_t rva = 0xEAC43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArtPrefabPath"; using Fn = Fn_get_ArtPrefabPath; };
    ::System::String* get_ArtPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_GET_ARTPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_GET_ARTPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ArtPrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ArtPrefabPath { static constexpr ::std::uintptr_t rva = 0xEAC43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ArtPrefabPath"; using Fn = Fn_set_ArtPrefabPath; };
    ::System::Void set_ArtPrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_SET_ARTPREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_SET_ARTPREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecial { static constexpr ::std::uintptr_t rva = 0xEAC43C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecial"; using Fn = Fn_get_IsSpecial; };
    ::System::Boolean get_IsSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_GET_ISSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_GET_ISSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecial { static constexpr ::std::uintptr_t rva = 0xEAC43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecial"; using Fn = Fn_set_IsSpecial; };
    ::System::Void set_IsSpecial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_SET_ISSPECIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_SET_ISSPECIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectParams = ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParams { static constexpr ::std::uintptr_t rva = 0xEAC43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectParams"; using Fn = Fn_get_EffectParams; };
    ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* get_EffectParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_GET_EFFECTPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_GET_EFFECTPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectParams = ::System::Void (*)(void*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*);
    struct Hook_set_EffectParams { static constexpr ::std::uintptr_t rva = 0xEAC43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectParams"; using Fn = Fn_set_EffectParams; };
    ::System::Void set_EffectParams(::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_SET_EFFECTPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::OPPEGLOCAGH__OKEJEAEMPGM>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTOBTAINMECHATRONUI3DVIEWMODEL_SET_EFFECTPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftObtainMechatronUI3DViewModel) == 0x28, "MechCraftObtainMechatronUI3DViewModel size mismatch");
static_assert(offsetof(MechCraftObtainMechatronUI3DViewModel, m_EffectParams_k_u_BackingField) == 0x10, "MechCraftObtainMechatronUI3DViewModel.m_EffectParams_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftObtainMechatronUI3DViewModel, m_ArtPrefabPath_k_u_BackingField) == 0x18, "MechCraftObtainMechatronUI3DViewModel.m_ArtPrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftObtainMechatronUI3DViewModel, m_IsSpecial_k_u_BackingField) == 0x20, "MechCraftObtainMechatronUI3DViewModel.m_IsSpecial_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
