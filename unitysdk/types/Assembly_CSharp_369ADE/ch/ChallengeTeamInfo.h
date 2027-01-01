#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHALLENGETEAMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDC5AC70)
#define RPG_CLIENT_CHALLENGETEAMINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDC5ACB0)
#define RPG_CLIENT_CHALLENGETEAMINFO_GETAVATARDATABYINDEX_OFFSET UNITYSDK_OFFSET(0xDC5B200)
#define RPG_CLIENT_CHALLENGETEAMINFO_GETAVATARDATABYAVATARID_OFFSET UNITYSDK_OFFSET(0xDC5B2C0)
#define RPG_CLIENT_CHALLENGETEAMINFO_GETAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xDC5B420)

namespace RPG::Client {
namespace offsets {
struct ChallengeTeamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65756u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AvatarList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC5AC70u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xDC5ACB0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarDataByIndex = 0xDC5B200u;
    static constexpr ::std::uintptr_t kRva_GetAvatarDataByAvatarID = 0xDC5B2C0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarDataList = 0xDC5B420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTeamInfo_TypeDefinitionIndex = 65756u;
#pragma pack(push, 1)
class ChallengeTeamInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::GKIIPGMBEIP*>* AvatarList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC5AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGETEAMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGETEAMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xDC5ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGETEAMINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGETEAMINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAvatarDataByIndex = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAvatarDataByIndex { static constexpr ::std::uintptr_t rva = 0xDC5B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarDataByIndex"; using Fn = Fn_GetAvatarDataByIndex; };
    ::RPG::AvatarSystem::IAvatar* GetAvatarDataByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGETEAMINFO_GETAVATARDATABYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGETEAMINFO_GETAVATARDATABYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarDataByAvatarID = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarDataByAvatarID { static constexpr ::std::uintptr_t rva = 0xDC5B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarDataByAvatarID"; using Fn = Fn_GetAvatarDataByAvatarID; };
    ::RPG::AvatarSystem::IAvatar* GetAvatarDataByAvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGETEAMINFO_GETAVATARDATABYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGETEAMINFO_GETAVATARDATABYAVATARID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarDataList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvatarDataList { static constexpr ::std::uintptr_t rva = 0xDC5B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarDataList"; using Fn = Fn_GetAvatarDataList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGETEAMINFO_GETAVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGETEAMINFO_GETAVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTeamInfo) == 0x18, "ChallengeTeamInfo size mismatch");
static_assert(offsetof(ChallengeTeamInfo, AvatarList) == 0x10, "ChallengeTeamInfo.AvatarList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
