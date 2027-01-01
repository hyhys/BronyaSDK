#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRACEHEARTDIALNPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE63D0)
#define RPG_GAMECORE_TRACEHEARTDIALNPC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE63A0)
#define RPG_GAMECORE_TRACEHEARTDIALNPC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCE63E0)

namespace RPG::GameCore {
namespace offsets {
struct TraceHeartDialNPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22212u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraceID = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_OnSubmitConfirm = 0x30u;
    static constexpr ::std::size_t kField_OnSubmitCancel = 0x38u;
    static constexpr ::std::size_t kField_OnFailedFindNpc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE63D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE63A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCE63E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceHeartDialNPC_TypeDefinitionIndex = 22212u;
#pragma pack(push, 1)
class TraceHeartDialNPC : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* TraceID; // 0x18
    ::RPG::Client::TextID Desc; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSubmitConfirm; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSubmitCancel; // 0x38
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFailedFindNpc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACEHEARTDIALNPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACEHEARTDIALNPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TraceHeartDialNPC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE63A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TraceHeartDialNPC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACEHEARTDIALNPC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TraceHeartDialNPC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACEHEARTDIALNPC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TraceHeartDialNPC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCE63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TraceHeartDialNPC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACEHEARTDIALNPC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TraceHeartDialNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACEHEARTDIALNPC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceHeartDialNPC) == 0x48, "TraceHeartDialNPC size mismatch");
static_assert(offsetof(TraceHeartDialNPC, TraceID) == 0x18, "TraceHeartDialNPC.TraceID offset mismatch");
static_assert(offsetof(TraceHeartDialNPC, Desc) == 0x20, "TraceHeartDialNPC.Desc offset mismatch");
static_assert(offsetof(TraceHeartDialNPC, OnSubmitConfirm) == 0x30, "TraceHeartDialNPC.OnSubmitConfirm offset mismatch");
static_assert(offsetof(TraceHeartDialNPC, OnSubmitCancel) == 0x38, "TraceHeartDialNPC.OnSubmitCancel offset mismatch");
static_assert(offsetof(TraceHeartDialNPC, OnFailedFindNpc) == 0x40, "TraceHeartDialNPC.OnFailedFindNpc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
