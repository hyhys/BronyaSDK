#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDC16670)
#define RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDC12990)
#define RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_UPDATEBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xDC12EB0)
#define RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDC11FC0)
#define RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_TRYGETAVATARDATA_OFFSET UNITYSDK_OFFSET(0xDC12BB0)
#define RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_GETAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xDC16680)

namespace RPG::Client {
namespace offsets {
struct ChallengeBossSingleNodeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65701u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MonsterData = 0x10u;
    static constexpr ::std::size_t kField_TeamInfo = 0x18u;
    static constexpr ::std::size_t kField_HasTeamInfo = 0x20u;
    static constexpr ::std::size_t kField_IsPass = 0x21u;
    static constexpr ::std::size_t kField_HasBeenChallenged = 0x22u;
    static constexpr ::std::size_t kField_BuffID = 0x24u;
    static constexpr ::std::size_t kField_MaxScore = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC16670u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDC12990u;
    static constexpr ::std::uintptr_t kRva_UpdateBattleResult = 0xDC12EB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDC11FC0u;
    static constexpr ::std::uintptr_t kRva_TryGetAvatarData = 0xDC12BB0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarDataList = 0xDC16680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossSingleNodeInfo_TypeDefinitionIndex = 65701u;
#pragma pack(push, 1)
class ChallengeBossSingleNodeInfo : public ::Il2CppObject {
public:
    ::RPG::Client::MonsterData* MonsterData; // 0x10
    ::RPG::Client::ChallengeTeamInfo* TeamInfo; // 0x18
    ::System::Boolean HasTeamInfo; // 0x20
    ::System::Boolean IsPass; // 0x21
    ::System::Boolean HasBeenChallenged; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::UInt32 BuffID; // 0x24
    ::System::UInt32 MaxScore; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC16670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MIGHOPHLBMF*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDC12990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MIGHOPHLBMF* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIGHOPHLBMF*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateBattleResult = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateBattleResult { static constexpr ::std::uintptr_t rva = 0xDC12EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBattleResult"; using Fn = Fn_UpdateBattleResult; };
    ::System::Void UpdateBattleResult(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_UPDATEBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_UPDATEBATTLERESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChallengeBossSingleNodeInfo* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDC11FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChallengeBossSingleNodeInfo* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeBossSingleNodeInfo* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetAvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetAvatarData { static constexpr ::std::uintptr_t rva = 0xDC12BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAvatarData"; using Fn = Fn_TryGetAvatarData; };
    ::RPG::AvatarSystem::IAvatar* TryGetAvatarData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_TRYGETAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_TRYGETAVATARDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarDataList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvatarDataList { static constexpr ::std::uintptr_t rva = 0xDC16680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarDataList"; using Fn = Fn_GetAvatarDataList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_GETAVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSSINGLENODEINFO_GETAVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossSingleNodeInfo) == 0x30, "ChallengeBossSingleNodeInfo size mismatch");
static_assert(offsetof(ChallengeBossSingleNodeInfo, MonsterData) == 0x10, "ChallengeBossSingleNodeInfo.MonsterData offset mismatch");
static_assert(offsetof(ChallengeBossSingleNodeInfo, TeamInfo) == 0x18, "ChallengeBossSingleNodeInfo.TeamInfo offset mismatch");
static_assert(offsetof(ChallengeBossSingleNodeInfo, HasTeamInfo) == 0x20, "ChallengeBossSingleNodeInfo.HasTeamInfo offset mismatch");
static_assert(offsetof(ChallengeBossSingleNodeInfo, IsPass) == 0x21, "ChallengeBossSingleNodeInfo.IsPass offset mismatch");
static_assert(offsetof(ChallengeBossSingleNodeInfo, HasBeenChallenged) == 0x22, "ChallengeBossSingleNodeInfo.HasBeenChallenged offset mismatch");
static_assert(offsetof(ChallengeBossSingleNodeInfo, BuffID) == 0x24, "ChallengeBossSingleNodeInfo.BuffID offset mismatch");
static_assert(offsetof(ChallengeBossSingleNodeInfo, MaxScore) == 0x28, "ChallengeBossSingleNodeInfo.MaxScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
