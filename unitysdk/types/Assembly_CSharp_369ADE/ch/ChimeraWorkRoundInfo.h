#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERAWORKROUNDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0B9D0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_LASTROUNDID_OFFSET UNITYSDK_OFFSET(0xDE09A60)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_LASTROUNDID_OFFSET UNITYSDK_OFFSET(0xDE09A70)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_SERVERROUNDID_OFFSET UNITYSDK_OFFSET(0xDE09A80)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_SERVERROUNDID_OFFSET UNITYSDK_OFFSET(0xDE09A90)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_FINALROUNDFINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xDE09AA0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_FINALROUNDFINISHWORKCNT_OFFSET UNITYSDK_OFFSET(0xDE09AB0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_FINALROUNDSUBROUNDID_OFFSET UNITYSDK_OFFSET(0xDE09AC0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_FINALROUNDSUBROUNDID_OFFSET UNITYSDK_OFFSET(0xDE09AD0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_ALLUNLOCKEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDE09AE0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_ALLUNLOCKEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDE09AF0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_NEWLYUNLOCKEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDE09B00)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_NEWLYUNLOCKEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDE09B10)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDE09B20)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE09D90)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCROUNDID_OFFSET UNITYSDK_OFFSET(0xDE09E30)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCFINALROUNDINFO_OFFSET UNITYSDK_OFFSET(0xDE09E90)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_UPDATEFINALROUNDFINISH_OFFSET UNITYSDK_OFFSET(0xDE09EF0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_ISINFINALROUND_OFFSET UNITYSDK_OFFSET(0xDDF84C0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_ISFINALROUNDFINISH_OFFSET UNITYSDK_OFFSET(0xDE09F30)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GETCURRENTROUNDDATA_OFFSET UNITYSDK_OFFSET(0xDDF9190)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GETCURRENTDISPLAYROUNDDATA_OFFSET UNITYSDK_OFFSET(0xDE06220)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GETGALLARYUNLOCKEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDE0A300)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_TRYGETCURRENTROUNDOPTIONMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xDE0A670)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_ISCURRENTROUNDMISSIONOPTIONFINISH_OFFSET UNITYSDK_OFFSET(0xDE0A0A0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_GETROUNDDATA_OFFSET UNITYSDK_OFFSET(0xDE09FE0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCUNLOCKEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDE0B5F0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCNEWLYUNLOCKEDCHIMERAS_OFFSET UNITYSDK_OFFSET(0xDE0B7E0)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCUNLOCKEDCHIMERAS_OFFSET_2 UNITYSDK_OFFSET(0xDE0B770)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_ISROUNDALLSUBMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xDE0B030)
#define RPG_CLIENT_CHIMERAWORKROUNDINFO_ISROUNDANYSUBMISSIONFINISHED_OFFSET UNITYSDK_OFFSET(0xDE0B310)

