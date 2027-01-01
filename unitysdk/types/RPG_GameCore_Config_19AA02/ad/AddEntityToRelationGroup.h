#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityRelationMemberType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityRelationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDENTITYTORELATIONGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F431050)
#define RPG_GAMECORE_ADDENTITYTORELATIONGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F431020)
#define RPG_GAMECORE_ADDENTITYTORELATIONGROUP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F431060)

namespace RPG::GameCore {
namespace offsets {
struct AddEntityToRelationGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23899u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Relation = 0x18u;
    static constexpr ::std::size_t kField_Target = 0x20u;
    static constexpr ::std::size_t kField_MemberType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F431050u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F431020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F431060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddEntityToRelationGroup_TypeDefinitionIndex = 23899u;
#pragma pack(push, 1)
class AddEntityToRelationGroup : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::EntityRelationType Relation; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* Target; // 0x20
    ::RPG::GameCore::EntityRelationMemberType MemberType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F431050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDENTITYTORELATIONGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDENTITYTORELATIONGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddEntityToRelationGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F431020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddEntityToRelationGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDENTITYTORELATIONGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddEntityToRelationGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDENTITYTORELATIONGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddEntityToRelationGroup*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F431060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddEntityToRelationGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDENTITYTORELATIONGROUP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddEntityToRelationGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDENTITYTORELATIONGROUP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddEntityToRelationGroup) == 0x30, "AddEntityToRelationGroup size mismatch");
static_assert(offsetof(AddEntityToRelationGroup, Relation) == 0x18, "AddEntityToRelationGroup.Relation offset mismatch");
static_assert(offsetof(AddEntityToRelationGroup, Target) == 0x20, "AddEntityToRelationGroup.Target offset mismatch");
static_assert(offsetof(AddEntityToRelationGroup, MemberType) == 0x28, "AddEntityToRelationGroup.MemberType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
