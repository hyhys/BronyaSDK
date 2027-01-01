#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF43C9F0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF43D060)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF43E840)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCSTYLESELECT_OFFSET UNITYSDK_OFFSET(0xF45C110)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCLEVELCHANGE_OFFSET UNITYSDK_OFFSET(0xF45C170)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCUNCLAIMEDEXP_OFFSET UNITYSDK_OFFSET(0xF45C200)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCEXPCURVE_OFFSET UNITYSDK_OFFSET(0xF45C280)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCADDGIFT_OFFSET UNITYSDK_OFFSET(0xF45C2F0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GETGIFTSFORMENU_OFFSET UNITYSDK_OFFSET(0xF45C7D0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCCURSTYLE_OFFSET UNITYSDK_OFFSET(0xF45B950)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCGIFTS_OFFSET UNITYSDK_OFFSET(0xF45BA40)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_CURSTYLE_OFFSET UNITYSDK_OFFSET(0xF459AE0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_GIFTS_OFFSET UNITYSDK_OFFSET(0xF45CB80)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_GAMEDIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF45CC60)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_INITIALSTYLEID_OFFSET UNITYSDK_OFFSET(0xF45CCA0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_GAMEDIVISIONLEVEL_OFFSET_2 UNITYSDK_OFFSET(0xF45CCE0)
#define RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SET_GAMEDIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF45CCF0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaStyleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70904u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Gifts = 0x10u;
    static constexpr ::std::size_t kField_m_BlackboardProxyFactory = 0x18u;
    static constexpr ::std::size_t kField_m_CurStyle = 0x20u;
    static constexpr ::std::size_t kField_u_u_GameDivisionLevel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_InitialStyleID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF43C9F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF43D060u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF43E840u;
    static constexpr ::std::uintptr_t kRva_SyncStyleSelect = 0xF45C110u;
    static constexpr ::std::uintptr_t kRva_SyncLevelChange = 0xF45C170u;
    static constexpr ::std::uintptr_t kRva_SyncUnclaimedExp = 0xF45C200u;
    static constexpr ::std::uintptr_t kRva_SyncExpCurve = 0xF45C280u;
    static constexpr ::std::uintptr_t kRva_SyncAddGift = 0xF45C2F0u;
    static constexpr ::std::uintptr_t kRva_GetGiftsForMenu = 0xF45C7D0u;
    static constexpr ::std::uintptr_t kRva_m_SyncCurStyle = 0xF45B950u;
    static constexpr ::std::uintptr_t kRva_m_SyncGifts = 0xF45BA40u;
    static constexpr ::std::uintptr_t kRva_get_CurStyle = 0xF459AE0u;
    static constexpr ::std::uintptr_t kRva_get_Gifts = 0xF45CB80u;
    static constexpr ::std::uintptr_t kRva_get_GameDivisionLevel = 0xF45CC60u;
    static constexpr ::std::uintptr_t kRva_get_InitialStyleID = 0xF45CCA0u;
    static constexpr ::std::uintptr_t kRva_get_u_GameDivisionLevel = 0xF45CCE0u;
    static constexpr ::std::uintptr_t kRva_set_u_GameDivisionLevel = 0xF45CCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaStyleInfo_TypeDefinitionIndex = 70904u;
