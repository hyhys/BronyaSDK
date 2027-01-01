#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PERFORMANCEENDSEQ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9BF9E0)
#define RPG_GAMECORE_PERFORMANCEENDSEQ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9BF9B0)
#define RPG_GAMECORE_PERFORMANCEENDSEQ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9BF9F0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceEndSeq_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22234u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Cases = 0x18u;
    static constexpr ::std::size_t kField_BeforeCases = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9BF9E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9BF9B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9BF9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceEndSeq_TypeDefinitionIndex = 22234u;
#pragma pack(push, 1)
class PerformanceEndSeq : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::PerformanceResultCase*>* Cases; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* BeforeCases; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9BF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEENDSEQ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEENDSEQ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceEndSeq**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9BF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceEndSeq** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEENDSEQ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceEndSeq**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEENDSEQ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceEndSeq*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9BF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceEndSeq* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCEENDSEQ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceEndSeq*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCEENDSEQ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceEndSeq) == 0x28, "PerformanceEndSeq size mismatch");
static_assert(offsetof(PerformanceEndSeq, Cases) == 0x18, "PerformanceEndSeq.Cases offset mismatch");
static_assert(offsetof(PerformanceEndSeq, BeforeCases) == 0x20, "PerformanceEndSeq.BeforeCases offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
