#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA5D2D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xEA5C6E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xEA5C720)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GET_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xEA5C960)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_SET_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xEA5C970)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GET_BINDITEM_OFFSET UNITYSDK_OFFSET(0xEA5C980)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_SET_BINDITEM_OFFSET UNITYSDK_OFFSET(0xEA5C990)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_BINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEA5C9A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_BINDVIEWMODEL_OFFSET_2 UNITYSDK_OFFSET(0xEA5CAA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GETBOUNDOBJECT_OFFSET UNITYSDK_OFFSET(0xEA5CB80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA5C780)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_BFELJNIEENB_OFFSET UNITYSDK_OFFSET(0xEA5CD70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_KPPAINPHLGN_OFFSET UNITYSDK_OFFSET(0xEA5D1D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_HPMAIAFCNEK_OFFSET UNITYSDK_OFFSET(0xEA5CC00)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftNodeListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84508u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x18u;
    static constexpr ::std::size_t kField_KFEBMMBEPOO = 0x20u;
    static constexpr ::std::size_t kField_KCEOMKFBICF = 0x28u;
    static constexpr ::std::size_t kField_FOOLPPOKOPJ = 0x30u;
    static constexpr ::std::size_t kField_m_CreateItem_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BindItem_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA5D2D0u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xEA5C6E0u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xEA5C720u;
    static constexpr ::std::uintptr_t kRva_get_CreateItem = 0xEA5C960u;
    static constexpr ::std::uintptr_t kRva_set_CreateItem = 0xEA5C970u;
    static constexpr ::std::uintptr_t kRva_get_BindItem = 0xEA5C980u;
    static constexpr ::std::uintptr_t kRva_set_BindItem = 0xEA5C990u;
    static constexpr ::std::uintptr_t kRva_BindViewModel = 0xEA5C9A0u;
    static constexpr ::std::uintptr_t kRva_BindViewModel_2 = 0xEA5CAA0u;
    static constexpr ::std::uintptr_t kRva_GetBoundObject = 0xEA5CB80u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA5C780u;
    static constexpr ::std::uintptr_t kRva_BFELJNIEENB = 0xEA5CD70u;
    static constexpr ::std::uintptr_t kRva_KPPAINPHLGN = 0xEA5D1D0u;
    static constexpr ::std::uintptr_t kRva_HPMAIAFCNEK = 0xEA5CC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftNodeListControl_TypeDefinitionIndex = 84508u;
#pragma pack(push, 1)
class MechCraftNodeListControl : public ::UnityEngine::MonoBehaviour {
public:
    using CBPOMADILDL = ::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::MechCraft::View::MechCraftNodeListControl__u_u_c_u_DisplayClass22_0;
    ::Il2CppObject* GCIKKMGIPIO; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* KFEBMMBEPOO; // 0x20
    ::Il2CppList<::UnityEngine::GameObject*>* KCEOMKFBICF; // 0x28
    ::Il2CppList<::System::Action*>* FOOLPPOKOPJ; // 0x30
    ::Il2CppObject* m_CreateItem_k_u_BackingField; // 0x38
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL* m_BindItem_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA5D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xEA5C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xEA5C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreateItem = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateItem { static constexpr ::std::uintptr_t rva = 0xEA5C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateItem"; using Fn = Fn_get_CreateItem; };
    ::Il2CppObject* get_CreateItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GET_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GET_CREATEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreateItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CreateItem { static constexpr ::std::uintptr_t rva = 0xEA5C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateItem"; using Fn = Fn_set_CreateItem; };
    ::System::Void set_CreateItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_SET_CREATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_SET_CREATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BindItem = ::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindItem { static constexpr ::std::uintptr_t rva = 0xEA5C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindItem"; using Fn = Fn_get_BindItem; };
    ::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL* get_BindItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GET_BINDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GET_BINDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BindItem = ::System::Void (*)(void*, ::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL*, const ::MethodInfo*);
    struct Hook_set_BindItem { static constexpr ::std::uintptr_t rva = 0xEA5C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BindItem"; using Fn = Fn_set_BindItem; };
    ::System::Void set_BindItem(::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_SET_BINDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::View::MechCraftNodeListControl__CBPOMADILDL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_SET_BINDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindViewModel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BindViewModel { static constexpr ::std::uintptr_t rva = 0xEA5C9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindViewModel"; using Fn = Fn_BindViewModel; };
    ::System::Void BindViewModel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_BINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_BINDVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindViewModel_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BindViewModel_2 { static constexpr ::std::uintptr_t rva = 0xEA5CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindViewModel"; using Fn = Fn_BindViewModel_2; };
    ::System::Void BindViewModel_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_BINDVIEWMODEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_BINDVIEWMODEL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBoundObject = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBoundObject { static constexpr ::std::uintptr_t rva = 0xEA5CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoundObject"; using Fn = Fn_GetBoundObject; };
    ::UnityEngine::GameObject* GetBoundObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GETBOUNDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_GETBOUNDOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA5C780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFELJNIEENB = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFELJNIEENB { static constexpr ::std::uintptr_t rva = 0xEA5CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFELJNIEENB"; using Fn = Fn_BFELJNIEENB; };
    ::Il2CppList<::UnityEngine::GameObject*>* BFELJNIEENB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_BFELJNIEENB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_BFELJNIEENB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPPAINPHLGN = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPPAINPHLGN { static constexpr ::std::uintptr_t rva = 0xEA5D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPAINPHLGN"; using Fn = Fn_KPPAINPHLGN; };
    ::Il2CppObject* KPPAINPHLGN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_KPPAINPHLGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_KPPAINPHLGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPMAIAFCNEK = ::System::Void (*)(void*, ::Il2CppList<::System::Action*>*, const ::MethodInfo*);
    struct Hook_HPMAIAFCNEK { static constexpr ::std::uintptr_t rva = 0xEA5CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMAIAFCNEK"; using Fn = Fn_HPMAIAFCNEK; };
    ::System::Void HPMAIAFCNEK(::Il2CppList<::System::Action*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_HPMAIAFCNEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Action*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTNODELISTCONTROL_HPMAIAFCNEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftNodeListControl) == 0x48, "MechCraftNodeListControl size mismatch");
static_assert(offsetof(MechCraftNodeListControl, GCIKKMGIPIO) == 0x18, "MechCraftNodeListControl.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(MechCraftNodeListControl, KFEBMMBEPOO) == 0x20, "MechCraftNodeListControl.KFEBMMBEPOO offset mismatch");
static_assert(offsetof(MechCraftNodeListControl, KCEOMKFBICF) == 0x28, "MechCraftNodeListControl.KCEOMKFBICF offset mismatch");
static_assert(offsetof(MechCraftNodeListControl, FOOLPPOKOPJ) == 0x30, "MechCraftNodeListControl.FOOLPPOKOPJ offset mismatch");
static_assert(offsetof(MechCraftNodeListControl, m_CreateItem_k_u_BackingField) == 0x38, "MechCraftNodeListControl.m_CreateItem_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftNodeListControl, m_BindItem_k_u_BackingField) == 0x40, "MechCraftNodeListControl.m_BindItem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
