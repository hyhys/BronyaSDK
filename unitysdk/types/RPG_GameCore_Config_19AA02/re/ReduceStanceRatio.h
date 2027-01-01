#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AliveStateMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_REDUCESTANCERATIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA65F80)
#define RPG_GAMECORE_REDUCESTANCERATIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA65F40)
#define RPG_GAMECORE_REDUCESTANCERATIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA65F90)

namespace RPG::GameCore {
namespace offsets {
struct ReduceStanceRatio_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24662u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AliveStateMask = 0x20u;
    static constexpr ::std::size_t kField_ReduceValue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA65F80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA65F40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA65F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReduceStanceRatio_TypeDefinitionIndex = 24662u;
#pragma pack(push, 1)
class ReduceStanceRatio : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::AliveStateMask AliveStateMask; // 0x20
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::GameCore::DynamicFloat* ReduceValue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA65F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REDUCESTANCERATIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REDUCESTANCERATIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReduceStanceRatio**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA65F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReduceStanceRatio** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REDUCESTANCERATIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReduceStanceRatio**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REDUCESTANCERATIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReduceStanceRatio*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA65F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ReduceStanceRatio* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_REDUCESTANCERATIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ReduceStanceRatio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_REDUCESTANCERATIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReduceStanceRatio) == 0x30, "ReduceStanceRatio size mismatch");
static_assert(offsetof(ReduceStanceRatio, TargetType) == 0x18, "ReduceStanceRatio.TargetType offset mismatch");
static_assert(offsetof(ReduceStanceRatio, AliveStateMask) == 0x20, "ReduceStanceRatio.AliveStateMask offset mismatch");
static_assert(offsetof(ReduceStanceRatio, ReduceValue) == 0x28, "ReduceStanceRatio.ReduceValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
