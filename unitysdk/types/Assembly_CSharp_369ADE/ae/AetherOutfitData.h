#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AETHEROUTFITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8740E0)
#define RPG_CLIENT_AETHEROUTFITDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD874B30)
#define RPG_CLIENT_AETHEROUTFITDATA_INIT_OFFSET UNITYSDK_OFFSET(0xD874980)
#define RPG_CLIENT_AETHEROUTFITDATA_SYNCINITMONSTERAVATAR_OFFSET UNITYSDK_OFFSET(0xD876CC0)
#define RPG_CLIENT_AETHEROUTFITDATA_SYNCSINGLEMONSTERAVATAR_OFFSET UNITYSDK_OFFSET(0xD87EE70)
#define RPG_CLIENT_AETHEROUTFITDATA_SYNCMONSTERAVATARLIST_OFFSET UNITYSDK_OFFSET(0xD877950)
#define RPG_CLIENT_AETHEROUTFITDATA_GETORCREATEMONSTERAVATAR_OFFSET UNITYSDK_OFFSET(0xD873A90)
#define RPG_CLIENT_AETHEROUTFITDATA_GETAETHERMONSTERAVATAR_OFFSET UNITYSDK_OFFSET(0xD87EF90)
#define RPG_CLIENT_AETHEROUTFITDATA_GETTRIALAETHERMONSTERAVATAR_OFFSET UNITYSDK_OFFSET(0xD87F020)
#define RPG_CLIENT_AETHEROUTFITDATA_GETAETHERMONSTERDISPLAYAVATARBYITEMID_OFFSET UNITYSDK_OFFSET(0xD87F0B0)
#define RPG_CLIENT_AETHEROUTFITDATA_GENERATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xD87EC00)
#define RPG_CLIENT_AETHEROUTFITDATA_GET_ALLAETHERMONSTERAVATARS_OFFSET UNITYSDK_OFFSET(0xD87F160)
#define RPG_CLIENT_AETHEROUTFITDATA_SET_ALLAETHERMONSTERAVATARS_OFFSET UNITYSDK_OFFSET(0xD87F170)
#define RPG_CLIENT_AETHEROUTFITDATA_GET_ALLSPECIALAETHERMONSTERAVATARS_OFFSET UNITYSDK_OFFSET(0xD87F180)
#define RPG_CLIENT_AETHEROUTFITDATA_SET_ALLSPECIALAETHERMONSTERAVATARS_OFFSET UNITYSDK_OFFSET(0xD87F190)
#define RPG_CLIENT_AETHEROUTFITDATA_GET_ALLAETHERMONSTERDISPLAYAVATARS_OFFSET UNITYSDK_OFFSET(0xD87F1A0)
#define RPG_CLIENT_AETHEROUTFITDATA_SET_ALLAETHERMONSTERDISPLAYAVATARS_OFFSET UNITYSDK_OFFSET(0xD87F1B0)