#pragma pack(push, 1)
class RogueTournPersonaStyleInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournPersonaStyleInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueTournPersonaGameStyleGiftData*>* m_Gifts; // 0x10
    ::BGCFHJFJGBI* m_BlackboardProxyFactory; // 0x18
    ::RPG::Client::RogueTournPersonaGameStyleData* m_CurStyle; // 0x20
    ::System::UInt32 u_u_GameDivisionLevel_k_u_BackingField; // 0x28
    ::System::UInt32 m_InitialStyleID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGame*, ::BGCFHJFJGBI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF43C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IRogueTournGame* a1, ::BGCFHJFJGBI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGame*, ::BGCFHJFJGBI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF43D060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::AJCFOLGANFC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF43E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::AJCFOLGANFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCFOLGANFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncStyleSelect = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncStyleSelect { static constexpr ::std::uintptr_t rva = 0xF45C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncStyleSelect"; using Fn = Fn_SyncStyleSelect; };
    ::System::Void SyncStyleSelect(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCSTYLESELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCSTYLESELECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncLevelChange = ::System::Void (*)(void*, ::PPHLEBFJIGM*, const ::MethodInfo*);
    struct Hook_SyncLevelChange { static constexpr ::std::uintptr_t rva = 0xF45C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLevelChange"; using Fn = Fn_SyncLevelChange; };
    ::System::Void SyncLevelChange(::PPHLEBFJIGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCLEVELCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPHLEBFJIGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCLEVELCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUnclaimedExp = ::System::Void (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*);
    struct Hook_SyncUnclaimedExp { static constexpr ::std::uintptr_t rva = 0xF45C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnclaimedExp"; using Fn = Fn_SyncUnclaimedExp; };
    ::System::Void SyncUnclaimedExp(::OECNJOAPCKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCUNCLAIMEDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OECNJOAPCKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCUNCLAIMEDEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncExpCurve = ::System::Void (*)(void*, ::OMACAKFNAOA*, const ::MethodInfo*);
    struct Hook_SyncExpCurve { static constexpr ::std::uintptr_t rva = 0xF45C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncExpCurve"; using Fn = Fn_SyncExpCurve; };
    ::System::Void SyncExpCurve(::OMACAKFNAOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCEXPCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMACAKFNAOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCEXPCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAddGift = ::System::Void (*)(void*, ::HIMJNABCJMM*, const ::MethodInfo*);
    struct Hook_SyncAddGift { static constexpr ::std::uintptr_t rva = 0xF45C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAddGift"; using Fn = Fn_SyncAddGift; };
    ::System::Void SyncAddGift(::HIMJNABCJMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCADDGIFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIMJNABCJMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCADDGIFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGiftsForMenu = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGiftsForMenu { static constexpr ::std::uintptr_t rva = 0xF45C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGiftsForMenu"; using Fn = Fn_GetGiftsForMenu; };
    ::Il2CppObject* GetGiftsForMenu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GETGIFTSFORMENU_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GETGIFTSFORMENU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncCurStyle = ::System::Void (*)(void*, ::AJCFOLGANFC*, const ::MethodInfo*);
    struct Hook_m_SyncCurStyle { static constexpr ::std::uintptr_t rva = 0xF45B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncCurStyle"; using Fn = Fn_m_SyncCurStyle; };
    ::System::Void m_SyncCurStyle(::AJCFOLGANFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCCURSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJCFOLGANFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCCURSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGifts = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncGifts { static constexpr ::std::uintptr_t rva = 0xF45BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGifts"; using Fn = Fn_m_SyncGifts; };
    ::System::Void m_SyncGifts(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCGIFTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SYNCGIFTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurStyle = ::RPG::Client::IRogueTournPersonaStyleInGame* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStyle { static constexpr ::std::uintptr_t rva = 0xF459AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStyle"; using Fn = Fn_get_CurStyle; };
    ::RPG::Client::IRogueTournPersonaStyleInGame* get_CurStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_CURSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaStyleInGame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_CURSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Gifts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Gifts { static constexpr ::std::uintptr_t rva = 0xF45CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Gifts"; using Fn = Fn_get_Gifts; };
    ::Il2CppObject* get_Gifts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_GIFTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_GIFTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameDivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameDivisionLevel { static constexpr ::std::uintptr_t rva = 0xF45CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameDivisionLevel"; using Fn = Fn_get_GameDivisionLevel; };
    ::System::UInt32 get_GameDivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_GAMEDIVISIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_GAMEDIVISIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialStyleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialStyleID { static constexpr ::std::uintptr_t rva = 0xF45CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialStyleID"; using Fn = Fn_get_InitialStyleID; };
    ::System::UInt32 get_InitialStyleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_INITIALSTYLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_INITIALSTYLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_GameDivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_GameDivisionLevel { static constexpr ::std::uintptr_t rva = 0xF45CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__GameDivisionLevel"; using Fn = Fn_get_u_GameDivisionLevel; };
    ::System::UInt32 get_u_GameDivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_GAMEDIVISIONLEVEL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_GET_GAMEDIVISIONLEVEL_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_GameDivisionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_u_GameDivisionLevel { static constexpr ::std::uintptr_t rva = 0xF45CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__GameDivisionLevel"; using Fn = Fn_set_u_GameDivisionLevel; };
    ::System::Void set_u_GameDivisionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SET_GAMEDIVISIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONASTYLEINFO_SET_GAMEDIVISIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaStyleInfo) == 0x30, "RogueTournPersonaStyleInfo size mismatch");
static_assert(offsetof(RogueTournPersonaStyleInfo, m_Gifts) == 0x10, "RogueTournPersonaStyleInfo.m_Gifts offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleInfo, m_BlackboardProxyFactory) == 0x18, "RogueTournPersonaStyleInfo.m_BlackboardProxyFactory offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleInfo, m_CurStyle) == 0x20, "RogueTournPersonaStyleInfo.m_CurStyle offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleInfo, u_u_GameDivisionLevel_k_u_BackingField) == 0x28, "RogueTournPersonaStyleInfo.u_u_GameDivisionLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaStyleInfo, m_InitialStyleID) == 0x2C, "RogueTournPersonaStyleInfo.m_InitialStyleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
