#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ATTACHSKILLTYPEDISABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4BD200)
#define RPG_GAMECORE_ATTACHSKILLTYPEDISABLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4BD1D0)
#define RPG_GAMECORE_ATTACHSKILLTYPEDISABLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4BD210)

namespace RPG::GameCore {
namespace offsets {
struct AttachSkillTypeDisable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24704u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Types = 0x20u;
    static constexpr ::std::size_t kField_ControlSkillTypes = 0x28u;
    static constexpr ::std::size_t kField_SkillNames = 0x30u;
    static constexpr ::std::size_t kField_TextmapID = 0x38u;
    static constexpr ::std::size_t kField_Tip = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4BD200u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4BD1D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4BD210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AttachSkillTypeDisable_TypeDefinitionIndex = 24704u;
#pragma pack(push, 1)
class AttachSkillTypeDisable : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::RPG::GameCore::SkillType>* Types; // 0x20
    ::Il2CppArray<::RPG::GameCore::ControlSkillType>* ControlSkillTypes; // 0x28
    ::Il2CppArray<::System::String*>* SkillNames; // 0x30
    ::RPG::Client::TextID TextmapID; // 0x38
    ::RPG::Client::TextID Tip; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4BD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHSKILLTYPEDISABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHSKILLTYPEDISABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachSkillTypeDisable**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4BD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttachSkillTypeDisable** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHSKILLTYPEDISABLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachSkillTypeDisable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHSKILLTYPEDISABLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachSkillTypeDisable*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4BD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AttachSkillTypeDisable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ATTACHSKILLTYPEDISABLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AttachSkillTypeDisable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ATTACHSKILLTYPEDISABLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AttachSkillTypeDisable) == 0x58, "AttachSkillTypeDisable size mismatch");
static_assert(offsetof(AttachSkillTypeDisable, TargetType) == 0x18, "AttachSkillTypeDisable.TargetType offset mismatch");
static_assert(offsetof(AttachSkillTypeDisable, Types) == 0x20, "AttachSkillTypeDisable.Types offset mismatch");
static_assert(offsetof(AttachSkillTypeDisable, ControlSkillTypes) == 0x28, "AttachSkillTypeDisable.ControlSkillTypes offset mismatch");
static_assert(offsetof(AttachSkillTypeDisable, SkillNames) == 0x30, "AttachSkillTypeDisable.SkillNames offset mismatch");
static_assert(offsetof(AttachSkillTypeDisable, TextmapID) == 0x38, "AttachSkillTypeDisable.TextmapID offset mismatch");
static_assert(offsetof(AttachSkillTypeDisable, Tip) == 0x48, "AttachSkillTypeDisable.Tip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
