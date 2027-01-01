#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAENDLESSMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDE48A0)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xDDE4100)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDE4400)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_GETENDLESSWORKROUNDDATA_OFFSET UNITYSDK_OFFSET(0xDDE44A0)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_SYNCCHIMERAFINISHWORKVALUE_OFFSET UNITYSDK_OFFSET(0xDDE4570)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_SYNCCHIMERASTARTENDLESS_OFFSET UNITYSDK_OFFSET(0xDDE45E0)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_SYNCCHIMERAQUITENDLESS_OFFSET UNITYSDK_OFFSET(0xDDE4630)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_GETENDLESSUNLOCKCHIMERAID_OFFSET UNITYSDK_OFFSET(0xDDE4680)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_INITENDLESSWORKROUND_OFFSET UNITYSDK_OFFSET(0xDDE4150)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_HIGHESTFINISHWORKVALUE_OFFSET UNITYSDK_OFFSET(0xDDE4820)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_HIGHESTFINISHWORKVALUE_OFFSET UNITYSDK_OFFSET(0xDDE4830)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_CURRENTFINISHWORKVALUE_OFFSET UNITYSDK_OFFSET(0xDDE4840)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_CURRENTFINISHWORKVALUE_OFFSET UNITYSDK_OFFSET(0xDDE4850)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_WORKROUNDID_OFFSET UNITYSDK_OFFSET(0xDDE4860)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_WORKROUNDID_OFFSET UNITYSDK_OFFSET(0xDDE4870)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_FINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xDDE4880)
#define RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_FINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xDDE4890)

