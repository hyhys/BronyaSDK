#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVNPCCHASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F45F180)
#define RPG_GAMECORE_ADVNPCCHASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F45F150)
#define RPG_GAMECORE_ADVNPCCHASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F45F190)

namespace RPG::GameCore {
namespace offsets {
struct AdvNPCChase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20961u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChaseRadius = 0x18u;
    static constexpr ::std::size_t kField_SearchOffsetFromTarget = 0x1Cu;
    static constexpr ::std::size_t kField_OnMissTarget = 0x20u;
    static constexpr ::std::size_t kField_OnFoundTarget = 0x28u;
    static constexpr ::std::size_t kField_OnEnterChase = 0x30u;
    static constexpr ::std::size_t kField_OnLeaveChase = 0x38u;
    static constexpr ::std::size_t kField_OnEnterChaseButNoTarget = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F45F180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F45F150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F45F190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvNPCChase_TypeDefinitionIndex = 20961u;
#pragma pack(push, 1)
class AdvNPCChase : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single ChaseRadius; // 0x18
    ::System::Single SearchOffsetFromTarget; // 0x1C
    ::RPG::GameCore::TaskConfig* OnMissTarget; // 0x20
    ::RPG::GameCore::TaskConfig* OnFoundTarget; // 0x28
    ::RPG::GameCore::TaskConfig* OnEnterChase; // 0x30
    ::RPG::GameCore::TaskConfig* OnLeaveChase; // 0x38
    ::RPG::GameCore::TaskConfig* OnEnterChaseButNoTarget; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F45F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCCHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCCHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCChase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F45F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCChase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCCHASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCChase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCCHASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCChase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F45F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvNPCChase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVNPCCHASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvNPCChase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVNPCCHASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvNPCChase) == 0x48, "AdvNPCChase size mismatch");
static_assert(offsetof(AdvNPCChase, ChaseRadius) == 0x18, "AdvNPCChase.ChaseRadius offset mismatch");
static_assert(offsetof(AdvNPCChase, SearchOffsetFromTarget) == 0x1C, "AdvNPCChase.SearchOffsetFromTarget offset mismatch");
static_assert(offsetof(AdvNPCChase, OnMissTarget) == 0x20, "AdvNPCChase.OnMissTarget offset mismatch");
static_assert(offsetof(AdvNPCChase, OnFoundTarget) == 0x28, "AdvNPCChase.OnFoundTarget offset mismatch");
static_assert(offsetof(AdvNPCChase, OnEnterChase) == 0x30, "AdvNPCChase.OnEnterChase offset mismatch");
static_assert(offsetof(AdvNPCChase, OnLeaveChase) == 0x38, "AdvNPCChase.OnLeaveChase offset mismatch");
static_assert(offsetof(AdvNPCChase, OnEnterChaseButNoTarget) == 0x40, "AdvNPCChase.OnEnterChaseButNoTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
