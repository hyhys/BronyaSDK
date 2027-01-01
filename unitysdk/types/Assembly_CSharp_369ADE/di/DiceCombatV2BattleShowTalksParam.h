#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF02C30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_GET_SECONDSPERTALK_OFFSET UNITYSDK_OFFSET(0xDF02C10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_SET_SECONDSPERTALK_OFFSET UNITYSDK_OFFSET(0xDF02C20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_CREATE_OFFSET UNITYSDK_OFFSET(0xDF02C40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_GET_TALKCOUNT_OFFSET UNITYSDK_OFFSET(0xDF02D70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_GETTALK_OFFSET UNITYSDK_OFFSET(0xDF02DC0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BattleShowTalksParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79766u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Talks = 0x10u;
    static constexpr ::std::size_t kField_m_SecondsPerTalk_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF02C30u;
    static constexpr ::std::uintptr_t kRva_get_SecondsPerTalk = 0xDF02C10u;
    static constexpr ::std::uintptr_t kRva_set_SecondsPerTalk = 0xDF02C20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDF02C40u;
    static constexpr ::std::uintptr_t kRva_get_TalkCount = 0xDF02D70u;
    static constexpr ::std::uintptr_t kRva_GetTalk = 0xDF02DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2BattleShowTalksParam_TypeDefinitionIndex = 79766u;
#pragma pack(push, 1)
class DiceCombatV2BattleShowTalksParam : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::DiceCombat::DiceCombatV2BattleShowTalksParam__u_u_O;
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData*>* m_Talks; // 0x10
    ::System::Single m_SecondsPerTalk_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF02C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondsPerTalk = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondsPerTalk { static constexpr ::std::uintptr_t rva = 0xDF02C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondsPerTalk"; using Fn = Fn_get_SecondsPerTalk; };
    ::System::Single get_SecondsPerTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_GET_SECONDSPERTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_GET_SECONDSPERTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SecondsPerTalk = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_SecondsPerTalk { static constexpr ::std::uintptr_t rva = 0xDF02C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SecondsPerTalk"; using Fn = Fn_set_SecondsPerTalk; };
    ::System::Void set_SecondsPerTalk(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_SET_SECONDSPERTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_SET_SECONDSPERTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatV2BattleShowTalksParam* (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDF02C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatV2BattleShowTalksParam* Create(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleShowTalksParam* (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_TalkCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkCount { static constexpr ::std::uintptr_t rva = 0xDF02D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkCount"; using Fn = Fn_get_TalkCount; };
    ::System::Int32 get_TalkCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_GET_TALKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_GET_TALKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTalk = ::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTalk { static constexpr ::std::uintptr_t rva = 0xDF02DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalk"; using Fn = Fn_GetTalk; };
    ::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData* GetTalk(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_GETTALK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatV2BattleTalkData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BATTLESHOWTALKSPARAM_GETTALK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2BattleShowTalksParam) == 0x20, "DiceCombatV2BattleShowTalksParam size mismatch");
static_assert(offsetof(DiceCombatV2BattleShowTalksParam, m_Talks) == 0x10, "DiceCombatV2BattleShowTalksParam.m_Talks offset mismatch");
static_assert(offsetof(DiceCombatV2BattleShowTalksParam, m_SecondsPerTalk_k_u_BackingField) == 0x18, "DiceCombatV2BattleShowTalksParam.m_SecondsPerTalk_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
