#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEKEYWORDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF389960)
#define RPG_CLIENT_ROGUEKEYWORDINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF387F40)
#define RPG_CLIENT_ROGUEKEYWORDINFO_GETROGUEKEYWORDDATA_OFFSET UNITYSDK_OFFSET(0xF388780)
#define RPG_CLIENT_ROGUEKEYWORDINFO_SYNCACTIVATE_OFFSET UNITYSDK_OFFSET(0xF3888B0)
#define RPG_CLIENT_ROGUEKEYWORDINFO_SYNCDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xF388AA0)
#define RPG_CLIENT_ROGUEKEYWORDINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF388B00)
#define RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDEXTRAEFFECTIDLISTBYBUFFID_OFFSET UNITYSDK_OFFSET(0xF388B70)
#define RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDEXTRAEFFECTIDLISTBYFORMULAID_OFFSET UNITYSDK_OFFSET(0xF36FBA0)
#define RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDDATALISTBYBUFFID_OFFSET UNITYSDK_OFFSET(0xF388CD0)
#define RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDDATALISTBYFORMULAID_OFFSET UNITYSDK_OFFSET(0xF3891B0)
#define RPG_CLIENT_ROGUEKEYWORDINFO_UPDATEACTIVATE_OFFSET UNITYSDK_OFFSET(0xF388910)
#define RPG_CLIENT_ROGUEKEYWORDINFO_SORT_OFFSET UNITYSDK_OFFSET(0xF388570)
#define RPG_CLIENT_ROGUEKEYWORDINFO_GET_KEYWORDDATALIST_OFFSET UNITYSDK_OFFSET(0xF388500)
#define RPG_CLIENT_ROGUEKEYWORDINFO_GET_ISKEYOPEN_OFFSET UNITYSDK_OFFSET(0xF389690)
#define RPG_CLIENT_ROGUEKEYWORDINFO_GET_ACTIVATECOUNT_OFFSET UNITYSDK_OFFSET(0xF389740)

