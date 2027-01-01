#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_OPENTREASURECHALLENGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9A5D40)
#define RPG_GAMECORE_OPENTREASURECHALLENGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9A5D10)
#define RPG_GAMECORE_OPENTREASURECHALLENGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9A5D50)

namespace RPG::GameCore {
namespace offsets {
struct OpenTreasureChallenge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21453u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaidID = 0x18u;
    static constexpr ::std::size_t kField_DynamicRaidID = 0x20u;
    static constexpr ::std::size_t kField_OnCancel = 0x28u;
    static constexpr ::std::size_t kField_OnEnter = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9A5D40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9A5D10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9A5D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpenTreasureChallenge_TypeDefinitionIndex = 21453u;
#pragma pack(push, 1)
class OpenTreasureChallenge : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 RaidID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicString* DynamicRaidID; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCancel; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnter; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9A5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTREASURECHALLENGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTREASURECHALLENGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTreasureChallenge**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9A5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpenTreasureChallenge** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTREASURECHALLENGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTreasureChallenge**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTREASURECHALLENGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTreasureChallenge*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9A5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::OpenTreasureChallenge* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_OPENTREASURECHALLENGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::OpenTreasureChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_OPENTREASURECHALLENGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpenTreasureChallenge) == 0x38, "OpenTreasureChallenge size mismatch");
static_assert(offsetof(OpenTreasureChallenge, RaidID) == 0x18, "OpenTreasureChallenge.RaidID offset mismatch");
static_assert(offsetof(OpenTreasureChallenge, DynamicRaidID) == 0x20, "OpenTreasureChallenge.DynamicRaidID offset mismatch");
static_assert(offsetof(OpenTreasureChallenge, OnCancel) == 0x28, "OpenTreasureChallenge.OnCancel offset mismatch");
static_assert(offsetof(OpenTreasureChallenge, OnEnter) == 0x30, "OpenTreasureChallenge.OnEnter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
