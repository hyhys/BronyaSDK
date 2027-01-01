#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEAREAREFERENCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F510270)
#define RPG_GAMECORE_BATTLEAREAREFERENCEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F510130)

namespace RPG::GameCore {
namespace offsets {
struct BattleAreaReferenceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18019u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_UnifiedBattleAreaID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F510270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F510130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleAreaReferenceInfo_TypeDefinitionIndex = 18019u;
#pragma pack(push, 1)
class BattleAreaReferenceInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::UInt32 UnifiedBattleAreaID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F510270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEAREAREFERENCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEAREAREFERENCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleAreaReferenceInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F510130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleAreaReferenceInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEAREAREFERENCEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleAreaReferenceInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEAREAREFERENCEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleAreaReferenceInfo) == 0x20, "BattleAreaReferenceInfo size mismatch");
static_assert(offsetof(BattleAreaReferenceInfo, GroupID) == 0x10, "BattleAreaReferenceInfo.GroupID offset mismatch");
static_assert(offsetof(BattleAreaReferenceInfo, ID) == 0x14, "BattleAreaReferenceInfo.ID offset mismatch");
static_assert(offsetof(BattleAreaReferenceInfo, UnifiedBattleAreaID) == 0x18, "BattleAreaReferenceInfo.UnifiedBattleAreaID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
