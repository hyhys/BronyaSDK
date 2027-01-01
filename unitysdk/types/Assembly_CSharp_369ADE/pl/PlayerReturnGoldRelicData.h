#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF04E270)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF04E1D0)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF04E5B0)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_INIT_OFFSET UNITYSDK_OFFSET(0xF04E280)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_INNERSETID_OFFSET UNITYSDK_OFFSET(0xF04E640)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_INNERSETID_OFFSET UNITYSDK_OFFSET(0xF04E650)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_OUTERSETID_OFFSET UNITYSDK_OFFSET(0xF04E660)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_OUTERSETID_OFFSET UNITYSDK_OFFSET(0xF04E670)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xF04E680)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xF04E690)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_RELICITEMLIST_OFFSET UNITYSDK_OFFSET(0xF04E6A0)
#define RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_RELICITEMLIST_OFFSET UNITYSDK_OFFSET(0xF04E6B0)

namespace RPG::Client {
namespace offsets {
struct PlayerReturnGoldRelicData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64460u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RelicItemList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InnerSetID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_OuterSetID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04E270u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF04E1D0u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF04E5B0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xF04E280u;
    static constexpr ::std::uintptr_t kRva_get_InnerSetID = 0xF04E640u;
    static constexpr ::std::uintptr_t kRva_set_InnerSetID = 0xF04E650u;
    static constexpr ::std::uintptr_t kRva_get_OuterSetID = 0xF04E660u;
    static constexpr ::std::uintptr_t kRva_set_OuterSetID = 0xF04E670u;
    static constexpr ::std::uintptr_t kRva_get_AvatarData = 0xF04E680u;
    static constexpr ::std::uintptr_t kRva_set_AvatarData = 0xF04E690u;
    static constexpr ::std::uintptr_t kRva_get_RelicItemList = 0xF04E6A0u;
    static constexpr ::std::uintptr_t kRva_set_RelicItemList = 0xF04E6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnGoldRelicData_TypeDefinitionIndex = 64460u;
#pragma pack(push, 1)
class PlayerReturnGoldRelicData : public ::Il2CppObject {
public:
    ::RPG::AvatarSystem::IAvatar* m_AvatarData_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ItemData*>* m_RelicItemList_k_u_BackingField; // 0x18
    ::System::UInt32 m_InnerSetID_k_u_BackingField; // 0x20
    ::System::UInt32 m_OuterSetID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlayerReturnGoldRelicData* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF04E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlayerReturnGoldRelicData* Create(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerReturnGoldRelicData* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::PlayerReturnGoldRelicData* (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::Client::ItemData*>*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF04E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::PlayerReturnGoldRelicData* Create_2(::RPG::AvatarSystem::IAvatar* a1, ::Il2CppList<::RPG::Client::ItemData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerReturnGoldRelicData* (*)(::RPG::AvatarSystem::IAvatar*, ::Il2CppList<::RPG::Client::ItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xF04E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Boolean m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_INIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InnerSetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InnerSetID { static constexpr ::std::uintptr_t rva = 0xF04E640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InnerSetID"; using Fn = Fn_get_InnerSetID; };
    ::System::UInt32 get_InnerSetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_INNERSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_INNERSETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InnerSetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InnerSetID { static constexpr ::std::uintptr_t rva = 0xF04E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InnerSetID"; using Fn = Fn_set_InnerSetID; };
    ::System::Void set_InnerSetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_INNERSETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_INNERSETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OuterSetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OuterSetID { static constexpr ::std::uintptr_t rva = 0xF04E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OuterSetID"; using Fn = Fn_get_OuterSetID; };
    ::System::UInt32 get_OuterSetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_OUTERSETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_OUTERSETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OuterSetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OuterSetID { static constexpr ::std::uintptr_t rva = 0xF04E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OuterSetID"; using Fn = Fn_set_OuterSetID; };
    ::System::Void set_OuterSetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_OUTERSETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_OUTERSETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarData { static constexpr ::std::uintptr_t rva = 0xF04E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarData"; using Fn = Fn_get_AvatarData; };
    ::RPG::AvatarSystem::IAvatar* get_AvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_AVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_AVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarData = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_set_AvatarData { static constexpr ::std::uintptr_t rva = 0xF04E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarData"; using Fn = Fn_set_AvatarData; };
    ::System::Void set_AvatarData(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_AVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_AVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelicItemList = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicItemList { static constexpr ::std::uintptr_t rva = 0xF04E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicItemList"; using Fn = Fn_get_RelicItemList; };
    ::Il2CppList<::RPG::Client::ItemData*>* get_RelicItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_RELICITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_GET_RELICITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelicItemList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemData*>*, const ::MethodInfo*);
    struct Hook_set_RelicItemList { static constexpr ::std::uintptr_t rva = 0xF04E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelicItemList"; using Fn = Fn_set_RelicItemList; };
    ::System::Void set_RelicItemList(::Il2CppList<::RPG::Client::ItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_RELICITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNGOLDRELICDATA_SET_RELICITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnGoldRelicData) == 0x28, "PlayerReturnGoldRelicData size mismatch");
static_assert(offsetof(PlayerReturnGoldRelicData, m_AvatarData_k_u_BackingField) == 0x10, "PlayerReturnGoldRelicData.m_AvatarData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerReturnGoldRelicData, m_RelicItemList_k_u_BackingField) == 0x18, "PlayerReturnGoldRelicData.m_RelicItemList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerReturnGoldRelicData, m_InnerSetID_k_u_BackingField) == 0x20, "PlayerReturnGoldRelicData.m_InnerSetID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerReturnGoldRelicData, m_OuterSetID_k_u_BackingField) == 0x24, "PlayerReturnGoldRelicData.m_OuterSetID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
