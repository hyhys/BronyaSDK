#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_PERFORMANCERESULTCASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C6300)
#define RPG_GAMECORE_PERFORMANCERESULTCASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9C6170)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceResultCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22233u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Case = 0x10u;
    static constexpr ::std::size_t kField_ForceCloseBlack = 0x14u;
    static constexpr ::std::size_t kField_OnSuccess = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C6300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9C6170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceResultCase_TypeDefinitionIndex = 22233u;
#pragma pack(push, 1)
class PerformanceResultCase : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 Case; // 0x10
    ::System::Boolean ForceCloseBlack; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSuccess; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C6300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCERESULTCASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCERESULTCASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceResultCase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9C6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceResultCase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCERESULTCASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceResultCase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCERESULTCASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceResultCase) == 0x20, "PerformanceResultCase size mismatch");
static_assert(offsetof(PerformanceResultCase, Case) == 0x10, "PerformanceResultCase.Case offset mismatch");
static_assert(offsetof(PerformanceResultCase, ForceCloseBlack) == 0x14, "PerformanceResultCase.ForceCloseBlack offset mismatch");
static_assert(offsetof(PerformanceResultCase, OnSuccess) == 0x18, "PerformanceResultCase.OnSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
