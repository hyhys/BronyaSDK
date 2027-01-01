#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ai/AISourceRetargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIListCombineType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCERETARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A3C20)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCERETARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A3BE0)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCERETARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A3C30)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourceRetarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16067u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Retarget = 0x10u;
    static constexpr ::std::size_t kField_TeamTypeMask = 0x14u;
    static constexpr ::std::size_t kField_Evaluator = 0x18u;
    static constexpr ::std::size_t kField_ListCombineType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A3C20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A3BE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A3C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourceRetarget_TypeDefinitionIndex = 16067u;
#pragma pack(push, 1)
class ComplexSkillAISourceRetarget : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::RPG::GameCore::AISourceRetargetType Retarget; // 0x10
    ::RPG::GameCore::TeamTypeMask TeamTypeMask; // 0x14
    ::std::uint8_t _pad_0x16[0x2];
    ::RPG::GameCore::ComplexSkillAISource* Evaluator; // 0x18
    ::RPG::GameCore::ComplexSkillAIListCombineType ListCombineType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCERETARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCERETARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceRetarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceRetarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCERETARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceRetarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCERETARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceRetarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceRetarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCERETARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceRetarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCERETARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourceRetarget) == 0x28, "ComplexSkillAISourceRetarget size mismatch");
static_assert(offsetof(ComplexSkillAISourceRetarget, Retarget) == 0x10, "ComplexSkillAISourceRetarget.Retarget offset mismatch");
static_assert(offsetof(ComplexSkillAISourceRetarget, TeamTypeMask) == 0x14, "ComplexSkillAISourceRetarget.TeamTypeMask offset mismatch");
static_assert(offsetof(ComplexSkillAISourceRetarget, Evaluator) == 0x18, "ComplexSkillAISourceRetarget.Evaluator offset mismatch");
static_assert(offsetof(ComplexSkillAISourceRetarget, ListCombineType) == 0x20, "ComplexSkillAISourceRetarget.ListCombineType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
