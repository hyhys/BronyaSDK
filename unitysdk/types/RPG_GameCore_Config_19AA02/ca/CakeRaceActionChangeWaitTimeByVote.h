#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"

#define RPG_GAMECORE_CAKERACEACTIONCHANGEWAITTIMEBYVOTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F608C50)
#define RPG_GAMECORE_CAKERACEACTIONCHANGEWAITTIMEBYVOTE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F608C00)
#define RPG_GAMECORE_CAKERACEACTIONCHANGEWAITTIMEBYVOTE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F608C60)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionChangeWaitTimeByVote_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19117u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VoteThreshold = 0x10u;
    static constexpr ::std::size_t kField_MinWaitTime1 = 0x14u;
    static constexpr ::std::size_t kField_MaxWaitTime1 = 0x18u;
    static constexpr ::std::size_t kField_BaseWaitAdd1 = 0x1Cu;
    static constexpr ::std::size_t kField_MinWaitTime2 = 0x20u;
    static constexpr ::std::size_t kField_MaxWaitTime2 = 0x24u;
    static constexpr ::std::size_t kField_BaseWaitAdd2 = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F608C50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F608C00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F608C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionChangeWaitTimeByVote_TypeDefinitionIndex = 19117u;
#pragma pack(push, 1)
class CakeRaceActionChangeWaitTimeByVote : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::System::Int32 VoteThreshold; // 0x10
    ::System::Int32 MinWaitTime1; // 0x14
    ::System::Int32 MaxWaitTime1; // 0x18
    ::System::Int32 BaseWaitAdd1; // 0x1C
    ::System::Int32 MinWaitTime2; // 0x20
    ::System::Int32 MaxWaitTime2; // 0x24
    ::System::Int32 BaseWaitAdd2; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F608C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONCHANGEWAITTIMEBYVOTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONCHANGEWAITTIMEBYVOTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionChangeWaitTimeByVote**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F608C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionChangeWaitTimeByVote** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONCHANGEWAITTIMEBYVOTE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionChangeWaitTimeByVote**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONCHANGEWAITTIMEBYVOTE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionChangeWaitTimeByVote*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F608C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionChangeWaitTimeByVote* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONCHANGEWAITTIMEBYVOTE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionChangeWaitTimeByVote*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONCHANGEWAITTIMEBYVOTE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionChangeWaitTimeByVote) == 0x30, "CakeRaceActionChangeWaitTimeByVote size mismatch");
static_assert(offsetof(CakeRaceActionChangeWaitTimeByVote, VoteThreshold) == 0x10, "CakeRaceActionChangeWaitTimeByVote.VoteThreshold offset mismatch");
static_assert(offsetof(CakeRaceActionChangeWaitTimeByVote, MinWaitTime1) == 0x14, "CakeRaceActionChangeWaitTimeByVote.MinWaitTime1 offset mismatch");
static_assert(offsetof(CakeRaceActionChangeWaitTimeByVote, MaxWaitTime1) == 0x18, "CakeRaceActionChangeWaitTimeByVote.MaxWaitTime1 offset mismatch");
static_assert(offsetof(CakeRaceActionChangeWaitTimeByVote, BaseWaitAdd1) == 0x1C, "CakeRaceActionChangeWaitTimeByVote.BaseWaitAdd1 offset mismatch");
static_assert(offsetof(CakeRaceActionChangeWaitTimeByVote, MinWaitTime2) == 0x20, "CakeRaceActionChangeWaitTimeByVote.MinWaitTime2 offset mismatch");
static_assert(offsetof(CakeRaceActionChangeWaitTimeByVote, MaxWaitTime2) == 0x24, "CakeRaceActionChangeWaitTimeByVote.MaxWaitTime2 offset mismatch");
static_assert(offsetof(CakeRaceActionChangeWaitTimeByVote, BaseWaitAdd2) == 0x28, "CakeRaceActionChangeWaitTimeByVote.BaseWaitAdd2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