namespace RPG::Client {
namespace offsets {
struct AetherOutfitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64823u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ExpItemIDToSpiritDataMap = 0x10u;
    static constexpr ::std::size_t kField_m_AllAetherMonsterDisplayAvatars_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AllAetherMonsterAvatars_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AllSpecialAetherMonsterAvatars_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8740E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD874B30u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD874980u;
    static constexpr ::std::uintptr_t kRva_SyncInitMonsterAvatar = 0xD876CC0u;
    static constexpr ::std::uintptr_t kRva_SyncSingleMonsterAvatar = 0xD87EE70u;
    static constexpr ::std::uintptr_t kRva_SyncMonsterAvatarList = 0xD877950u;
    static constexpr ::std::uintptr_t kRva_GetOrCreateMonsterAvatar = 0xD873A90u;
    static constexpr ::std::uintptr_t kRva_GetAetherMonsterAvatar = 0xD87EF90u;
    static constexpr ::std::uintptr_t kRva_GetTrialAetherMonsterAvatar = 0xD87F020u;
    static constexpr ::std::uintptr_t kRva_GetAetherMonsterDisplayAvatarByItemID = 0xD87F0B0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateDisplayData = 0xD87EC00u;
    static constexpr ::std::uintptr_t kRva_get_AllAetherMonsterAvatars = 0xD87F160u;
    static constexpr ::std::uintptr_t kRva_set_AllAetherMonsterAvatars = 0xD87F170u;
    static constexpr ::std::uintptr_t kRva_get_AllSpecialAetherMonsterAvatars = 0xD87F180u;
    static constexpr ::std::uintptr_t kRva_set_AllSpecialAetherMonsterAvatars = 0xD87F190u;
    static constexpr ::std::uintptr_t kRva_get_AllAetherMonsterDisplayAvatars = 0xD87F1A0u;
    static constexpr ::std::uintptr_t kRva_set_AllAetherMonsterDisplayAvatars = 0xD87F1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherOutfitData_TypeDefinitionIndex = 64823u;
#pragma pack(push, 1)
class AetherOutfitData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarDisplayData*>* m_ExpItemIDToSpiritDataMap; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarDisplayData*>* m_AllAetherMonsterDisplayAvatars_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* m_AllAetherMonsterAvatars_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* m_AllSpecialAetherMonsterAvatars_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8740E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD874B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD874980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncInitMonsterAvatar = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncInitMonsterAvatar { static constexpr ::std::uintptr_t rva = 0xD876CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInitMonsterAvatar"; using Fn = Fn_SyncInitMonsterAvatar; };
    ::System::Void SyncInitMonsterAvatar(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_SYNCINITMONSTERAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_SYNCINITMONSTERAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSingleMonsterAvatar = ::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::GHBICGMEFPL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncSingleMonsterAvatar { static constexpr ::std::uintptr_t rva = 0xD87EE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSingleMonsterAvatar"; using Fn = Fn_SyncSingleMonsterAvatar; };
    ::RPG::Client::AetherMonsterAvatarData* SyncSingleMonsterAvatar(::GHBICGMEFPL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_SYNCSINGLEMONSTERAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::GHBICGMEFPL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_SYNCSINGLEMONSTERAVATAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncMonsterAvatarList = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncMonsterAvatarList { static constexpr ::std::uintptr_t rva = 0xD877950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMonsterAvatarList"; using Fn = Fn_SyncMonsterAvatarList; };
    ::System::Void SyncMonsterAvatarList(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_SYNCMONSTERAVATARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_SYNCMONSTERAVATARLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOrCreateMonsterAvatar = ::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOrCreateMonsterAvatar { static constexpr ::std::uintptr_t rva = 0xD873A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrCreateMonsterAvatar"; using Fn = Fn_GetOrCreateMonsterAvatar; };
    ::RPG::Client::AetherMonsterAvatarData* GetOrCreateMonsterAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_GETORCREATEMONSTERAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_GETORCREATEMONSTERAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAetherMonsterAvatar = ::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAetherMonsterAvatar { static constexpr ::std::uintptr_t rva = 0xD87EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherMonsterAvatar"; using Fn = Fn_GetAetherMonsterAvatar; };
    ::RPG::Client::AetherMonsterAvatarData* GetAetherMonsterAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_GETAETHERMONSTERAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_GETAETHERMONSTERAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrialAetherMonsterAvatar = ::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrialAetherMonsterAvatar { static constexpr ::std::uintptr_t rva = 0xD87F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAetherMonsterAvatar"; using Fn = Fn_GetTrialAetherMonsterAvatar; };
    ::RPG::Client::AetherMonsterAvatarData* GetTrialAetherMonsterAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_GETTRIALAETHERMONSTERAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_GETTRIALAETHERMONSTERAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAetherMonsterDisplayAvatarByItemID = ::RPG::Client::AetherMonsterAvatarDisplayData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAetherMonsterDisplayAvatarByItemID { static constexpr ::std::uintptr_t rva = 0xD87F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherMonsterDisplayAvatarByItemID"; using Fn = Fn_GetAetherMonsterDisplayAvatarByItemID; };
    ::RPG::Client::AetherMonsterAvatarDisplayData* GetAetherMonsterDisplayAvatarByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_GETAETHERMONSTERDISPLAYAVATARBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherMonsterAvatarDisplayData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_GETAETHERMONSTERDISPLAYAVATARBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateDisplayData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateDisplayData { static constexpr ::std::uintptr_t rva = 0xD87EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateDisplayData"; using Fn = Fn_m_GenerateDisplayData; };
    ::System::Void m_GenerateDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_GENERATEDISPLAYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_GENERATEDISPLAYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllAetherMonsterAvatars = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllAetherMonsterAvatars { static constexpr ::std::uintptr_t rva = 0xD87F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllAetherMonsterAvatars"; using Fn = Fn_get_AllAetherMonsterAvatars; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* get_AllAetherMonsterAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_GET_ALLAETHERMONSTERAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_GET_ALLAETHERMONSTERAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllAetherMonsterAvatars = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>*, const ::MethodInfo*);
    struct Hook_set_AllAetherMonsterAvatars { static constexpr ::std::uintptr_t rva = 0xD87F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllAetherMonsterAvatars"; using Fn = Fn_set_AllAetherMonsterAvatars; };
    ::System::Void set_AllAetherMonsterAvatars(::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_SET_ALLAETHERMONSTERAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_SET_ALLAETHERMONSTERAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllSpecialAetherMonsterAvatars = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllSpecialAetherMonsterAvatars { static constexpr ::std::uintptr_t rva = 0xD87F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllSpecialAetherMonsterAvatars"; using Fn = Fn_get_AllSpecialAetherMonsterAvatars; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* get_AllSpecialAetherMonsterAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_GET_ALLSPECIALAETHERMONSTERAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_GET_ALLSPECIALAETHERMONSTERAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllSpecialAetherMonsterAvatars = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>*, const ::MethodInfo*);
    struct Hook_set_AllSpecialAetherMonsterAvatars { static constexpr ::std::uintptr_t rva = 0xD87F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllSpecialAetherMonsterAvatars"; using Fn = Fn_set_AllSpecialAetherMonsterAvatars; };
    ::System::Void set_AllSpecialAetherMonsterAvatars(::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_SET_ALLSPECIALAETHERMONSTERAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_SET_ALLSPECIALAETHERMONSTERAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllAetherMonsterDisplayAvatars = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllAetherMonsterDisplayAvatars { static constexpr ::std::uintptr_t rva = 0xD87F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllAetherMonsterDisplayAvatars"; using Fn = Fn_get_AllAetherMonsterDisplayAvatars; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarDisplayData*>* get_AllAetherMonsterDisplayAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_GET_ALLAETHERMONSTERDISPLAYAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_GET_ALLAETHERMONSTERDISPLAYAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllAetherMonsterDisplayAvatars = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_AllAetherMonsterDisplayAvatars { static constexpr ::std::uintptr_t rva = 0xD87F1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllAetherMonsterDisplayAvatars"; using Fn = Fn_set_AllAetherMonsterDisplayAvatars; };
    ::System::Void set_AllAetherMonsterDisplayAvatars(::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AETHEROUTFITDATA_SET_ALLAETHERMONSTERDISPLAYAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AetherMonsterAvatarDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AETHEROUTFITDATA_SET_ALLAETHERMONSTERDISPLAYAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherOutfitData) == 0x30, "AetherOutfitData size mismatch");
static_assert(offsetof(AetherOutfitData, m_ExpItemIDToSpiritDataMap) == 0x10, "AetherOutfitData.m_ExpItemIDToSpiritDataMap offset mismatch");
static_assert(offsetof(AetherOutfitData, m_AllAetherMonsterDisplayAvatars_k_u_BackingField) == 0x18, "AetherOutfitData.m_AllAetherMonsterDisplayAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherOutfitData, m_AllAetherMonsterAvatars_k_u_BackingField) == 0x20, "AetherOutfitData.m_AllAetherMonsterAvatars_k_u_BackingField offset mismatch");
static_assert(offsetof(AetherOutfitData, m_AllSpecialAetherMonsterAvatars_k_u_BackingField) == 0x28, "AetherOutfitData.m_AllSpecialAetherMonsterAvatars_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
