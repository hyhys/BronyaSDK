#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDC140)
#define RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xDBDBB70)
#define RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xDBDBBB0)
#define RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDBDBC00)
#define RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_MPEBHMLOMGD_OFFSET UNITYSDK_OFFSET(0xDBDBE30)
#define RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_REFRESH_B_5_0_OFFSET UNITYSDK_OFFSET(0xDBDC150)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeResultRewardListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86858u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x18u;
    static constexpr ::std::size_t kField_m_ItemList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDC140u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xDBDBB70u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xDBDBBB0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDBDBC00u;
    static constexpr ::std::uintptr_t kRva_MPEBHMLOMGD = 0xDBDBE30u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_5_0 = 0xDBDC150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeResultRewardListControl_TypeDefinitionIndex = 86858u;
#pragma pack(push, 1)
class ChallengeResultRewardListControl : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* GCIKKMGIPIO; // 0x18
    ::SuperScrollView::LoopGridView* m_ItemList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDC140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xDBDBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppObject* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xDBDBBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDBDBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPEBHMLOMGD = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPEBHMLOMGD { static constexpr ::std::uintptr_t rva = 0xDBDBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPEBHMLOMGD"; using Fn = Fn_MPEBHMLOMGD; };
    ::SuperScrollView::LoopGridViewItem* MPEBHMLOMGD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_MPEBHMLOMGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_MPEBHMLOMGD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_5_0 = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDBDC150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__5_0"; using Fn = Fn_u_u_Refresh_b_u_5_0; };
    ::SuperScrollView::LoopGridViewItem* u_u_Refresh_b_u_5_0(::XLua::LuaTable* a1, ::SuperScrollView::LoopGridView* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_REFRESH_B_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGERESULTREWARDLISTCONTROL_REFRESH_B_5_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeResultRewardListControl) == 0x28, "ChallengeResultRewardListControl size mismatch");
static_assert(offsetof(ChallengeResultRewardListControl, GCIKKMGIPIO) == 0x18, "ChallengeResultRewardListControl.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(ChallengeResultRewardListControl, m_ItemList) == 0x20, "ChallengeResultRewardListControl.m_ItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
