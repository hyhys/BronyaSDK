#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdvFloatValueTickType.h"

#define RPG_GAMECORE_ADVFLOATVALUETICKTYPE_WAVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F449BF0)
#define RPG_GAMECORE_ADVFLOATVALUETICKTYPE_WAVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F449EB0)
#define RPG_GAMECORE_ADVFLOATVALUETICKTYPE_WAVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F449C00)

namespace RPG::GameCore {
namespace offsets {
struct AdvFloatValueTickType_Wave_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22008u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartValue = 0x10u;
    static constexpr ::std::size_t kField_GoalValue = 0x18u;
    static constexpr ::std::size_t kField_InitSpeed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F449BF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F449EB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F449C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvFloatValueTickType_Wave_TypeDefinitionIndex = 22008u;
#pragma pack(push, 1)
class AdvFloatValueTickType_Wave : public ::RPG::GameCore::AdvFloatValueTickType {
public:
    ::RPG::GameCore::DynamicFloat* StartValue; // 0x10
    ::RPG::GameCore::DynamicFloat* GoalValue; // 0x18
    ::RPG::GameCore::DynamicFloat* InitSpeed; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F449BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVFLOATVALUETICKTYPE_WAVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVFLOATVALUETICKTYPE_WAVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvFloatValueTickType_Wave**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F449EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvFloatValueTickType_Wave** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVFLOATVALUETICKTYPE_WAVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvFloatValueTickType_Wave**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVFLOATVALUETICKTYPE_WAVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvFloatValueTickType_Wave*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F449C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvFloatValueTickType_Wave* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVFLOATVALUETICKTYPE_WAVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvFloatValueTickType_Wave*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVFLOATVALUETICKTYPE_WAVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvFloatValueTickType_Wave) == 0x28, "AdvFloatValueTickType_Wave size mismatch");
static_assert(offsetof(AdvFloatValueTickType_Wave, StartValue) == 0x10, "AdvFloatValueTickType_Wave.StartValue offset mismatch");
static_assert(offsetof(AdvFloatValueTickType_Wave, GoalValue) == 0x18, "AdvFloatValueTickType_Wave.GoalValue offset mismatch");
static_assert(offsetof(AdvFloatValueTickType_Wave, InitSpeed) == 0x20, "AdvFloatValueTickType_Wave.InitSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
