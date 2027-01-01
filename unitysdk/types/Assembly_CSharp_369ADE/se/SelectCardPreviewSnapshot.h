#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PreviewSnapshot.h"

#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDCAEC20)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_CREATESELECTCARDSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xDCAEBA0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDCAEC30)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET UNITYSDK_OFFSET(0xDCAEC40)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SelectCardPreviewSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79871u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCAEC20u;
    static constexpr ::std::uintptr_t kRva_CreateSelectCardSnapshot = 0xDCAEBA0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseInfo = 0xDCAEC30u;
    static constexpr ::std::uintptr_t kRva_set_PhaseInfo = 0xDCAEC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectCardPreviewSnapshot_TypeDefinitionIndex = 79871u;
#pragma pack(push, 1)
class SelectCardPreviewSnapshot : public ::RPG::Client::ChenLingBattle::PreviewSnapshot {
public:
    ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo* m_PhaseInfo_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCAEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateSelectCardSnapshot = ::RPG::Client::ChenLingBattle::SelectCardPreviewSnapshot* (*)(::System::Int32, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo*, const ::MethodInfo*);
    struct Hook_CreateSelectCardSnapshot { static constexpr ::std::uintptr_t rva = 0xDCAEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSelectCardSnapshot"; using Fn = Fn_CreateSelectCardSnapshot; };
    static ::RPG::Client::ChenLingBattle::SelectCardPreviewSnapshot* CreateSelectCardSnapshot(::System::Int32 a1, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_CREATESELECTCARDSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::SelectCardPreviewSnapshot* (*)(::System::Int32, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_CREATESELECTCARDSNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_PhaseInfo = ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDCAEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseInfo"; using Fn = Fn_get_PhaseInfo; };
    ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo* get_PhaseInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingBattle::SelectCardPhaseInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_GET_PHASEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseInfo = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo*, const ::MethodInfo*);
    struct Hook_set_PhaseInfo { static constexpr ::std::uintptr_t rva = 0xDCAEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseInfo"; using Fn = Fn_set_PhaseInfo; };
    ::System::Void set_PhaseInfo(::RPG::Client::ChenLingBattle::SelectCardPhaseInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SelectCardPhaseInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTCARDPREVIEWSNAPSHOT_SET_PHASEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectCardPreviewSnapshot) == 0x20, "SelectCardPreviewSnapshot size mismatch");
static_assert(offsetof(SelectCardPreviewSnapshot, m_PhaseInfo_k_u_BackingField) == 0x18, "SelectCardPreviewSnapshot.m_PhaseInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
