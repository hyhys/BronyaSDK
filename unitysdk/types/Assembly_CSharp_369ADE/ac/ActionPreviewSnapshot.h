#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PreviewSnapshot.h"

#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDC88630)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_CREATEACTIONSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDC885B0)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDC88640)
#define RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDC88650)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct ActionPreviewSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79873u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC88630u;
    static constexpr ::std::uintptr_t kRva_CreateActionSnapshot = 0xDC885B0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseInfo = 0xDC88640u;
    static constexpr ::std::uintptr_t kRva_set_PhaseInfo = 0xDC88650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionPreviewSnapshot_TypeDefinitionIndex = 79873u;
#pragma pack(push, 1)
class ActionPreviewSnapshot : public ::RPG::Client::ChenLingBattle::PreviewSnapshot {
public:
    ::RPG::Client::ChenLingBattle::ActionInfo* m_PhaseInfo_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC88630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::ChenLingBattle::ActionInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateActionSnapshot = ::RPG::Client::ChenLingBattle::ActionPreviewSnapshot* (*)(::System::Int32, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*);
    struct Hook_CreateActionSnapshot { static constexpr ::std::uintptr_t rva = 0xDC885B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActionSnapshot"; using Fn = Fn_CreateActionSnapshot; };
    static ::RPG::Client::ChenLingBattle::ActionPreviewSnapshot* CreateActionSnapshot(::System::Int32 a1, ::RPG::Client::ChenLingBattle::ActionInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_CREATEACTIONSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ActionPreviewSnapshot* (*)(::System::Int32, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_CREATEACTIONSNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_PhaseInfo = ::RPG::Client::ChenLingBattle::ActionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDC88640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseInfo"; using Fn = Fn_get_PhaseInfo; };
    ::RPG::Client::ChenLingBattle::ActionInfo* get_PhaseInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::ActionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseInfo = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*);
    struct Hook_set_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDC88650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseInfo"; using Fn = Fn_set_PhaseInfo; };
    ::System::Void set_PhaseInfo(::RPG::Client::ChenLingBattle::ActionInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::ActionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_ACTIONPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActionPreviewSnapshot) == 0x20, "ActionPreviewSnapshot size mismatch");
static_assert(offsetof(ActionPreviewSnapshot, m_PhaseInfo_k_u_BackingField) == 0x18, "ActionPreviewSnapshot.m_PhaseInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
