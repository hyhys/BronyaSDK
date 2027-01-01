#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityRelationMemberType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityRelationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F600380)
#define RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F600350)
#define RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F600390)
#define RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F6005D0)
#define RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F600600)

namespace RPG::GameCore {
namespace offsets {
struct ByTargetRelationGroupMemberType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23902u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_Relation = 0x28u;
    static constexpr ::std::size_t kField_MemberType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F600380u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F600350u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F600390u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F6005D0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F600600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ByTargetRelationGroupMemberType_TypeDefinitionIndex = 23902u;
#pragma pack(push, 1)
class ByTargetRelationGroupMemberType : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x20
    ::RPG::GameCore::EntityRelationType Relation; // 0x28
    ::RPG::GameCore::EntityRelationMemberType MemberType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F600380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetRelationGroupMemberType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F600350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetRelationGroupMemberType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetRelationGroupMemberType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetRelationGroupMemberType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F600390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ByTargetRelationGroupMemberType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ByTargetRelationGroupMemberType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetRelationGroupMemberType**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F6005D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetRelationGroupMemberType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetRelationGroupMemberType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetRelationGroupMemberType*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F600600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::ByTargetRelationGroupMemberType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::ByTargetRelationGroupMemberType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BYTARGETRELATIONGROUPMEMBERTYPE_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ByTargetRelationGroupMemberType) == 0x30, "ByTargetRelationGroupMemberType size mismatch");
static_assert(offsetof(ByTargetRelationGroupMemberType, Target) == 0x20, "ByTargetRelationGroupMemberType.Target offset mismatch");
static_assert(offsetof(ByTargetRelationGroupMemberType, Relation) == 0x28, "ByTargetRelationGroupMemberType.Relation offset mismatch");
static_assert(offsetof(ByTargetRelationGroupMemberType, MemberType) == 0x2C, "ByTargetRelationGroupMemberType.MemberType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
