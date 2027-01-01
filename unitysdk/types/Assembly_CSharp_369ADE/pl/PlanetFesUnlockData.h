#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESUNLOCKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF02C340)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_SETFINISH_OFFSET UNITYSDK_OFFSET(0xF02C3C0)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF02C410)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_GET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xF02C470)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_SET_UNLOCKID_OFFSET UNITYSDK_OFFSET(0xF02C480)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF02C490)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF02C4A0)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_GET_UNLOCKPROGRESS_OFFSET UNITYSDK_OFFSET(0xF02C4B0)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_SET_UNLOCKPROGRESS_OFFSET UNITYSDK_OFFSET(0xF02C4C0)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_GET_FINISHWAYID_OFFSET UNITYSDK_OFFSET(0xF02C4D0)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_SET_FINISHWAYID_OFFSET UNITYSDK_OFFSET(0xF02C4E0)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_GET_FINISHWAYROW_OFFSET UNITYSDK_OFFSET(0xF02C4F0)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_SET_FINISHWAYROW_OFFSET UNITYSDK_OFFSET(0xF02C500)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_GET_FINISHTYPE_OFFSET UNITYSDK_OFFSET(0xF02C510)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_GET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xF02C560)
#define RPG_CLIENT_PLANETFESUNLOCKDATA_SET_UNLOCKDESC_OFFSET UNITYSDK_OFFSET(0xF02C570)

namespace RPG::Client {
namespace offsets {
struct PlanetFesUnlockData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69772u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishWayRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FinishWayID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UnlockProgress_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UnlockID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF02C340u;
    static constexpr ::std::uintptr_t kRva_SetFinish = 0xF02C3C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF02C410u;
    static constexpr ::std::uintptr_t kRva_get_UnlockID = 0xF02C470u;
    static constexpr ::std::uintptr_t kRva_set_UnlockID = 0xF02C480u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF02C490u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xF02C4A0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockProgress = 0xF02C4B0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockProgress = 0xF02C4C0u;
    static constexpr ::std::uintptr_t kRva_get_FinishWayID = 0xF02C4D0u;
    static constexpr ::std::uintptr_t kRva_set_FinishWayID = 0xF02C4E0u;
    static constexpr ::std::uintptr_t kRva_get_FinishWayRow = 0xF02C4F0u;
    static constexpr ::std::uintptr_t kRva_set_FinishWayRow = 0xF02C500u;
    static constexpr ::std::uintptr_t kRva_get_FinishType = 0xF02C510u;
    static constexpr ::std::uintptr_t kRva_get_UnlockDesc = 0xF02C560u;
    static constexpr ::std::uintptr_t kRva_set_UnlockDesc = 0xF02C570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesUnlockData_TypeDefinitionIndex = 69772u;
#pragma pack(push, 1)
class PlanetFesUnlockData : public ::Il2CppObject {
public:
    ::RPG::GameCore::FinishWayRow* m_FinishWayRow_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_UnlockDesc_k_u_BackingField; // 0x18
    ::System::UInt32 m_FinishWayID_k_u_BackingField; // 0x28
    ::System::UInt32 m_UnlockProgress_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 m_UnlockID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF02C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetFinish { static constexpr ::std::uintptr_t rva = 0xF02C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinish"; using Fn = Fn_SetFinish; };
    ::System::Void SetFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_SETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_SETFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HBONEFMPKKO*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF02C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HBONEFMPKKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HBONEFMPKKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockID { static constexpr ::std::uintptr_t rva = 0xF02C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockID"; using Fn = Fn_get_UnlockID; };
    ::System::UInt32 get_UnlockID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_GET_UNLOCKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_GET_UNLOCKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockID { static constexpr ::std::uintptr_t rva = 0xF02C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockID"; using Fn = Fn_set_UnlockID; };
    ::System::Void set_UnlockID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_SET_UNLOCKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_SET_UNLOCKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF02C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF02C4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockProgress { static constexpr ::std::uintptr_t rva = 0xF02C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockProgress"; using Fn = Fn_get_UnlockProgress; };
    ::System::UInt32 get_UnlockProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_GET_UNLOCKPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_GET_UNLOCKPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UnlockProgress { static constexpr ::std::uintptr_t rva = 0xF02C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockProgress"; using Fn = Fn_set_UnlockProgress; };
    ::System::Void set_UnlockProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_SET_UNLOCKPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_SET_UNLOCKPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishWayID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishWayID { static constexpr ::std::uintptr_t rva = 0xF02C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishWayID"; using Fn = Fn_get_FinishWayID; };
    ::System::UInt32 get_FinishWayID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_GET_FINISHWAYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_GET_FINISHWAYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishWayID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishWayID { static constexpr ::std::uintptr_t rva = 0xF02C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishWayID"; using Fn = Fn_set_FinishWayID; };
    ::System::Void set_FinishWayID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_SET_FINISHWAYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_SET_FINISHWAYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishWayRow = ::RPG::GameCore::FinishWayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishWayRow { static constexpr ::std::uintptr_t rva = 0xF02C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishWayRow"; using Fn = Fn_get_FinishWayRow; };
    ::RPG::GameCore::FinishWayRow* get_FinishWayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_GET_FINISHWAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FinishWayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_GET_FINISHWAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishWayRow = ::System::Void (*)(void*, ::RPG::GameCore::FinishWayRow*, const ::MethodInfo*);
    struct Hook_set_FinishWayRow { static constexpr ::std::uintptr_t rva = 0xF02C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishWayRow"; using Fn = Fn_set_FinishWayRow; };
    ::System::Void set_FinishWayRow(::RPG::GameCore::FinishWayRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_SET_FINISHWAYROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FinishWayRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_SET_FINISHWAYROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishType = ::RPG::GameCore::QuestFinishType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishType { static constexpr ::std::uintptr_t rva = 0xF02C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishType"; using Fn = Fn_get_FinishType; };
    ::RPG::GameCore::QuestFinishType get_FinishType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_GET_FINISHTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::QuestFinishType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_GET_FINISHTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockDesc { static constexpr ::std::uintptr_t rva = 0xF02C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockDesc"; using Fn = Fn_get_UnlockDesc; };
    ::RPG::Client::TextID get_UnlockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_GET_UNLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_GET_UNLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_UnlockDesc { static constexpr ::std::uintptr_t rva = 0xF02C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockDesc"; using Fn = Fn_set_UnlockDesc; };
    ::System::Void set_UnlockDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESUNLOCKDATA_SET_UNLOCKDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESUNLOCKDATA_SET_UNLOCKDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesUnlockData) == 0x38, "PlanetFesUnlockData size mismatch");
static_assert(offsetof(PlanetFesUnlockData, m_FinishWayRow_k_u_BackingField) == 0x10, "PlanetFesUnlockData.m_FinishWayRow_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesUnlockData, m_UnlockDesc_k_u_BackingField) == 0x18, "PlanetFesUnlockData.m_UnlockDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesUnlockData, m_FinishWayID_k_u_BackingField) == 0x28, "PlanetFesUnlockData.m_FinishWayID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesUnlockData, m_UnlockProgress_k_u_BackingField) == 0x2C, "PlanetFesUnlockData.m_UnlockProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesUnlockData, m_IsUnlock_k_u_BackingField) == 0x30, "PlanetFesUnlockData.m_IsUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesUnlockData, m_UnlockID_k_u_BackingField) == 0x34, "PlanetFesUnlockData.m_UnlockID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
