#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xD951B00)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_ID_OFFSET UNITYSDK_OFFSET(0xD951A20)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_ID_OFFSET UNITYSDK_OFFSET(0xD951A30)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_SUBMENUID_OFFSET UNITYSDK_OFFSET(0xD951A40)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_SUBMENUID_OFFSET UNITYSDK_OFFSET(0xD951A50)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_TEAMINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0xD951A60)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_TEAMINFOPROVIDER_OFFSET UNITYSDK_OFFSET(0xD951A70)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_AVATAR_OFFSET UNITYSDK_OFFSET(0xD951A80)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_AVATAR_OFFSET UNITYSDK_OFFSET(0xD951A90)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_ISLOCATEAVATAR_OFFSET UNITYSDK_OFFSET(0xD951AA0)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_ISLOCATEAVATAR_OFFSET UNITYSDK_OFFSET(0xD951AB0)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_SKINID_OFFSET UNITYSDK_OFFSET(0xD951AC0)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_SKINID_OFFSET UNITYSDK_OFFSET(0xD951AD0)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_SHOWLACKEQUIPMARK_OFFSET UNITYSDK_OFFSET(0xD951AE0)
#define RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_SHOWLACKEQUIPMARK_OFFSET UNITYSDK_OFFSET(0xD951AF0)

