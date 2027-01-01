#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SETBATTLEITEMPROGRESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB508D0)
#define RPG_GAMECORE_SETBATTLEITEMPROGRESSINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB50890)
#define RPG_GAMECORE_SETBATTLEITEMPROGRESSINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB508E0)

namespace RPG::GameCore {
namespace offsets {
struct SetBattleItemProgressInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24333u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsShow = 0x18u;
    static constexpr ::std::size_t kField_Progress = 0x20u;
    static constexpr ::std::size_t kField_Count = 0x28u;
    static constexpr ::std::size_t kField_PlayLevelUp = 0x30u;
    static constexpr ::std::size_t kField_PlayClearAnim = 0x31u;
    static constexpr ::std::size_t kField_CountTextID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB508D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB50890u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB508E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetBattleItemProgressInfo_TypeDefinitionIndex = 24333u;
#pragma pack(push, 1)
class SetBattleItemProgressInfo : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsShow; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::DynamicFloat* Progress; // 0x20
    ::RPG::GameCore::DynamicFloat* Count; // 0x28
    ::System::Boolean PlayLevelUp; // 0x30
    ::System::Boolean PlayClearAnim; // 0x31
    ::std::uint8_t _pad_0x32[0x6];
    ::RPG::Client::TextID CountTextID; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB508D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEITEMPROGRESSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEITEMPROGRESSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleItemProgressInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB50890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleItemProgressInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEITEMPROGRESSINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleItemProgressInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEITEMPROGRESSINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleItemProgressInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB508E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetBattleItemProgressInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETBATTLEITEMPROGRESSINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetBattleItemProgressInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETBATTLEITEMPROGRESSINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetBattleItemProgressInfo) == 0x48, "SetBattleItemProgressInfo size mismatch");
static_assert(offsetof(SetBattleItemProgressInfo, IsShow) == 0x18, "SetBattleItemProgressInfo.IsShow offset mismatch");
static_assert(offsetof(SetBattleItemProgressInfo, Progress) == 0x20, "SetBattleItemProgressInfo.Progress offset mismatch");
static_assert(offsetof(SetBattleItemProgressInfo, Count) == 0x28, "SetBattleItemProgressInfo.Count offset mismatch");
static_assert(offsetof(SetBattleItemProgressInfo, PlayLevelUp) == 0x30, "SetBattleItemProgressInfo.PlayLevelUp offset mismatch");
static_assert(offsetof(SetBattleItemProgressInfo, PlayClearAnim) == 0x31, "SetBattleItemProgressInfo.PlayClearAnim offset mismatch");
static_assert(offsetof(SetBattleItemProgressInfo, CountTextID) == 0x38, "SetBattleItemProgressInfo.CountTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
