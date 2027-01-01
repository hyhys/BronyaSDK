#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDA750)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0xDEDA800)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_GET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0xDEDA810)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_GET_AVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEDA820)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatCollectionCardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79640u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerAvatarInfo = 0x10u;
    static constexpr ::std::size_t kField_m_ConfigAvatarInfo = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Available_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDA750u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xDEDA800u;
    static constexpr ::std::uintptr_t kRva_get_Available = 0xDEDA810u;
    static constexpr ::std::uintptr_t kRva_get_AvatarInfo = 0xDEDA820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatCollectionCardInfo_TypeDefinitionIndex = 79640u;
#pragma pack(push, 1)
class DiceCombatCollectionCardInfo : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_PlayerAvatarInfo; // 0x10
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_ConfigAvatarInfo; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::Boolean m_Available_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xDEDA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Available = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Available { static constexpr ::std::uintptr_t rva = 0xDEDA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Available"; using Fn = Fn_get_Available; };
    ::System::Boolean get_Available(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_GET_AVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_GET_AVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEDA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarInfo"; using Fn = Fn_get_AvatarInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_AvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_GET_AVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCOLLECTIONCARDINFO_GET_AVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatCollectionCardInfo) == 0x28, "DiceCombatCollectionCardInfo size mismatch");
static_assert(offsetof(DiceCombatCollectionCardInfo, m_PlayerAvatarInfo) == 0x10, "DiceCombatCollectionCardInfo.m_PlayerAvatarInfo offset mismatch");
static_assert(offsetof(DiceCombatCollectionCardInfo, m_ConfigAvatarInfo) == 0x18, "DiceCombatCollectionCardInfo.m_ConfigAvatarInfo offset mismatch");
static_assert(offsetof(DiceCombatCollectionCardInfo, m_ID_k_u_BackingField) == 0x20, "DiceCombatCollectionCardInfo.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatCollectionCardInfo, m_Available_k_u_BackingField) == 0x24, "DiceCombatCollectionCardInfo.m_Available_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
