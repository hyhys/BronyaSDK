#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bp/BPDecorateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STACKBOOSTPOINTCALLBACKDECORATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5C250)
#define RPG_GAMECORE_STACKBOOSTPOINTCALLBACKDECORATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5C210)
#define RPG_GAMECORE_STACKBOOSTPOINTCALLBACKDECORATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5C260)

namespace RPG::GameCore {
namespace offsets {
struct StackBoostPointCallbackDecorate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24649u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Count = 0x18u;
    static constexpr ::std::size_t kField_SourceTargetType = 0x20u;
    static constexpr ::std::size_t kField_Delta = 0x28u;
    static constexpr ::std::size_t kField_Type = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5C250u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5C210u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5C260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackBoostPointCallbackDecorate_TypeDefinitionIndex = 24649u;
#pragma pack(push, 1)
class StackBoostPointCallbackDecorate : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Int32 Count; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* SourceTargetType; // 0x20
    ::RPG::GameCore::DynamicFloat* Delta; // 0x28
    ::RPG::GameCore::BPDecorateType Type; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKBOOSTPOINTCALLBACKDECORATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKBOOSTPOINTCALLBACKDECORATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackBoostPointCallbackDecorate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackBoostPointCallbackDecorate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKBOOSTPOINTCALLBACKDECORATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackBoostPointCallbackDecorate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKBOOSTPOINTCALLBACKDECORATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackBoostPointCallbackDecorate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackBoostPointCallbackDecorate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKBOOSTPOINTCALLBACKDECORATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackBoostPointCallbackDecorate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKBOOSTPOINTCALLBACKDECORATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackBoostPointCallbackDecorate) == 0x38, "StackBoostPointCallbackDecorate size mismatch");
static_assert(offsetof(StackBoostPointCallbackDecorate, Count) == 0x18, "StackBoostPointCallbackDecorate.Count offset mismatch");
static_assert(offsetof(StackBoostPointCallbackDecorate, SourceTargetType) == 0x20, "StackBoostPointCallbackDecorate.SourceTargetType offset mismatch");
static_assert(offsetof(StackBoostPointCallbackDecorate, Delta) == 0x28, "StackBoostPointCallbackDecorate.Delta offset mismatch");
static_assert(offsetof(StackBoostPointCallbackDecorate, Type) == 0x30, "StackBoostPointCallbackDecorate.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
