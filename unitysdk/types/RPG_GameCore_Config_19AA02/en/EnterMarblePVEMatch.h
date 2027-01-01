#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ENTERMARBLEPVEMATCH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F717D00)
#define RPG_GAMECORE_ENTERMARBLEPVEMATCH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F717CD0)
#define RPG_GAMECORE_ENTERMARBLEPVEMATCH_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F717D10)

namespace RPG::GameCore {
namespace offsets {
struct EnterMarblePVEMatch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22766u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MatchID = 0x18u;
    static constexpr ::std::size_t kField_EnableTeamEdit = 0x1Cu;
    static constexpr ::std::size_t kField_HeroTeamMarbleSealIDList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F717D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F717CD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F717D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnterMarblePVEMatch_TypeDefinitionIndex = 22766u;
#pragma pack(push, 1)
class EnterMarblePVEMatch : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 MatchID; // 0x18
    ::System::Boolean EnableTeamEdit; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::Il2CppArray<::System::UInt32>* HeroTeamMarbleSealIDList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F717D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTERMARBLEPVEMATCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTERMARBLEPVEMATCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterMarblePVEMatch**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F717CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnterMarblePVEMatch** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTERMARBLEPVEMATCH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterMarblePVEMatch**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTERMARBLEPVEMATCH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterMarblePVEMatch*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F717D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnterMarblePVEMatch* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTERMARBLEPVEMATCH_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnterMarblePVEMatch*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTERMARBLEPVEMATCH_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnterMarblePVEMatch) == 0x28, "EnterMarblePVEMatch size mismatch");
static_assert(offsetof(EnterMarblePVEMatch, MatchID) == 0x18, "EnterMarblePVEMatch.MatchID offset mismatch");
static_assert(offsetof(EnterMarblePVEMatch, EnableTeamEdit) == 0x1C, "EnterMarblePVEMatch.EnableTeamEdit offset mismatch");
static_assert(offsetof(EnterMarblePVEMatch, HeroTeamMarbleSealIDList) == 0x20, "EnterMarblePVEMatch.HeroTeamMarbleSealIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
