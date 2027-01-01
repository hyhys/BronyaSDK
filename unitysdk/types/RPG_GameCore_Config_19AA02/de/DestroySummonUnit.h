#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DESTROYSUMMONUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D0560)
#define RPG_GAMECORE_DESTROYSUMMONUNIT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D0530)
#define RPG_GAMECORE_DESTROYSUMMONUNIT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6D0570)

namespace RPG::GameCore {
namespace offsets {
struct DestroySummonUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21342u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SummonUnit = 0x18u;
    static constexpr ::std::size_t kField_Immediately = 0x20u;
    static constexpr ::std::size_t kField_FadeoutAnim = 0x28u;
    static constexpr ::std::size_t kField_SyncToServer = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D0560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D0530u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6D0570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DestroySummonUnit_TypeDefinitionIndex = 21342u;
#pragma pack(push, 1)
class DestroySummonUnit : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SummonUnit; // 0x18
    ::System::Boolean Immediately; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* FadeoutAnim; // 0x28
    ::System::Boolean SyncToServer; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DESTROYSUMMONUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DESTROYSUMMONUNIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DestroySummonUnit**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DestroySummonUnit** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DESTROYSUMMONUNIT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DestroySummonUnit**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DESTROYSUMMONUNIT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DestroySummonUnit*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6D0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DestroySummonUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DESTROYSUMMONUNIT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DestroySummonUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DESTROYSUMMONUNIT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DestroySummonUnit) == 0x38, "DestroySummonUnit size mismatch");
static_assert(offsetof(DestroySummonUnit, SummonUnit) == 0x18, "DestroySummonUnit.SummonUnit offset mismatch");
static_assert(offsetof(DestroySummonUnit, Immediately) == 0x20, "DestroySummonUnit.Immediately offset mismatch");
static_assert(offsetof(DestroySummonUnit, FadeoutAnim) == 0x28, "DestroySummonUnit.FadeoutAnim offset mismatch");
static_assert(offsetof(DestroySummonUnit, SyncToServer) == 0x30, "DestroySummonUnit.SyncToServer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
