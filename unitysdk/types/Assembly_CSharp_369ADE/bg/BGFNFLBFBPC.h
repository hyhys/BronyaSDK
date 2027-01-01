#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGFNFLBFBPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC21D6B0)
#define BGFNFLBFBPC_MMFIOKJJMJO_OFFSET UNITYSDK_OFFSET(0xC21D060)
#define BGFNFLBFBPC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC21D5D0)
#define BGFNFLBFBPC_GET_UID_OFFSET UNITYSDK_OFFSET(0xC21D6C0)
#define BGFNFLBFBPC_SET_UID_OFFSET UNITYSDK_OFFSET(0xC21D6D0)
#define BGFNFLBFBPC_GET_DAMAGEHP_OFFSET UNITYSDK_OFFSET(0xC21D6E0)
#define BGFNFLBFBPC_SET_DAMAGEHP_OFFSET UNITYSDK_OFFSET(0xC21D6F0)
#define BGFNFLBFBPC_GET_ISFINALHIT_OFFSET UNITYSDK_OFFSET(0xC21D700)
#define BGFNFLBFBPC_SET_ISFINALHIT_OFFSET UNITYSDK_OFFSET(0xC21D710)
#define BGFNFLBFBPC_GET_OVERKILLDAMAGEHP_OFFSET UNITYSDK_OFFSET(0xC21D720)
#define BGFNFLBFBPC_SET_OVERKILLDAMAGEHP_OFFSET UNITYSDK_OFFSET(0xC21D730)
#define BGFNFLBFBPC_GET_BATTLEREPLAYKEY_OFFSET UNITYSDK_OFFSET(0xC21D740)
#define BGFNFLBFBPC_SET_BATTLEREPLAYKEY_OFFSET UNITYSDK_OFFSET(0xC21D750)
#define BGFNFLBFBPC_GET_AVATARLIST_OFFSET UNITYSDK_OFFSET(0xC21D760)
#define BGFNFLBFBPC_SET_AVATARLIST_OFFSET UNITYSDK_OFFSET(0xC21D770)
#define BGFNFLBFBPC_GET_ASSISTSCORE_OFFSET UNITYSDK_OFFSET(0xC21D780)
#define BGFNFLBFBPC_SET_ASSISTSCORE_OFFSET UNITYSDK_OFFSET(0xC21D790)
#define BGFNFLBFBPC_GET_DAMAGESCORE_OFFSET UNITYSDK_OFFSET(0xC21D7A0)
#define BGFNFLBFBPC_SET_DAMAGESCORE_OFFSET UNITYSDK_OFFSET(0xC21D7B0)
#define BGFNFLBFBPC_GET_FINALHITSCORE_OFFSET UNITYSDK_OFFSET(0xC21D7C0)
#define BGFNFLBFBPC_SET_FINALHITSCORE_OFFSET UNITYSDK_OFFSET(0xC21D7D0)