namespace RPG::Client {
namespace offsets {
struct ChimeraEndlessManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66043u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WorkRoundDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_WorkRoundID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HighestFinishWorkValue_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_FinishWorkCnt_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentFinishWorkValue_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDE48A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDDE4100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDE4400u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetEndlessWorkRoundData = 0xDDE44A0u;
    static constexpr ::std::uintptr_t kRva_SyncChimeraFinishWorkValue = 0xDDE4570u;
    static constexpr ::std::uintptr_t kRva_SyncChimeraStartEndless = 0xDDE45E0u;
    static constexpr ::std::uintptr_t kRva_SyncChimeraQuitEndless = 0xDDE4630u;
    static constexpr ::std::uintptr_t kRva_GetEndlessUnlockChimeraID = 0xDDE4680u;
    static constexpr ::std::uintptr_t kRva_m_InitEndlessWorkRound = 0xDDE4150u;
    static constexpr ::std::uintptr_t kRva_get_HighestFinishWorkValue = 0xDDE4820u;
    static constexpr ::std::uintptr_t kRva_set_HighestFinishWorkValue = 0xDDE4830u;
    static constexpr ::std::uintptr_t kRva_get_CurrentFinishWorkValue = 0xDDE4840u;
    static constexpr ::std::uintptr_t kRva_set_CurrentFinishWorkValue = 0xDDE4850u;
    static constexpr ::std::uintptr_t kRva_get_WorkRoundID = 0xDDE4860u;
    static constexpr ::std::uintptr_t kRva_set_WorkRoundID = 0xDDE4870u;
    static constexpr ::std::uintptr_t kRva_get_FinishWorkCnt = 0xDDE4880u;
    static constexpr ::std::uintptr_t kRva_set_FinishWorkCnt = 0xDDE4890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraEndlessManager_TypeDefinitionIndex = 66043u;
#pragma pack(push, 1)
class ChimeraEndlessManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::FOHECIMGMHB*>* m_WorkRoundDataDict; // 0x10
    ::System::UInt32 m_WorkRoundID_k_u_BackingField; // 0x18
    ::System::UInt32 m_HighestFinishWorkValue_k_u_BackingField; // 0x1C
    ::System::UInt32 m_FinishWorkCnt_k_u_BackingField; // 0x20
    ::System::UInt32 m_CurrentFinishWorkValue_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDE48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDDE4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDE4400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetEndlessWorkRoundData = ::FOHECIMGMHB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEndlessWorkRoundData { static constexpr ::std::uintptr_t rva = 0xDDE44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndlessWorkRoundData"; using Fn = Fn_GetEndlessWorkRoundData; };
    ::FOHECIMGMHB* GetEndlessWorkRoundData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_GETENDLESSWORKROUNDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOHECIMGMHB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_GETENDLESSWORKROUNDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncChimeraFinishWorkValue = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncChimeraFinishWorkValue { static constexpr ::std::uintptr_t rva = 0xDDE4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChimeraFinishWorkValue"; using Fn = Fn_SyncChimeraFinishWorkValue; };
    ::System::Void SyncChimeraFinishWorkValue(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_SYNCCHIMERAFINISHWORKVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_SYNCCHIMERAFINISHWORKVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SyncChimeraStartEndless = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncChimeraStartEndless { static constexpr ::std::uintptr_t rva = 0xDDE45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChimeraStartEndless"; using Fn = Fn_SyncChimeraStartEndless; };
    ::System::Void SyncChimeraStartEndless(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_SYNCCHIMERASTARTENDLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_SYNCCHIMERASTARTENDLESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncChimeraQuitEndless = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncChimeraQuitEndless { static constexpr ::std::uintptr_t rva = 0xDDE4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncChimeraQuitEndless"; using Fn = Fn_SyncChimeraQuitEndless; };
    ::System::Void SyncChimeraQuitEndless(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_SYNCCHIMERAQUITENDLESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_SYNCCHIMERAQUITENDLESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEndlessUnlockChimeraID = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEndlessUnlockChimeraID { static constexpr ::std::uintptr_t rva = 0xDDE4680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEndlessUnlockChimeraID"; using Fn = Fn_GetEndlessUnlockChimeraID; };
    ::Il2CppList<::System::UInt32>* GetEndlessUnlockChimeraID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_GETENDLESSUNLOCKCHIMERAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_GETENDLESSUNLOCKCHIMERAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEndlessWorkRound = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEndlessWorkRound { static constexpr ::std::uintptr_t rva = 0xDDE4150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEndlessWorkRound"; using Fn = Fn_m_InitEndlessWorkRound; };
    ::System::Void m_InitEndlessWorkRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_INITENDLESSWORKROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_INITENDLESSWORKROUND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HighestFinishWorkValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HighestFinishWorkValue { static constexpr ::std::uintptr_t rva = 0xDDE4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HighestFinishWorkValue"; using Fn = Fn_get_HighestFinishWorkValue; };
    ::System::UInt32 get_HighestFinishWorkValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_HIGHESTFINISHWORKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_HIGHESTFINISHWORKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HighestFinishWorkValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HighestFinishWorkValue { static constexpr ::std::uintptr_t rva = 0xDDE4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HighestFinishWorkValue"; using Fn = Fn_set_HighestFinishWorkValue; };
    ::System::Void set_HighestFinishWorkValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_HIGHESTFINISHWORKVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_HIGHESTFINISHWORKVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentFinishWorkValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentFinishWorkValue { static constexpr ::std::uintptr_t rva = 0xDDE4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentFinishWorkValue"; using Fn = Fn_get_CurrentFinishWorkValue; };
    ::System::UInt32 get_CurrentFinishWorkValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_CURRENTFINISHWORKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_CURRENTFINISHWORKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentFinishWorkValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentFinishWorkValue { static constexpr ::std::uintptr_t rva = 0xDDE4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentFinishWorkValue"; using Fn = Fn_set_CurrentFinishWorkValue; };
    ::System::Void set_CurrentFinishWorkValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_CURRENTFINISHWORKVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_CURRENTFINISHWORKVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WorkRoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorkRoundID { static constexpr ::std::uintptr_t rva = 0xDDE4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorkRoundID"; using Fn = Fn_get_WorkRoundID; };
    ::System::UInt32 get_WorkRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_WORKROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_WORKROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WorkRoundID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WorkRoundID { static constexpr ::std::uintptr_t rva = 0xDDE4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WorkRoundID"; using Fn = Fn_set_WorkRoundID; };
    ::System::Void set_WorkRoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_WORKROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_WORKROUNDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishWorkCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xDDE4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishWorkCnt"; using Fn = Fn_get_FinishWorkCnt; };
    ::System::UInt32 get_FinishWorkCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_FINISHWORKCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_GET_FINISHWORKCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishWorkCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xDDE4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishWorkCnt"; using Fn = Fn_set_FinishWorkCnt; };
    ::System::Void set_FinishWorkCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_FINISHWORKCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAENDLESSMANAGER_SET_FINISHWORKCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraEndlessManager) == 0x28, "ChimeraEndlessManager size mismatch");
static_assert(offsetof(ChimeraEndlessManager, m_WorkRoundDataDict) == 0x10, "ChimeraEndlessManager.m_WorkRoundDataDict offset mismatch");
static_assert(offsetof(ChimeraEndlessManager, m_WorkRoundID_k_u_BackingField) == 0x18, "ChimeraEndlessManager.m_WorkRoundID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraEndlessManager, m_HighestFinishWorkValue_k_u_BackingField) == 0x1C, "ChimeraEndlessManager.m_HighestFinishWorkValue_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraEndlessManager, m_FinishWorkCnt_k_u_BackingField) == 0x20, "ChimeraEndlessManager.m_FinishWorkCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraEndlessManager, m_CurrentFinishWorkValue_k_u_BackingField) == 0x24, "ChimeraEndlessManager.m_CurrentFinishWorkValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
