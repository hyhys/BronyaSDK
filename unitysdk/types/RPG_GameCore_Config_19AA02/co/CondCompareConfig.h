#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MiConditionConfigBase.h"

#define RPG_GAMECORE_CONDCOMPARECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A53B0)
#define RPG_GAMECORE_CONDCOMPARECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A5360)
#define RPG_GAMECORE_CONDCOMPARECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A53C0)

namespace RPG::GameCore {
namespace offsets {
struct CondCompareConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17858u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompareType = 0x18u;
    static constexpr ::std::size_t kField_LeftValue = 0x20u;
    static constexpr ::std::size_t kField_RightValue = 0x28u;
    static constexpr ::std::size_t kField_Epsilon = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A53B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A5360u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A53C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CondCompareConfig_TypeDefinitionIndex = 17858u;
#pragma pack(push, 1)
class CondCompareConfig : public ::RPG::GameCore::MiConditionConfigBase {
public:
    ::RPG::GameCore::CompareType CompareType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::MiParameterConfigBase* LeftValue; // 0x20
    ::RPG::GameCore::MiParameterConfigBase* RightValue; // 0x28
    ::System::Single Epsilon; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONDCOMPARECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONDCOMPARECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CondCompareConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CondCompareConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONDCOMPARECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CondCompareConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONDCOMPARECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CondCompareConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CondCompareConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONDCOMPARECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CondCompareConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONDCOMPARECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CondCompareConfig) == 0x38, "CondCompareConfig size mismatch");
static_assert(offsetof(CondCompareConfig, CompareType) == 0x18, "CondCompareConfig.CompareType offset mismatch");
static_assert(offsetof(CondCompareConfig, LeftValue) == 0x20, "CondCompareConfig.LeftValue offset mismatch");
static_assert(offsetof(CondCompareConfig, RightValue) == 0x28, "CondCompareConfig.RightValue offset mismatch");
static_assert(offsetof(CondCompareConfig, Epsilon) == 0x30, "CondCompareConfig.Epsilon offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
