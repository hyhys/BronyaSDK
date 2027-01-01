#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0xF913830)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF913A50)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SET_CURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF913A60)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GET_DISPLAYPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xF913A70)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SET_DISPLAYPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xF913A80)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GET_MARKETWEBGOTOID_OFFSET UNITYSDK_OFFSET(0xF913A90)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SYNCCURPROGRESS_OFFSET UNITYSDK_OFFSET(0xF913850)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SYNCDISPLAYPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xF9138A0)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDESC_OFFSET UNITYSDK_OFFSET(0xF913B00)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATAID_OFFSET UNITYSDK_OFFSET(0xF913B80)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATAIDS_OFFSET UNITYSDK_OFFSET(0xF910460)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATAPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xF9104B0)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATADESC_OFFSET UNITYSDK_OFFSET(0xF913BE0)
#define RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETPROGRESSBUFFLIST_OFFSET UNITYSDK_OFFSET(0xF913C60)

namespace RPG::Client {
namespace offsets {
struct VoracityInvasionWorldProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71419u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DependencyProvider = 0x10u;
    static constexpr ::std::size_t kField_m_Repository = 0x18u;
    static constexpr ::std::size_t kField_m_BuffRepository = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayPercentage_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CurProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF913830u;
    static constexpr ::std::uintptr_t kRva_get_CurProgress = 0xF913A50u;
    static constexpr ::std::uintptr_t kRva_set_CurProgress = 0xF913A60u;
    static constexpr ::std::uintptr_t kRva_get_DisplayPercentage = 0xF913A70u;
    static constexpr ::std::uintptr_t kRva_set_DisplayPercentage = 0xF913A80u;
    static constexpr ::std::uintptr_t kRva_get_MarketWebGotoID = 0xF913A90u;
    static constexpr ::std::uintptr_t kRva_SyncCurProgress = 0xF913850u;
    static constexpr ::std::uintptr_t kRva_SyncDisplayPercentage = 0xF9138A0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayDesc = 0xF913B00u;
    static constexpr ::std::uintptr_t kRva_GetDisplayDataID = 0xF913B80u;
    static constexpr ::std::uintptr_t kRva_GetDisplayDataIDs = 0xF910460u;
    static constexpr ::std::uintptr_t kRva_GetDisplayDataPercentage = 0xF9104B0u;
    static constexpr ::std::uintptr_t kRva_GetDisplayDataDesc = 0xF913BE0u;
    static constexpr ::std::uintptr_t kRva_GetProgressBuffList = 0xF913C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoracityInvasionWorldProgress_TypeDefinitionIndex = 71419u;
#pragma pack(push, 1)
class VoracityInvasionWorldProgress : public ::Il2CppObject {
public:
    ::BDHMILHOJBC* m_DependencyProvider; // 0x10
    ::EINCAJMPJOJ* m_Repository; // 0x18
    ::DICLAFBPBCN* m_BuffRepository; // 0x20
    ::System::Double m_DisplayPercentage_k_u_BackingField; // 0x28
    ::System::UInt64 m_CurProgress_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BDHMILHOJBC*, ::EINCAJMPJOJ*, ::DICLAFBPBCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF913830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BDHMILHOJBC* a1, ::EINCAJMPJOJ* a2, ::DICLAFBPBCN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDHMILHOJBC*, ::EINCAJMPJOJ*, ::DICLAFBPBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_CurProgress = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurProgress { static constexpr ::std::uintptr_t rva = 0xF913A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurProgress"; using Fn = Fn_get_CurProgress; };
    ::System::UInt64 get_CurProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GET_CURPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GET_CURPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurProgress = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CurProgress { static constexpr ::std::uintptr_t rva = 0xF913A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurProgress"; using Fn = Fn_set_CurProgress; };
    ::System::Void set_CurProgress(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SET_CURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SET_CURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayPercentage = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayPercentage { static constexpr ::std::uintptr_t rva = 0xF913A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayPercentage"; using Fn = Fn_get_DisplayPercentage; };
    ::System::Double get_DisplayPercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GET_DISPLAYPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GET_DISPLAYPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayPercentage = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_DisplayPercentage { static constexpr ::std::uintptr_t rva = 0xF913A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayPercentage"; using Fn = Fn_set_DisplayPercentage; };
    ::System::Void set_DisplayPercentage(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SET_DISPLAYPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SET_DISPLAYPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarketWebGotoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarketWebGotoID { static constexpr ::std::uintptr_t rva = 0xF913A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarketWebGotoID"; using Fn = Fn_get_MarketWebGotoID; };
    ::System::UInt32 get_MarketWebGotoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GET_MARKETWEBGOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GET_MARKETWEBGOTOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncCurProgress = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SyncCurProgress { static constexpr ::std::uintptr_t rva = 0xF913850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurProgress"; using Fn = Fn_SyncCurProgress; };
    ::System::Void SyncCurProgress(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SYNCCURPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SYNCCURPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDisplayPercentage = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_SyncDisplayPercentage { static constexpr ::std::uintptr_t rva = 0xF9138A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDisplayPercentage"; using Fn = Fn_SyncDisplayPercentage; };
    ::System::Void SyncDisplayPercentage(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SYNCDISPLAYPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_SYNCDISPLAYPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayDesc { static constexpr ::std::uintptr_t rva = 0xF913B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayDesc"; using Fn = Fn_GetDisplayDesc; };
    ::RPG::Client::TextID GetDisplayDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayDataID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayDataID { static constexpr ::std::uintptr_t rva = 0xF913B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayDataID"; using Fn = Fn_GetDisplayDataID; };
    ::System::UInt32 GetDisplayDataID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayDataIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayDataIDs { static constexpr ::std::uintptr_t rva = 0xF910460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayDataIDs"; using Fn = Fn_GetDisplayDataIDs; };
    ::Il2CppList<::System::UInt32>* GetDisplayDataIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATAIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATAIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayDataPercentage = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayDataPercentage { static constexpr ::std::uintptr_t rva = 0xF9104B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayDataPercentage"; using Fn = Fn_GetDisplayDataPercentage; };
    ::System::Single GetDisplayDataPercentage(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATAPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATAPERCENTAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayDataDesc = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDisplayDataDesc { static constexpr ::std::uintptr_t rva = 0xF913BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayDataDesc"; using Fn = Fn_GetDisplayDataDesc; };
    ::RPG::Client::TextID GetDisplayDataDesc(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATADESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETDISPLAYDATADESC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProgressBuffList = ::Il2CppList<::RPG::Client::VoracityInvasionProgressBuffData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProgressBuffList { static constexpr ::std::uintptr_t rva = 0xF913C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProgressBuffList"; using Fn = Fn_GetProgressBuffList; };
    ::Il2CppList<::RPG::Client::VoracityInvasionProgressBuffData*>* GetProgressBuffList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETPROGRESSBUFFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::VoracityInvasionProgressBuffData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONWORLDPROGRESS_GETPROGRESSBUFFLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoracityInvasionWorldProgress) == 0x38, "VoracityInvasionWorldProgress size mismatch");
static_assert(offsetof(VoracityInvasionWorldProgress, m_DependencyProvider) == 0x10, "VoracityInvasionWorldProgress.m_DependencyProvider offset mismatch");
static_assert(offsetof(VoracityInvasionWorldProgress, m_Repository) == 0x18, "VoracityInvasionWorldProgress.m_Repository offset mismatch");
static_assert(offsetof(VoracityInvasionWorldProgress, m_BuffRepository) == 0x20, "VoracityInvasionWorldProgress.m_BuffRepository offset mismatch");
static_assert(offsetof(VoracityInvasionWorldProgress, m_DisplayPercentage_k_u_BackingField) == 0x28, "VoracityInvasionWorldProgress.m_DisplayPercentage_k_u_BackingField offset mismatch");
static_assert(offsetof(VoracityInvasionWorldProgress, m_CurProgress_k_u_BackingField) == 0x30, "VoracityInvasionWorldProgress.m_CurProgress_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
