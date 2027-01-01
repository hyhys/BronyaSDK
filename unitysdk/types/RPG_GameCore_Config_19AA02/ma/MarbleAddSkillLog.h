#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define RPG_GAMECORE_MARBLEADDSKILLLOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8FBF80)
#define RPG_GAMECORE_MARBLEADDSKILLLOG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8FBF30)
#define RPG_GAMECORE_MARBLEADDSKILLLOG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8FBF90)

namespace RPG::GameCore {
namespace offsets {
struct MarbleAddSkillLog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17649u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_Param = 0x14u;
    static constexpr ::std::size_t kField_ParamDynamic = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8FBF80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8FBF30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8FBF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleAddSkillLog_TypeDefinitionIndex = 17649u;
#pragma pack(push, 1)
class MarbleAddSkillLog : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::RPG::GameCore::MarbleTarget TargetType; // 0x10
    ::System::Int32 Param; // 0x14
    ::System::String* ParamDynamic; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8FBF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEADDSKILLLOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEADDSKILLLOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAddSkillLog**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8FBF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleAddSkillLog** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEADDSKILLLOG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAddSkillLog**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEADDSKILLLOG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAddSkillLog*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8FBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleAddSkillLog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLEADDSKILLLOG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleAddSkillLog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLEADDSKILLLOG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleAddSkillLog) == 0x20, "MarbleAddSkillLog size mismatch");
static_assert(offsetof(MarbleAddSkillLog, TargetType) == 0x10, "MarbleAddSkillLog.TargetType offset mismatch");
static_assert(offsetof(MarbleAddSkillLog, Param) == 0x14, "MarbleAddSkillLog.Param offset mismatch");
static_assert(offsetof(MarbleAddSkillLog, ParamDynamic) == 0x18, "MarbleAddSkillLog.ParamDynamic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
