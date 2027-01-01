#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF694B20)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_ISSKILLLINE_OFFSET UNITYSDK_OFFSET(0xF698E10)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_GET_CURHEIGHT_OFFSET UNITYSDK_OFFSET(0xF6957E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_GET_TARGETHEIGHT_OFFSET UNITYSDK_OFFSET(0xF698F60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_SET_TARGETHEIGHT_OFFSET UNITYSDK_OFFSET(0xF698F70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_GET_PLAYERENTITY_OFFSET UNITYSDK_OFFSET(0xF698EF0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersHeightLineViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83745u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerGame = 0x10u;
    static constexpr ::std::size_t kField_m_TargetHeight_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsLocalPlayer = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF694B20u;
    static constexpr ::std::uintptr_t kRva_IsSkillLine = 0xF698E10u;
    static constexpr ::std::uintptr_t kRva_get_CurHeight = 0xF6957E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetHeight = 0xF698F60u;
    static constexpr ::std::uintptr_t kRva_set_TargetHeight = 0xF698F70u;
    static constexpr ::std::uintptr_t kRva_get_u_PlayerEntity = 0xF698EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersHeightLineViewModel_TypeDefinitionIndex = 83745u;
#pragma pack(push, 1)
class TeamTowersHeightLineViewModel : public ::Il2CppObject {
public:
    ::ODCELNBAEIB* m_OwnerGame; // 0x10
    ::System::UInt32 m_TargetHeight_k_u_BackingField; // 0x18
    ::System::Boolean m_IsLocalPlayer; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF694B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::ODCELNBAEIB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsSkillLine = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSkillLine { static constexpr ::std::uintptr_t rva = 0xF698E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillLine"; using Fn = Fn_IsSkillLine; };
    ::System::Boolean IsSkillLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_ISSKILLLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_ISSKILLLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurHeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurHeight { static constexpr ::std::uintptr_t rva = 0xF6957E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurHeight"; using Fn = Fn_get_CurHeight; };
    ::System::UInt32 get_CurHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_GET_CURHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_GET_CURHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetHeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetHeight { static constexpr ::std::uintptr_t rva = 0xF698F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetHeight"; using Fn = Fn_get_TargetHeight; };
    ::System::UInt32 get_TargetHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_GET_TARGETHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_GET_TARGETHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetHeight = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetHeight { static constexpr ::std::uintptr_t rva = 0xF698F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetHeight"; using Fn = Fn_set_TargetHeight; };
    ::System::Void set_TargetHeight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_SET_TARGETHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_SET_TARGETHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_PlayerEntity = ::HNLKNLJBHDD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PlayerEntity { static constexpr ::std::uintptr_t rva = 0xF698EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PlayerEntity"; using Fn = Fn_get_u_PlayerEntity; };
    ::HNLKNLJBHDD* get_u_PlayerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_GET_PLAYERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNLKNLJBHDD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSHEIGHTLINEVIEWMODEL_GET_PLAYERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersHeightLineViewModel) == 0x20, "TeamTowersHeightLineViewModel size mismatch");
static_assert(offsetof(TeamTowersHeightLineViewModel, m_OwnerGame) == 0x10, "TeamTowersHeightLineViewModel.m_OwnerGame offset mismatch");
static_assert(offsetof(TeamTowersHeightLineViewModel, m_TargetHeight_k_u_BackingField) == 0x18, "TeamTowersHeightLineViewModel.m_TargetHeight_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersHeightLineViewModel, m_IsLocalPlayer) == 0x1C, "TeamTowersHeightLineViewModel.m_IsLocalPlayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
