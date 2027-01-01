#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MONSTERHPRATIOCHECK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F97ADB0)
#define RPG_GAMECORE_MONSTERHPRATIOCHECK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F97AD80)
#define RPG_GAMECORE_MONSTERHPRATIOCHECK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F97ADC0)

namespace RPG::GameCore {
namespace offsets {
struct MonsterHPRatioCheck_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24036u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterTagList = 0x18u;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::size_t kField_TargetHPRatioList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F97ADB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F97AD80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F97ADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterHPRatioCheck_TypeDefinitionIndex = 24036u;
#pragma pack(push, 1)
class MonsterHPRatioCheck : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* MonsterTagList; // 0x18
    ::RPG::GameCore::CompareType CompareType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::FixPoint>* TargetHPRatioList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F97ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERHPRATIOCHECK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERHPRATIOCHECK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterHPRatioCheck**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F97AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterHPRatioCheck** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERHPRATIOCHECK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterHPRatioCheck**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERHPRATIOCHECK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterHPRatioCheck*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F97ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonsterHPRatioCheck* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERHPRATIOCHECK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonsterHPRatioCheck*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERHPRATIOCHECK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterHPRatioCheck) == 0x30, "MonsterHPRatioCheck size mismatch");
static_assert(offsetof(MonsterHPRatioCheck, MonsterTagList) == 0x18, "MonsterHPRatioCheck.MonsterTagList offset mismatch");
static_assert(offsetof(MonsterHPRatioCheck, CompareType) == 0x20, "MonsterHPRatioCheck.CompareType offset mismatch");
static_assert(offsetof(MonsterHPRatioCheck, TargetHPRatioList) == 0x28, "MonsterHPRatioCheck.TargetHPRatioList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
