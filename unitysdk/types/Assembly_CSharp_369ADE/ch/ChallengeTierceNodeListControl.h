#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBE7E80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xDBE72F0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xDBDE830)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GET_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xDBE7510)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_SET_CREATEITEM_OFFSET UNITYSDK_OFFSET(0xDBE7520)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GET_BINDITEM_OFFSET UNITYSDK_OFFSET(0xDBE7530)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_SET_BINDITEM_OFFSET UNITYSDK_OFFSET(0xDBE7540)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_BINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDBE7550)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_BINDVIEWMODEL_OFFSET_2 UNITYSDK_OFFSET(0xDBE7650)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GETBOUNDOBJECT_OFFSET UNITYSDK_OFFSET(0xDBE7730)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDBE7330)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_BFELJNIEENB_OFFSET UNITYSDK_OFFSET(0xDBE7920)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_KPPAINPHLGN_OFFSET UNITYSDK_OFFSET(0xDBE7D80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_HPMAIAFCNEK_OFFSET UNITYSDK_OFFSET(0xDBE77B0)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceNodeListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86976u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x18u;
    static constexpr ::std::size_t kField_KFEBMMBEPOO = 0x20u;
    static constexpr ::std::size_t kField_KCEOMKFBICF = 0x28u;
    static constexpr ::std::size_t kField_FOOLPPOKOPJ = 0x30u;
    static constexpr ::std::size_t kField_m_CreateItem_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BindItem_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBE7E80u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xDBE72F0u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xDBDE830u;
    static constexpr ::std::uintptr_t kRva_get_CreateItem = 0xDBE7510u;
    static constexpr ::std::uintptr_t kRva_set_CreateItem = 0xDBE7520u;
    static constexpr ::std::uintptr_t kRva_get_BindItem = 0xDBE7530u;
    static constexpr ::std::uintptr_t kRva_set_BindItem = 0xDBE7540u;
    static constexpr ::std::uintptr_t kRva_BindViewModel = 0xDBE7550u;
    static constexpr ::std::uintptr_t kRva_BindViewModel_2 = 0xDBE7650u;
    static constexpr ::std::uintptr_t kRva_GetBoundObject = 0xDBE7730u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDBE7330u;
    static constexpr ::std::uintptr_t kRva_BFELJNIEENB = 0xDBE7920u;
    static constexpr ::std::uintptr_t kRva_KPPAINPHLGN = 0xDBE7D80u;
    static constexpr ::std::uintptr_t kRva_HPMAIAFCNEK = 0xDBE77B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceNodeListControl_TypeDefinitionIndex = 86976u;
#pragma pack(push, 1)
class ChallengeTierceNodeListControl : public ::UnityEngine::MonoBehaviour {
public:
    using IHPLNNCOIMK = ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__u_u_c_u_DisplayClass22_0;
    ::Il2CppObject* GCIKKMGIPIO; // 0x18
    ::Il2CppList<::UnityEngine::GameObject*>* KFEBMMBEPOO; // 0x20
    ::Il2CppList<::UnityEngine::GameObject*>* KCEOMKFBICF; // 0x28
    ::Il2CppList<::System::Action*>* FOOLPPOKOPJ; // 0x30
    ::Il2CppObject* m_CreateItem_k_u_BackingField; // 0x38
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK* m_BindItem_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBE7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xDBE72F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xDBDE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreateItem = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateItem { static constexpr ::std::uintptr_t rva = 0xDBE7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateItem"; using Fn = Fn_get_CreateItem; };
    ::Il2CppObject* get_CreateItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GET_CREATEITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GET_CREATEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreateItem = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CreateItem { static constexpr ::std::uintptr_t rva = 0xDBE7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateItem"; using Fn = Fn_set_CreateItem; };
    ::System::Void set_CreateItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_SET_CREATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_SET_CREATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BindItem = ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindItem { static constexpr ::std::uintptr_t rva = 0xDBE7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindItem"; using Fn = Fn_get_BindItem; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK* get_BindItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GET_BINDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GET_BINDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BindItem = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK*, const ::MethodInfo*);
    struct Hook_set_BindItem { static constexpr ::std::uintptr_t rva = 0xDBE7540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BindItem"; using Fn = Fn_set_BindItem; };
    ::System::Void set_BindItem(::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_SET_BINDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeListControl__IHPLNNCOIMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_SET_BINDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindViewModel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BindViewModel { static constexpr ::std::uintptr_t rva = 0xDBE7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindViewModel"; using Fn = Fn_BindViewModel; };
    ::System::Void BindViewModel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_BINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_BINDVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindViewModel_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BindViewModel_2 { static constexpr ::std::uintptr_t rva = 0xDBE7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindViewModel"; using Fn = Fn_BindViewModel_2; };
    ::System::Void BindViewModel_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_BINDVIEWMODEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_BINDVIEWMODEL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBoundObject = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBoundObject { static constexpr ::std::uintptr_t rva = 0xDBE7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoundObject"; using Fn = Fn_GetBoundObject; };
    ::UnityEngine::GameObject* GetBoundObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GETBOUNDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_GETBOUNDOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDBE7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFELJNIEENB = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BFELJNIEENB { static constexpr ::std::uintptr_t rva = 0xDBE7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFELJNIEENB"; using Fn = Fn_BFELJNIEENB; };
    ::Il2CppList<::UnityEngine::GameObject*>* BFELJNIEENB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_BFELJNIEENB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_BFELJNIEENB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPPAINPHLGN = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KPPAINPHLGN { static constexpr ::std::uintptr_t rva = 0xDBE7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPAINPHLGN"; using Fn = Fn_KPPAINPHLGN; };
    ::Il2CppObject* KPPAINPHLGN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_KPPAINPHLGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_KPPAINPHLGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPMAIAFCNEK = ::System::Void (*)(void*, ::Il2CppList<::System::Action*>*, const ::MethodInfo*);
    struct Hook_HPMAIAFCNEK { static constexpr ::std::uintptr_t rva = 0xDBE77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMAIAFCNEK"; using Fn = Fn_HPMAIAFCNEK; };
    ::System::Void HPMAIAFCNEK(::Il2CppList<::System::Action*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_HPMAIAFCNEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Action*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCENODELISTCONTROL_HPMAIAFCNEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceNodeListControl) == 0x48, "ChallengeTierceNodeListControl size mismatch");
static_assert(offsetof(ChallengeTierceNodeListControl, GCIKKMGIPIO) == 0x18, "ChallengeTierceNodeListControl.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(ChallengeTierceNodeListControl, KFEBMMBEPOO) == 0x20, "ChallengeTierceNodeListControl.KFEBMMBEPOO offset mismatch");
static_assert(offsetof(ChallengeTierceNodeListControl, KCEOMKFBICF) == 0x28, "ChallengeTierceNodeListControl.KCEOMKFBICF offset mismatch");
static_assert(offsetof(ChallengeTierceNodeListControl, FOOLPPOKOPJ) == 0x30, "ChallengeTierceNodeListControl.FOOLPPOKOPJ offset mismatch");
static_assert(offsetof(ChallengeTierceNodeListControl, m_CreateItem_k_u_BackingField) == 0x38, "ChallengeTierceNodeListControl.m_CreateItem_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeTierceNodeListControl, m_BindItem_k_u_BackingField) == 0x40, "ChallengeTierceNodeListControl.m_BindItem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
