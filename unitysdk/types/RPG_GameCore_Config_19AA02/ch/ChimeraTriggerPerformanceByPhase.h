#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHIMERATRIGGERPERFORMANCEBYPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66F170)
#define RPG_GAMECORE_CHIMERATRIGGERPERFORMANCEBYPHASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66F140)
#define RPG_GAMECORE_CHIMERATRIGGERPERFORMANCEBYPHASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66F180)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTriggerPerformanceByPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22759u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnPerfect = 0x18u;
    static constexpr ::std::size_t kField_OnComplete = 0x20u;
    static constexpr ::std::size_t kField_OnJustSoSo = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66F170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66F140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66F180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTriggerPerformanceByPhase_TypeDefinitionIndex = 22759u;
#pragma pack(push, 1)
class ChimeraTriggerPerformanceByPhase : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnPerfect; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnComplete; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnJustSoSo; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATRIGGERPERFORMANCEBYPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATRIGGERPERFORMANCEBYPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTriggerPerformanceByPhase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraTriggerPerformanceByPhase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATRIGGERPERFORMANCEBYPHASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTriggerPerformanceByPhase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATRIGGERPERFORMANCEBYPHASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTriggerPerformanceByPhase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraTriggerPerformanceByPhase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERATRIGGERPERFORMANCEBYPHASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraTriggerPerformanceByPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERATRIGGERPERFORMANCEBYPHASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTriggerPerformanceByPhase) == 0x30, "ChimeraTriggerPerformanceByPhase size mismatch");
static_assert(offsetof(ChimeraTriggerPerformanceByPhase, OnPerfect) == 0x18, "ChimeraTriggerPerformanceByPhase.OnPerfect offset mismatch");
static_assert(offsetof(ChimeraTriggerPerformanceByPhase, OnComplete) == 0x20, "ChimeraTriggerPerformanceByPhase.OnComplete offset mismatch");
static_assert(offsetof(ChimeraTriggerPerformanceByPhase, OnJustSoSo) == 0x28, "ChimeraTriggerPerformanceByPhase.OnJustSoSo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
