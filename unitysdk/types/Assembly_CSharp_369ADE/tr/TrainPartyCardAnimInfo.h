#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF746760)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF7467B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF7469D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xF7469E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_GET_BASEVALUE_OFFSET UNITYSDK_OFFSET(0xF7469F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SET_BASEVALUE_OFFSET UNITYSDK_OFFSET(0xF746A00)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_GET_SKILLBRIEFLIST_OFFSET UNITYSDK_OFFSET(0xF746A10)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SET_SKILLBRIEFLIST_OFFSET UNITYSDK_OFFSET(0xF746A20)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyCardAnimInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77730u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillBriefList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UniqueId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BaseValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF746760u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF7467B0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueId = 0xF7469D0u;
    static constexpr ::std::uintptr_t kRva_set_UniqueId = 0xF7469E0u;
    static constexpr ::std::uintptr_t kRva_get_BaseValue = 0xF7469F0u;
    static constexpr ::std::uintptr_t kRva_set_BaseValue = 0xF746A00u;
    static constexpr ::std::uintptr_t kRva_get_SkillBriefList = 0xF746A10u;
    static constexpr ::std::uintptr_t kRva_set_SkillBriefList = 0xF746A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyCardAnimInfo_TypeDefinitionIndex = 77730u;
#pragma pack(push, 1)
class TrainPartyCardAnimInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* m_SkillBriefList_k_u_BackingField; // 0x10
    ::System::UInt32 m_UniqueId_k_u_BackingField; // 0x18
    ::System::UInt32 m_BaseValue_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF746760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CPKCMMPFCGE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF7467B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CPKCMMPFCGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPKCMMPFCGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueId { static constexpr ::std::uintptr_t rva = 0xF7469D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueId"; using Fn = Fn_get_UniqueId; };
    ::System::UInt32 get_UniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueId { static constexpr ::std::uintptr_t rva = 0xF7469E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueId"; using Fn = Fn_set_UniqueId; };
    ::System::Void set_UniqueId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SET_UNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SET_UNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseValue { static constexpr ::std::uintptr_t rva = 0xF7469F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseValue"; using Fn = Fn_get_BaseValue; };
    ::System::UInt32 get_BaseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_GET_BASEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_GET_BASEVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BaseValue { static constexpr ::std::uintptr_t rva = 0xF746A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseValue"; using Fn = Fn_set_BaseValue; };
    ::System::Void set_BaseValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SET_BASEVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SET_BASEVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillBriefList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillBriefList { static constexpr ::std::uintptr_t rva = 0xF746A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillBriefList"; using Fn = Fn_get_SkillBriefList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* get_SkillBriefList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_GET_SKILLBRIEFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_GET_SKILLBRIEFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillBriefList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>*, const ::MethodInfo*);
    struct Hook_set_SkillBriefList { static constexpr ::std::uintptr_t rva = 0xF746A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillBriefList"; using Fn = Fn_set_SkillBriefList; };
    ::System::Void set_SkillBriefList(::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SET_SKILLBRIEFLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYCARDANIMINFO_SET_SKILLBRIEFLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyCardAnimInfo) == 0x20, "TrainPartyCardAnimInfo size mismatch");
static_assert(offsetof(TrainPartyCardAnimInfo, m_SkillBriefList_k_u_BackingField) == 0x10, "TrainPartyCardAnimInfo.m_SkillBriefList_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyCardAnimInfo, m_UniqueId_k_u_BackingField) == 0x18, "TrainPartyCardAnimInfo.m_UniqueId_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyCardAnimInfo, m_BaseValue_k_u_BackingField) == 0x1C, "TrainPartyCardAnimInfo.m_BaseValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