namespace RPG::Client {
namespace offsets {
struct AvatarMainPageInitParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62527u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TeamInfoProvider_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Avatar_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SubMenuID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ShowLackEquipMark_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsLocateAvatar_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_SkinID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD951B00u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD951A20u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD951A30u;
    static constexpr ::std::uintptr_t kRva_get_SubMenuID = 0xD951A40u;
    static constexpr ::std::uintptr_t kRva_set_SubMenuID = 0xD951A50u;
    static constexpr ::std::uintptr_t kRva_get_TeamInfoProvider = 0xD951A60u;
    static constexpr ::std::uintptr_t kRva_set_TeamInfoProvider = 0xD951A70u;
    static constexpr ::std::uintptr_t kRva_get_Avatar = 0xD951A80u;
    static constexpr ::std::uintptr_t kRva_set_Avatar = 0xD951A90u;
    static constexpr ::std::uintptr_t kRva_get_IsLocateAvatar = 0xD951AA0u;
    static constexpr ::std::uintptr_t kRva_set_IsLocateAvatar = 0xD951AB0u;
    static constexpr ::std::uintptr_t kRva_get_SkinID = 0xD951AC0u;
    static constexpr ::std::uintptr_t kRva_set_SkinID = 0xD951AD0u;
    static constexpr ::std::uintptr_t kRva_get_ShowLackEquipMark = 0xD951AE0u;
    static constexpr ::std::uintptr_t kRva_set_ShowLackEquipMark = 0xD951AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarMainPageInitParams_TypeDefinitionIndex = 62527u;
#pragma pack(push, 1)
class AvatarMainPageInitParams : public ::Il2CppObject {
public:
    ::RPG::Client::ITeamInfoProviderViewModel* m_TeamInfoProvider_k_u_BackingField; // 0x10
    ::RPG::AvatarSystem::IAvatar* m_Avatar_k_u_BackingField; // 0x18
    ::std::uint8_t m_SubMenuID_k_u_BackingField[0x8]; // 0x20 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_ShowLackEquipMark_k_u_BackingField[0x2]; // 0x28 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t m_IsLocateAvatar_k_u_BackingField[0x2]; // 0x2A (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t m_ID_k_u_BackingField[0x8]; // 0x2C (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_SkinID_k_u_BackingField[0x8]; // 0x34 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD951B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD951A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::Il2CppObject* get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD951A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubMenuID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMenuID { static constexpr ::std::uintptr_t rva = 0xD951A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMenuID"; using Fn = Fn_get_SubMenuID; };
    ::Il2CppObject* get_SubMenuID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_SUBMENUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_SUBMENUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubMenuID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SubMenuID { static constexpr ::std::uintptr_t rva = 0xD951A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubMenuID"; using Fn = Fn_set_SubMenuID; };
    ::System::Void set_SubMenuID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_SUBMENUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_SUBMENUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamInfoProvider = ::RPG::Client::ITeamInfoProviderViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamInfoProvider { static constexpr ::std::uintptr_t rva = 0xD951A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamInfoProvider"; using Fn = Fn_get_TeamInfoProvider; };
    ::RPG::Client::ITeamInfoProviderViewModel* get_TeamInfoProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_TEAMINFOPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ITeamInfoProviderViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_TEAMINFOPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamInfoProvider = ::System::Void (*)(void*, ::RPG::Client::ITeamInfoProviderViewModel*, const ::MethodInfo*);
    struct Hook_set_TeamInfoProvider { static constexpr ::std::uintptr_t rva = 0xD951A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamInfoProvider"; using Fn = Fn_set_TeamInfoProvider; };
    ::System::Void set_TeamInfoProvider(::RPG::Client::ITeamInfoProviderViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_TEAMINFOPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ITeamInfoProviderViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_TEAMINFOPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Avatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Avatar { static constexpr ::std::uintptr_t rva = 0xD951A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Avatar"; using Fn = Fn_get_Avatar; };
    ::RPG::AvatarSystem::IAvatar* get_Avatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_AVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_AVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Avatar = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_Avatar { static constexpr ::std::uintptr_t rva = 0xD951A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Avatar"; using Fn = Fn_set_Avatar; };
    ::System::Void set_Avatar(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_AVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_AVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocateAvatar = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocateAvatar { static constexpr ::std::uintptr_t rva = 0xD951AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocateAvatar"; using Fn = Fn_get_IsLocateAvatar; };
    ::Il2CppObject* get_IsLocateAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_ISLOCATEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_ISLOCATEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocateAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsLocateAvatar { static constexpr ::std::uintptr_t rva = 0xD951AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocateAvatar"; using Fn = Fn_set_IsLocateAvatar; };
    ::System::Void set_IsLocateAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_ISLOCATEAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_ISLOCATEAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkinID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkinID { static constexpr ::std::uintptr_t rva = 0xD951AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkinID"; using Fn = Fn_get_SkinID; };
    ::Il2CppObject* get_SkinID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_SKINID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_SKINID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkinID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SkinID { static constexpr ::std::uintptr_t rva = 0xD951AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkinID"; using Fn = Fn_set_SkinID; };
    ::System::Void set_SkinID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_SKINID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_SKINID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowLackEquipMark = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLackEquipMark { static constexpr ::std::uintptr_t rva = 0xD951AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLackEquipMark"; using Fn = Fn_get_ShowLackEquipMark; };
    ::Il2CppObject* get_ShowLackEquipMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_SHOWLACKEQUIPMARK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_GET_SHOWLACKEQUIPMARK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowLackEquipMark = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ShowLackEquipMark { static constexpr ::std::uintptr_t rva = 0xD951AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowLackEquipMark"; using Fn = Fn_set_ShowLackEquipMark; };
    ::System::Void set_ShowLackEquipMark(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_SHOWLACKEQUIPMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARMAINPAGEINITPARAMS_SET_SHOWLACKEQUIPMARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarMainPageInitParams) == 0x40, "AvatarMainPageInitParams size mismatch");
static_assert(offsetof(AvatarMainPageInitParams, m_TeamInfoProvider_k_u_BackingField) == 0x10, "AvatarMainPageInitParams.m_TeamInfoProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarMainPageInitParams, m_Avatar_k_u_BackingField) == 0x18, "AvatarMainPageInitParams.m_Avatar_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarMainPageInitParams, m_SubMenuID_k_u_BackingField) == 0x20, "AvatarMainPageInitParams.m_SubMenuID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarMainPageInitParams, m_ShowLackEquipMark_k_u_BackingField) == 0x28, "AvatarMainPageInitParams.m_ShowLackEquipMark_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarMainPageInitParams, m_IsLocateAvatar_k_u_BackingField) == 0x2A, "AvatarMainPageInitParams.m_IsLocateAvatar_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarMainPageInitParams, m_ID_k_u_BackingField) == 0x2C, "AvatarMainPageInitParams.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarMainPageInitParams, m_SkinID_k_u_BackingField) == 0x34, "AvatarMainPageInitParams.m_SkinID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
