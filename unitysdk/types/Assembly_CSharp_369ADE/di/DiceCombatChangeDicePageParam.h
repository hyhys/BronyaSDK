#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEDA720)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDEDA6A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_GET_AVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEDA730)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_SET_AVATARINFO_OFFSET UNITYSDK_OFFSET(0xDEDA740)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatChangeDicePageParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79692u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarInfo_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEDA720u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEDA6A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarInfo = 0xDEDA730u;
    static constexpr ::std::uintptr_t kRva_set_AvatarInfo = 0xDEDA740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatChangeDicePageParam_TypeDefinitionIndex = 79692u;
#pragma pack(push, 1)
class DiceCombatChangeDicePageParam : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* m_AvatarInfo_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEDA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatChangeDicePageParam* (*)(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEDA6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatChangeDicePageParam* Create(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatChangeDicePageParam* (*)(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AvatarInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEDA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarInfo"; using Fn = Fn_get_AvatarInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_AvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_GET_AVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_GET_AVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarInfo = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_AvatarInfo { static constexpr ::std::uintptr_t rva = 0xDEDA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarInfo"; using Fn = Fn_set_AvatarInfo; };
    ::System::Void set_AvatarInfo(::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_SET_AVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATCHANGEDICEPAGEPARAM_SET_AVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatChangeDicePageParam) == 0x18, "DiceCombatChangeDicePageParam size mismatch");
static_assert(offsetof(DiceCombatChangeDicePageParam, m_AvatarInfo_k_u_BackingField) == 0x10, "DiceCombatChangeDicePageParam.m_AvatarInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