namespace RPG::Client {
namespace offsets {
struct RogueKeywordInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70410u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_KeywordDataList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF389960u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF387F40u;
    static constexpr ::std::uintptr_t kRva_GetRogueKeywordData = 0xF388780u;
    static constexpr ::std::uintptr_t kRva_SyncActivate = 0xF3888B0u;
    static constexpr ::std::uintptr_t kRva_SyncDeactivate = 0xF388AA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF388B00u;
    static constexpr ::std::uintptr_t kRva_GetKeywordExtraEffectIDListByBuffID = 0xF388B70u;
    static constexpr ::std::uintptr_t kRva_GetKeywordExtraEffectIDListByFormulaID = 0xF36FBA0u;
    static constexpr ::std::uintptr_t kRva_GetKeywordDataListByBuffID = 0xF388CD0u;
    static constexpr ::std::uintptr_t kRva_GetKeywordDataListByFormulaID = 0xF3891B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateActivate = 0xF388910u;
    static constexpr ::std::uintptr_t kRva_m_Sort = 0xF388570u;
    static constexpr ::std::uintptr_t kRva_get_KeywordDataList = 0xF388500u;
    static constexpr ::std::uintptr_t kRva_get_IsKeyOpen = 0xF389690u;
    static constexpr ::std::uintptr_t kRva_get_ActivateCount = 0xF389740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueKeywordInfo_TypeDefinitionIndex = 70410u;
#pragma pack(push, 1)
class RogueKeywordInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueKeywordInfo__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::RogueKeywordInfo__u_u_c_u_DisplayClass1_0;
    ::Il2CppList<::RPG::Client::RogueKeywordData*>* m_KeywordDataList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF389960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OHHKEOGOMCA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF387F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OHHKEOGOMCA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OHHKEOGOMCA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueKeywordData = ::RPG::Client::RogueKeywordData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueKeywordData { static constexpr ::std::uintptr_t rva = 0xF388780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueKeywordData"; using Fn = Fn_GetRogueKeywordData; };
    ::RPG::Client::RogueKeywordData* GetRogueKeywordData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_GETROGUEKEYWORDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_GETROGUEKEYWORDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncActivate = ::System::Void (*)(void*, ::HCNEFGJCCMB*, const ::MethodInfo*);
    struct Hook_SyncActivate { static constexpr ::std::uintptr_t rva = 0xF3888B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncActivate"; using Fn = Fn_SyncActivate; };
    ::System::Void SyncActivate(::HCNEFGJCCMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_SYNCACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCNEFGJCCMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_SYNCACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncDeactivate = ::System::Void (*)(void*, ::LFLMJKLKBIL*, const ::MethodInfo*);
    struct Hook_SyncDeactivate { static constexpr ::std::uintptr_t rva = 0xF388AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDeactivate"; using Fn = Fn_SyncDeactivate; };
    ::System::Void SyncDeactivate(::LFLMJKLKBIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_SYNCDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LFLMJKLKBIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_SYNCDEACTIVATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF388B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKeywordExtraEffectIDListByBuffID = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetKeywordExtraEffectIDListByBuffID { static constexpr ::std::uintptr_t rva = 0xF388B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeywordExtraEffectIDListByBuffID"; using Fn = Fn_GetKeywordExtraEffectIDListByBuffID; };
    ::Il2CppList<::System::UInt32>* GetKeywordExtraEffectIDListByBuffID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDEXTRAEFFECTIDLISTBYBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDEXTRAEFFECTIDLISTBYBUFFID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKeywordExtraEffectIDListByFormulaID = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetKeywordExtraEffectIDListByFormulaID { static constexpr ::std::uintptr_t rva = 0xF36FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeywordExtraEffectIDListByFormulaID"; using Fn = Fn_GetKeywordExtraEffectIDListByFormulaID; };
    ::Il2CppList<::System::UInt32>* GetKeywordExtraEffectIDListByFormulaID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDEXTRAEFFECTIDLISTBYFORMULAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDEXTRAEFFECTIDLISTBYFORMULAID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKeywordDataListByBuffID = ::Il2CppList<::RPG::Client::RogueKeywordData*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetKeywordDataListByBuffID { static constexpr ::std::uintptr_t rva = 0xF388CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeywordDataListByBuffID"; using Fn = Fn_GetKeywordDataListByBuffID; };
    ::Il2CppList<::RPG::Client::RogueKeywordData*>* GetKeywordDataListByBuffID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDDATALISTBYBUFFID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueKeywordData*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDDATALISTBYBUFFID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetKeywordDataListByFormulaID = ::Il2CppList<::RPG::Client::RogueKeywordData*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetKeywordDataListByFormulaID { static constexpr ::std::uintptr_t rva = 0xF3891B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeywordDataListByFormulaID"; using Fn = Fn_GetKeywordDataListByFormulaID; };
    ::Il2CppList<::RPG::Client::RogueKeywordData*>* GetKeywordDataListByFormulaID(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDDATALISTBYFORMULAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueKeywordData*>* (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_GETKEYWORDDATALISTBYFORMULAID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateActivate = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateActivate { static constexpr ::std::uintptr_t rva = 0xF388910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateActivate"; using Fn = Fn_m_UpdateActivate; };
    ::System::Void m_UpdateActivate(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_UPDATEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_UPDATEACTIVATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Sort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Sort { static constexpr ::std::uintptr_t rva = 0xF388570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sort"; using Fn = Fn_m_Sort; };
    ::System::Void m_Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_SORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeywordDataList = ::Il2CppList<::RPG::Client::RogueKeywordData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeywordDataList { static constexpr ::std::uintptr_t rva = 0xF388500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeywordDataList"; using Fn = Fn_get_KeywordDataList; };
    ::Il2CppList<::RPG::Client::RogueKeywordData*>* get_KeywordDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_GET_KEYWORDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueKeywordData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_GET_KEYWORDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsKeyOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsKeyOpen { static constexpr ::std::uintptr_t rva = 0xF389690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsKeyOpen"; using Fn = Fn_get_IsKeyOpen; };
    ::System::Boolean get_IsKeyOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_GET_ISKEYOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_GET_ISKEYOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivateCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivateCount { static constexpr ::std::uintptr_t rva = 0xF389740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivateCount"; using Fn = Fn_get_ActivateCount; };
    ::System::UInt32 get_ActivateCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEKEYWORDINFO_GET_ACTIVATECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEKEYWORDINFO_GET_ACTIVATECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueKeywordInfo) == 0x18, "RogueKeywordInfo size mismatch");
static_assert(offsetof(RogueKeywordInfo, m_KeywordDataList) == 0x10, "RogueKeywordInfo.m_KeywordDataList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