namespace offsets {
struct BGFNFLBFBPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69894u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BattleReplayKey_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DamageScore_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinalHit_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_DamageHp_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AssistScore_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_OverKillDamageHp_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Uid_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_FinalHitScore_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC21D6B0u;
    static constexpr ::std::uintptr_t kRva_MMFIOKJJMJO = 0xC21D060u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC21D5D0u;
    static constexpr ::std::uintptr_t kRva_get_Uid = 0xC21D6C0u;
    static constexpr ::std::uintptr_t kRva_set_Uid = 0xC21D6D0u;
    static constexpr ::std::uintptr_t kRva_get_DamageHp = 0xC21D6E0u;
    static constexpr ::std::uintptr_t kRva_set_DamageHp = 0xC21D6F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinalHit = 0xC21D700u;
    static constexpr ::std::uintptr_t kRva_set_IsFinalHit = 0xC21D710u;
    static constexpr ::std::uintptr_t kRva_get_OverKillDamageHp = 0xC21D720u;
    static constexpr ::std::uintptr_t kRva_set_OverKillDamageHp = 0xC21D730u;
    static constexpr ::std::uintptr_t kRva_get_BattleReplayKey = 0xC21D740u;
    static constexpr ::std::uintptr_t kRva_set_BattleReplayKey = 0xC21D750u;
    static constexpr ::std::uintptr_t kRva_get_AvatarList = 0xC21D760u;
    static constexpr ::std::uintptr_t kRva_set_AvatarList = 0xC21D770u;
    static constexpr ::std::uintptr_t kRva_get_AssistScore = 0xC21D780u;
    static constexpr ::std::uintptr_t kRva_set_AssistScore = 0xC21D790u;
    static constexpr ::std::uintptr_t kRva_get_DamageScore = 0xC21D7A0u;
    static constexpr ::std::uintptr_t kRva_set_DamageScore = 0xC21D7B0u;
    static constexpr ::std::uintptr_t kRva_get_FinalHitScore = 0xC21D7C0u;
    static constexpr ::std::uintptr_t kRva_set_FinalHitScore = 0xC21D7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGFNFLBFBPC_TypeDefinitionIndex = 69894u;
#pragma pack(push, 1)
class BGFNFLBFBPC : public ::Il2CppObject {
public:
    ::Il2CppList<::CNAICCGGDOH*>* m_AvatarList_k_u_BackingField; // 0x10
    ::System::String* m_BattleReplayKey_k_u_BackingField; // 0x18
    ::System::UInt32 m_DamageScore_k_u_BackingField; // 0x20
    ::System::Boolean m_IsFinalHit_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_DamageHp_k_u_BackingField; // 0x28
    ::System::UInt32 m_AssistScore_k_u_BackingField; // 0x2C
    ::System::UInt32 m_OverKillDamageHp_k_u_BackingField; // 0x30
    ::System::UInt32 m_Uid_k_u_BackingField; // 0x34
    ::System::UInt32 m_FinalHitScore_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC21D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMFIOKJJMJO = ::Il2CppList<::BGFNFLBFBPC*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMFIOKJJMJO { static constexpr ::std::uintptr_t rva = 0xC21D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMFIOKJJMJO"; using Fn = Fn_MMFIOKJJMJO; };
    static ::Il2CppList<::BGFNFLBFBPC*>* MMFIOKJJMJO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_MMFIOKJJMJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BGFNFLBFBPC*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_MMFIOKJJMJO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BGFNFLBFBPC* (*)(::CJDIAHDLCNJ*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC21D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BGFNFLBFBPC* BPLPBPMEODA(::CJDIAHDLCNJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGFNFLBFBPC* (*)(::CJDIAHDLCNJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Uid = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Uid { static constexpr ::std::uintptr_t rva = 0xC21D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uid"; using Fn = Fn_get_Uid; };
    ::System::UInt32 get_Uid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Uid = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Uid { static constexpr ::std::uintptr_t rva = 0xC21D6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Uid"; using Fn = Fn_set_Uid; };
    ::System::Void set_Uid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageHp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageHp { static constexpr ::std::uintptr_t rva = 0xC21D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageHp"; using Fn = Fn_get_DamageHp; };
    ::System::UInt32 get_DamageHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_GET_DAMAGEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_GET_DAMAGEHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageHp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DamageHp { static constexpr ::std::uintptr_t rva = 0xC21D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageHp"; using Fn = Fn_set_DamageHp; };
    ::System::Void set_DamageHp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_SET_DAMAGEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_SET_DAMAGEHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinalHit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinalHit { static constexpr ::std::uintptr_t rva = 0xC21D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinalHit"; using Fn = Fn_get_IsFinalHit; };
    ::System::Boolean get_IsFinalHit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_GET_ISFINALHIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_GET_ISFINALHIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinalHit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinalHit { static constexpr ::std::uintptr_t rva = 0xC21D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinalHit"; using Fn = Fn_set_IsFinalHit; };
    ::System::Void set_IsFinalHit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_SET_ISFINALHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_SET_ISFINALHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverKillDamageHp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverKillDamageHp { static constexpr ::std::uintptr_t rva = 0xC21D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverKillDamageHp"; using Fn = Fn_get_OverKillDamageHp; };
    ::System::UInt32 get_OverKillDamageHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_GET_OVERKILLDAMAGEHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_GET_OVERKILLDAMAGEHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverKillDamageHp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OverKillDamageHp { static constexpr ::std::uintptr_t rva = 0xC21D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverKillDamageHp"; using Fn = Fn_set_OverKillDamageHp; };
    ::System::Void set_OverKillDamageHp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_SET_OVERKILLDAMAGEHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_SET_OVERKILLDAMAGEHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleReplayKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleReplayKey { static constexpr ::std::uintptr_t rva = 0xC21D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleReplayKey"; using Fn = Fn_get_BattleReplayKey; };
    ::System::String* get_BattleReplayKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_GET_BATTLEREPLAYKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_GET_BATTLEREPLAYKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleReplayKey = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BattleReplayKey { static constexpr ::std::uintptr_t rva = 0xC21D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleReplayKey"; using Fn = Fn_set_BattleReplayKey; };
    ::System::Void set_BattleReplayKey(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_SET_BATTLEREPLAYKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_SET_BATTLEREPLAYKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarList = ::Il2CppList<::CNAICCGGDOH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarList { static constexpr ::std::uintptr_t rva = 0xC21D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarList"; using Fn = Fn_get_AvatarList; };
    ::Il2CppList<::CNAICCGGDOH*>* get_AvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_GET_AVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CNAICCGGDOH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_GET_AVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarList = ::System::Void (*)(void*, ::Il2CppList<::CNAICCGGDOH*>*, const ::MethodInfo*);
    struct Hook_set_AvatarList { static constexpr ::std::uintptr_t rva = 0xC21D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarList"; using Fn = Fn_set_AvatarList; };
    ::System::Void set_AvatarList(::Il2CppList<::CNAICCGGDOH*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_SET_AVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CNAICCGGDOH*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_SET_AVATARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssistScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistScore { static constexpr ::std::uintptr_t rva = 0xC21D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistScore"; using Fn = Fn_get_AssistScore; };
    ::System::UInt32 get_AssistScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_GET_ASSISTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_GET_ASSISTSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssistScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AssistScore { static constexpr ::std::uintptr_t rva = 0xC21D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssistScore"; using Fn = Fn_set_AssistScore; };
    ::System::Void set_AssistScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_SET_ASSISTSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_SET_ASSISTSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageScore { static constexpr ::std::uintptr_t rva = 0xC21D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageScore"; using Fn = Fn_get_DamageScore; };
    ::System::UInt32 get_DamageScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_GET_DAMAGESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_GET_DAMAGESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DamageScore { static constexpr ::std::uintptr_t rva = 0xC21D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageScore"; using Fn = Fn_set_DamageScore; };
    ::System::Void set_DamageScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_SET_DAMAGESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_SET_DAMAGESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalHitScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalHitScore { static constexpr ::std::uintptr_t rva = 0xC21D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalHitScore"; using Fn = Fn_get_FinalHitScore; };
    ::System::UInt32 get_FinalHitScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_GET_FINALHITSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_GET_FINALHITSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalHitScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinalHitScore { static constexpr ::std::uintptr_t rva = 0xC21D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalHitScore"; using Fn = Fn_set_FinalHitScore; };
    ::System::Void set_FinalHitScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFNFLBFBPC_SET_FINALHITSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFNFLBFBPC_SET_FINALHITSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGFNFLBFBPC) == 0x40, "BGFNFLBFBPC size mismatch");
static_assert(offsetof(BGFNFLBFBPC, m_AvatarList_k_u_BackingField) == 0x10, "BGFNFLBFBPC.m_AvatarList_k_u_BackingField offset mismatch");
static_assert(offsetof(BGFNFLBFBPC, m_BattleReplayKey_k_u_BackingField) == 0x18, "BGFNFLBFBPC.m_BattleReplayKey_k_u_BackingField offset mismatch");
static_assert(offsetof(BGFNFLBFBPC, m_DamageScore_k_u_BackingField) == 0x20, "BGFNFLBFBPC.m_DamageScore_k_u_BackingField offset mismatch");
static_assert(offsetof(BGFNFLBFBPC, m_IsFinalHit_k_u_BackingField) == 0x24, "BGFNFLBFBPC.m_IsFinalHit_k_u_BackingField offset mismatch");
static_assert(offsetof(BGFNFLBFBPC, m_DamageHp_k_u_BackingField) == 0x28, "BGFNFLBFBPC.m_DamageHp_k_u_BackingField offset mismatch");
static_assert(offsetof(BGFNFLBFBPC, m_AssistScore_k_u_BackingField) == 0x2C, "BGFNFLBFBPC.m_AssistScore_k_u_BackingField offset mismatch");
static_assert(offsetof(BGFNFLBFBPC, m_OverKillDamageHp_k_u_BackingField) == 0x30, "BGFNFLBFBPC.m_OverKillDamageHp_k_u_BackingField offset mismatch");
static_assert(offsetof(BGFNFLBFBPC, m_Uid_k_u_BackingField) == 0x34, "BGFNFLBFBPC.m_Uid_k_u_BackingField offset mismatch");
static_assert(offsetof(BGFNFLBFBPC, m_FinalHitScore_k_u_BackingField) == 0x38, "BGFNFLBFBPC.m_FinalHitScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
