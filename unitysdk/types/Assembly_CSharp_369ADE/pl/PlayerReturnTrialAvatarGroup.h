#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF04ED30)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xF04ED90)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_GETTRIALAVATARLIST_OFFSET UNITYSDK_OFFSET(0xF04EFA0)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_GETTRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xF04F110)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_ISAVAILABLETRIALAVATARCONFIGID_OFFSET UNITYSDK_OFFSET(0xF04F220)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_INITCONFIG_OFFSET UNITYSDK_OFFSET(0xF04EE60)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_GET_GROUPDESC_OFFSET UNITYSDK_OFFSET(0xF04F2E0)

namespace RPG::Client {
namespace offsets {
struct PlayerReturnTrialAvatarGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64469u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TrialAvatarConfigIDList = 0x10u;
    static constexpr ::std::size_t kField_m_Meta = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04ED30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF04ED90u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatarList = 0xF04EFA0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatar = 0xF04F110u;
    static constexpr ::std::uintptr_t kRva_IsAvailableTrialAvatarConfigID = 0xF04F220u;
    static constexpr ::std::uintptr_t kRva_InitConfig = 0xF04EE60u;
    static constexpr ::std::uintptr_t kRva_get_GroupDesc = 0xF04F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnTrialAvatarGroup_TypeDefinitionIndex = 64469u;
#pragma pack(push, 1)
class PlayerReturnTrialAvatarGroup : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::PlayerReturnTrialAvatarGroup__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::PlayerReturnTrialAvatarGroup__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::System::UInt32>* m_TrialAvatarConfigIDList; // 0x10
    ::RPG::GameCore::PlayerReturnAssistConfigRow* m_Meta; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlayerReturnTrialAvatarGroup* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF04ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlayerReturnTrialAvatarGroup* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerReturnTrialAvatarGroup* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTrialAvatarList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrialAvatarList { static constexpr ::std::uintptr_t rva = 0xF04EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatarList"; using Fn = Fn_GetTrialAvatarList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetTrialAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_GETTRIALAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_GETTRIALAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrialAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrialAvatar { static constexpr ::std::uintptr_t rva = 0xF04F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatar"; using Fn = Fn_GetTrialAvatar; };
    ::RPG::AvatarSystem::IAvatar* GetTrialAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_GETTRIALAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_GETTRIALAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvailableTrialAvatarConfigID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvailableTrialAvatarConfigID { static constexpr ::std::uintptr_t rva = 0xF04F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvailableTrialAvatarConfigID"; using Fn = Fn_IsAvailableTrialAvatarConfigID; };
    ::System::Boolean IsAvailableTrialAvatarConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_ISAVAILABLETRIALAVATARCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_ISAVAILABLETRIALAVATARCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitConfig = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InitConfig { static constexpr ::std::uintptr_t rva = 0xF04EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitConfig"; using Fn = Fn_InitConfig; };
    ::System::Void InitConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_INITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_INITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupDesc { static constexpr ::std::uintptr_t rva = 0xF04F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupDesc"; using Fn = Fn_get_GroupDesc; };
    ::RPG::Client::TextID get_GroupDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_GET_GROUPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_GET_GROUPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnTrialAvatarGroup) == 0x20, "PlayerReturnTrialAvatarGroup size mismatch");
static_assert(offsetof(PlayerReturnTrialAvatarGroup, m_TrialAvatarConfigIDList) == 0x10, "PlayerReturnTrialAvatarGroup.m_TrialAvatarConfigIDList offset mismatch");
static_assert(offsetof(PlayerReturnTrialAvatarGroup, m_Meta) == 0x18, "PlayerReturnTrialAvatarGroup.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