namespace RPG::Client {
namespace offsets {
struct ChimeraWorkRoundInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66128u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllUnlockedChimeras_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChimeraWorkRoundDataDict = 0x18u;
    static constexpr ::std::size_t kField_m_NewlyUnlockedChimeras_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinalRoundFinishWorkCnt_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LastRoundID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ServerRoundID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_FinalRoundSubRoundID_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0B9D0u;
    static constexpr ::std::uintptr_t kRva_get_LastRoundID = 0xDE09A60u;
    static constexpr ::std::uintptr_t kRva_set_LastRoundID = 0xDE09A70u;
    static constexpr ::std::uintptr_t kRva_get_ServerRoundID = 0xDE09A80u;
    static constexpr ::std::uintptr_t kRva_set_ServerRoundID = 0xDE09A90u;
    static constexpr ::std::uintptr_t kRva_get_FinalRoundFinishWorkCnt = 0xDE09AA0u;
    static constexpr ::std::uintptr_t kRva_set_FinalRoundFinishWorkCnt = 0xDE09AB0u;
    static constexpr ::std::uintptr_t kRva_get_FinalRoundSubRoundID = 0xDE09AC0u;
    static constexpr ::std::uintptr_t kRva_set_FinalRoundSubRoundID = 0xDE09AD0u;
    static constexpr ::std::uintptr_t kRva_get_AllUnlockedChimeras = 0xDE09AE0u;
    static constexpr ::std::uintptr_t kRva_set_AllUnlockedChimeras = 0xDE09AF0u;
    static constexpr ::std::uintptr_t kRva_get_NewlyUnlockedChimeras = 0xDE09B00u;
    static constexpr ::std::uintptr_t kRva_set_NewlyUnlockedChimeras = 0xDE09B10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDE09B20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE09D90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncRoundID = 0xDE09E30u;
    static constexpr ::std::uintptr_t kRva_SyncFinalRoundInfo = 0xDE09E90u;
    static constexpr ::std::uintptr_t kRva_UpdateFinalRoundFinish = 0xDE09EF0u;
    static constexpr ::std::uintptr_t kRva_IsInFinalRound = 0xDDF84C0u;
    static constexpr ::std::uintptr_t kRva_IsFinalRoundFinish = 0xDE09F30u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRoundData = 0xDDF9190u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDisplayRoundData = 0xDE06220u;
    static constexpr ::std::uintptr_t kRva_GetGallaryUnlockedChimeras = 0xDE0A300u;
    static constexpr ::std::uintptr_t kRva_TryGetCurrentRoundOptionMainMissionData = 0xDE0A670u;
    static constexpr ::std::uintptr_t kRva_IsCurrentRoundMissionOptionFinish = 0xDE0A0A0u;
    static constexpr ::std::uintptr_t kRva_GetRoundData = 0xDE09FE0u;
    static constexpr ::std::uintptr_t kRva_SyncUnlockedChimeras = 0xDE0B5F0u;
    static constexpr ::std::uintptr_t kRva_SyncNewlyUnlockedChimeras = 0xDE0B7E0u;
    static constexpr ::std::uintptr_t kRva_m_SyncUnlockedChimeras = 0xDE0B770u;
    static constexpr ::std::uintptr_t kRva_m_IsRoundAllSubMissionFinished = 0xDE0B030u;
    static constexpr ::std::uintptr_t kRva_m_IsRoundAnySubMissionFinished = 0xDE0B310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraWorkRoundInfo_TypeDefinitionIndex = 66128u;
#pragma pack(push, 1)
class ChimeraWorkRoundInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraWorkRoundInfo__u_u_c;
    using u_u_c_u_DisplayClass33_0 = ::RPG::Client::ChimeraWorkRoundInfo__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass35_0 = ::RPG::Client::ChimeraWorkRoundInfo__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass35_1 = ::RPG::Client::ChimeraWorkRoundInfo__u_u_c_u_DisplayClass35_1;
    using u_u_c_u_DisplayClass36_0 = ::RPG::Client::ChimeraWorkRoundInfo__u_u_c_u_DisplayClass36_0;
    using u_u_c_u_DisplayClass41_0 = ::RPG::Client::ChimeraWorkRoundInfo__u_u_c_u_DisplayClass41_0;
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::ChimeraWorkRoundInfo__u_u_c_u_DisplayClass42_0;
    ::Il2CppArray<::System::UInt32>* m_AllUnlockedChimeras_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraWorkRoundData*>* m_ChimeraWorkRoundDataDict; // 0x18
    ::Il2CppArray<::System::UInt32>* m_NewlyUnlockedChimeras_k_u_BackingField; // 0x20
    ::System::UInt32 m_FinalRoundFinishWorkCnt_k_u_BackingField; // 0x28
    ::System::UInt32 m_LastRoundID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_ServerRoundID_k_u_BackingField; // 0x30
    ::System::UInt32 m_FinalRoundSubRoundID_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastRoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastRoundID { static constexpr ::std::uintptr_t rva = 0xDE09A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastRoundID"; using Fn = Fn_get_LastRoundID; };
    ::System::UInt32 get_LastRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_LASTROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_LASTROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastRoundID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastRoundID { static constexpr ::std::uintptr_t rva = 0xDE09A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastRoundID"; using Fn = Fn_set_LastRoundID; };
    ::System::Void set_LastRoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_LASTROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_LASTROUNDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServerRoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerRoundID { static constexpr ::std::uintptr_t rva = 0xDE09A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerRoundID"; using Fn = Fn_get_ServerRoundID; };
    ::System::UInt32 get_ServerRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_SERVERROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_SERVERROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServerRoundID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ServerRoundID { static constexpr ::std::uintptr_t rva = 0xDE09A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServerRoundID"; using Fn = Fn_set_ServerRoundID; };
    ::System::Void set_ServerRoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_SERVERROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_SERVERROUNDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalRoundFinishWorkCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalRoundFinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xDE09AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalRoundFinishWorkCnt"; using Fn = Fn_get_FinalRoundFinishWorkCnt; };
    ::System::UInt32 get_FinalRoundFinishWorkCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_FINALROUNDFINISHWORKCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_FINALROUNDFINISHWORKCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalRoundFinishWorkCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinalRoundFinishWorkCnt { static constexpr ::std::uintptr_t rva = 0xDE09AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalRoundFinishWorkCnt"; using Fn = Fn_set_FinalRoundFinishWorkCnt; };
    ::System::Void set_FinalRoundFinishWorkCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_FINALROUNDFINISHWORKCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_FINALROUNDFINISHWORKCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalRoundSubRoundID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalRoundSubRoundID { static constexpr ::std::uintptr_t rva = 0xDE09AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalRoundSubRoundID"; using Fn = Fn_get_FinalRoundSubRoundID; };
    ::System::UInt32 get_FinalRoundSubRoundID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_FINALROUNDSUBROUNDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_FINALROUNDSUBROUNDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalRoundSubRoundID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinalRoundSubRoundID { static constexpr ::std::uintptr_t rva = 0xDE09AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalRoundSubRoundID"; using Fn = Fn_set_FinalRoundSubRoundID; };
    ::System::Void set_FinalRoundSubRoundID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_FINALROUNDSUBROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_FINALROUNDSUBROUNDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AllUnlockedChimeras = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllUnlockedChimeras { static constexpr ::std::uintptr_t rva = 0xDE09AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllUnlockedChimeras"; using Fn = Fn_get_AllUnlockedChimeras; };
    ::Il2CppArray<::System::UInt32>* get_AllUnlockedChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_ALLUNLOCKEDCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_ALLUNLOCKEDCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllUnlockedChimeras = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AllUnlockedChimeras { static constexpr ::std::uintptr_t rva = 0xDE09AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllUnlockedChimeras"; using Fn = Fn_set_AllUnlockedChimeras; };
    ::System::Void set_AllUnlockedChimeras(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_ALLUNLOCKEDCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_ALLUNLOCKEDCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewlyUnlockedChimeras = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewlyUnlockedChimeras { static constexpr ::std::uintptr_t rva = 0xDE09B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewlyUnlockedChimeras"; using Fn = Fn_get_NewlyUnlockedChimeras; };
    ::Il2CppArray<::System::UInt32>* get_NewlyUnlockedChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_NEWLYUNLOCKEDCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GET_NEWLYUNLOCKEDCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewlyUnlockedChimeras = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewlyUnlockedChimeras { static constexpr ::std::uintptr_t rva = 0xDE09B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewlyUnlockedChimeras"; using Fn = Fn_set_NewlyUnlockedChimeras; };
    ::System::Void set_NewlyUnlockedChimeras(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_NEWLYUNLOCKEDCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SET_NEWLYUNLOCKEDCHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDE09B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE09D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncRoundID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncRoundID { static constexpr ::std::uintptr_t rva = 0xDE09E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRoundID"; using Fn = Fn_SyncRoundID; };
    ::System::Void SyncRoundID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCROUNDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCROUNDID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncFinalRoundInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncFinalRoundInfo { static constexpr ::std::uintptr_t rva = 0xDE09E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFinalRoundInfo"; using Fn = Fn_SyncFinalRoundInfo; };
    ::System::Void SyncFinalRoundInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCFINALROUNDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCFINALROUNDINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateFinalRoundFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFinalRoundFinish { static constexpr ::std::uintptr_t rva = 0xDE09EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFinalRoundFinish"; using Fn = Fn_UpdateFinalRoundFinish; };
    ::System::Void UpdateFinalRoundFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_UPDATEFINALROUNDFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_UPDATEFINALROUNDFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInFinalRound = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInFinalRound { static constexpr ::std::uintptr_t rva = 0xDDF84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInFinalRound"; using Fn = Fn_IsInFinalRound; };
    ::System::Boolean IsInFinalRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_ISINFINALROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_ISINFINALROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinalRoundFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinalRoundFinish { static constexpr ::std::uintptr_t rva = 0xDE09F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalRoundFinish"; using Fn = Fn_IsFinalRoundFinish; };
    ::System::Boolean IsFinalRoundFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_ISFINALROUNDFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_ISFINALROUNDFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentRoundData = ::RPG::Client::ChimeraWorkRoundData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentRoundData { static constexpr ::std::uintptr_t rva = 0xDDF9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRoundData"; using Fn = Fn_GetCurrentRoundData; };
    ::RPG::Client::ChimeraWorkRoundData* GetCurrentRoundData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GETCURRENTROUNDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraWorkRoundData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GETCURRENTROUNDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDisplayRoundData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDisplayRoundData { static constexpr ::std::uintptr_t rva = 0xDE06220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDisplayRoundData"; using Fn = Fn_GetCurrentDisplayRoundData; };
    ::Il2CppObject* GetCurrentDisplayRoundData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GETCURRENTDISPLAYROUNDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GETCURRENTDISPLAYROUNDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGallaryUnlockedChimeras = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGallaryUnlockedChimeras { static constexpr ::std::uintptr_t rva = 0xDE0A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGallaryUnlockedChimeras"; using Fn = Fn_GetGallaryUnlockedChimeras; };
    ::Il2CppArray<::System::UInt32>* GetGallaryUnlockedChimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GETGALLARYUNLOCKEDCHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GETGALLARYUNLOCKEDCHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetCurrentRoundOptionMainMissionData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetCurrentRoundOptionMainMissionData { static constexpr ::std::uintptr_t rva = 0xDE0A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCurrentRoundOptionMainMissionData"; using Fn = Fn_TryGetCurrentRoundOptionMainMissionData; };
    ::Il2CppObject* TryGetCurrentRoundOptionMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_TRYGETCURRENTROUNDOPTIONMAINMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_TRYGETCURRENTROUNDOPTIONMAINMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCurrentRoundMissionOptionFinish = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IsCurrentRoundMissionOptionFinish { static constexpr ::std::uintptr_t rva = 0xDE0A0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentRoundMissionOptionFinish"; using Fn = Fn_IsCurrentRoundMissionOptionFinish; };
    ::Il2CppObject* IsCurrentRoundMissionOptionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_ISCURRENTROUNDMISSIONOPTIONFINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_ISCURRENTROUNDMISSIONOPTIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoundData = ::RPG::Client::ChimeraWorkRoundData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoundData { static constexpr ::std::uintptr_t rva = 0xDE09FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoundData"; using Fn = Fn_GetRoundData; };
    ::RPG::Client::ChimeraWorkRoundData* GetRoundData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_GETROUNDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraWorkRoundData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_GETROUNDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncUnlockedChimeras = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncUnlockedChimeras { static constexpr ::std::uintptr_t rva = 0xDE0B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncUnlockedChimeras"; using Fn = Fn_SyncUnlockedChimeras; };
    ::System::Void SyncUnlockedChimeras(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCUNLOCKEDCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCUNLOCKEDCHIMERAS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncNewlyUnlockedChimeras = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncNewlyUnlockedChimeras { static constexpr ::std::uintptr_t rva = 0xDE0B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncNewlyUnlockedChimeras"; using Fn = Fn_SyncNewlyUnlockedChimeras; };
    ::System::Void SyncNewlyUnlockedChimeras(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCNEWLYUNLOCKEDCHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCNEWLYUNLOCKEDCHIMERAS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncUnlockedChimeras = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncUnlockedChimeras { static constexpr ::std::uintptr_t rva = 0xDE0B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncUnlockedChimeras"; using Fn = Fn_m_SyncUnlockedChimeras; };
    ::System::Void m_SyncUnlockedChimeras(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCUNLOCKEDCHIMERAS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_SYNCUNLOCKEDCHIMERAS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsRoundAllSubMissionFinished = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsRoundAllSubMissionFinished { static constexpr ::std::uintptr_t rva = 0xDE0B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRoundAllSubMissionFinished"; using Fn = Fn_m_IsRoundAllSubMissionFinished; };
    ::Il2CppObject* m_IsRoundAllSubMissionFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_ISROUNDALLSUBMISSIONFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_ISROUNDALLSUBMISSIONFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsRoundAnySubMissionFinished = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsRoundAnySubMissionFinished { static constexpr ::std::uintptr_t rva = 0xDE0B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRoundAnySubMissionFinished"; using Fn = Fn_m_IsRoundAnySubMissionFinished; };
    ::Il2CppObject* m_IsRoundAnySubMissionFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAWORKROUNDINFO_ISROUNDANYSUBMISSIONFINISHED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAWORKROUNDINFO_ISROUNDANYSUBMISSIONFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraWorkRoundInfo) == 0x38, "ChimeraWorkRoundInfo size mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo, m_AllUnlockedChimeras_k_u_BackingField) == 0x10, "ChimeraWorkRoundInfo.m_AllUnlockedChimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo, m_ChimeraWorkRoundDataDict) == 0x18, "ChimeraWorkRoundInfo.m_ChimeraWorkRoundDataDict offset mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo, m_NewlyUnlockedChimeras_k_u_BackingField) == 0x20, "ChimeraWorkRoundInfo.m_NewlyUnlockedChimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo, m_FinalRoundFinishWorkCnt_k_u_BackingField) == 0x28, "ChimeraWorkRoundInfo.m_FinalRoundFinishWorkCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo, m_LastRoundID_k_u_BackingField) == 0x2C, "ChimeraWorkRoundInfo.m_LastRoundID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo, m_ServerRoundID_k_u_BackingField) == 0x30, "ChimeraWorkRoundInfo.m_ServerRoundID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraWorkRoundInfo, m_FinalRoundSubRoundID_k_u_BackingField) == 0x34, "ChimeraWorkRoundInfo.m_FinalRoundSubRoundID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
