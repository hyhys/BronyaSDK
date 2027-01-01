#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleGlobalDataType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"

#define RPG_GAMECORE_COMPLEXSKILLAIBATTLEGLOBALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69EF00)
#define RPG_GAMECORE_COMPLEXSKILLAIBATTLEGLOBALDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F69EED0)
#define RPG_GAMECORE_COMPLEXSKILLAIBATTLEGLOBALDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F69EF10)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIBattleGlobalData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16059u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DataType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69EF00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F69EED0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F69EF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIBattleGlobalData_TypeDefinitionIndex = 16059u;
#pragma pack(push, 1)
class ComplexSkillAIBattleGlobalData : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::RPG::GameCore::BattleGlobalDataType DataType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIBATTLEGLOBALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIBATTLEGLOBALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIBattleGlobalData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F69EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIBattleGlobalData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIBATTLEGLOBALDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIBattleGlobalData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIBATTLEGLOBALDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIBattleGlobalData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F69EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIBattleGlobalData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIBATTLEGLOBALDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIBattleGlobalData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIBATTLEGLOBALDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIBattleGlobalData) == 0x18, "ComplexSkillAIBattleGlobalData size mismatch");
static_assert(offsetof(ComplexSkillAIBattleGlobalData, DataType) == 0x10, "ComplexSkillAIBattleGlobalData.DataType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
