#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD937C0)
#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDD93980)
#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD93D50)
#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_SYNCPROGRESS_OFFSET UNITYSDK_OFFSET(0xDD94F20)
#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_SYNCPROGRESSWITHDIMENSIONID_OFFSET UNITYSDK_OFFSET(0xDD94270)
#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GETCHESSROGUEDIMENSIONDATAITEMLIST_OFFSET UNITYSDK_OFFSET(0xDD94F90)
#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GETMAXTOTALDIMENSIONVALUE_OFFSET UNITYSDK_OFFSET(0xDD950C0)
#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GETCURTOTALDIMENSIONVALUE_OFFSET UNITYSDK_OFFSET(0xDD951E0)
#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GET_CHESSROGUEDIMENSIONDICT_OFFSET UNITYSDK_OFFSET(0xDD95300)
#define RPG_CLIENT_CHESSROGUEDIMENSIONINFO_SET_CHESSROGUEDIMENSIONDICT_OFFSET UNITYSDK_OFFSET(0xDD95310)

namespace RPG::Client {
namespace offsets {
struct ChessRogueDimensionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70102u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChessRogueDimensionDict_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD937C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD93980u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD93D50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncProgress = 0xDD94F20u;
    static constexpr ::std::uintptr_t kRva_SyncProgressWithDimensionID = 0xDD94270u;
    static constexpr ::std::uintptr_t kRva_GetChessRogueDimensionDataItemList = 0xDD94F90u;
    static constexpr ::std::uintptr_t kRva_GetMaxTotalDimensionValue = 0xDD950C0u;
    static constexpr ::std::uintptr_t kRva_GetCurTotalDimensionValue = 0xDD951E0u;
    static constexpr ::std::uintptr_t kRva_get_ChessRogueDimensionDict = 0xDD95300u;
    static constexpr ::std::uintptr_t kRva_set_ChessRogueDimensionDict = 0xDD95310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueDimensionInfo_TypeDefinitionIndex = 70102u;
#pragma pack(push, 1)
class ChessRogueDimensionInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueDimensionDataItem*>* m_ChessRogueDimensionDict_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD937C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD93980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD93D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncProgress = ::System::Void (*)(void*, ::LLBHIMCMMEH*, const ::MethodInfo*);
    struct Hook_SyncProgress { static constexpr ::std::uintptr_t rva = 0xDD94F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncProgress"; using Fn = Fn_SyncProgress; };
    ::System::Void SyncProgress(::LLBHIMCMMEH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_SYNCPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LLBHIMCMMEH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_SYNCPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncProgressWithDimensionID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncProgressWithDimensionID { static constexpr ::std::uintptr_t rva = 0xDD94270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncProgressWithDimensionID"; using Fn = Fn_SyncProgressWithDimensionID; };
    ::System::Void SyncProgressWithDimensionID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_SYNCPROGRESSWITHDIMENSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_SYNCPROGRESSWITHDIMENSIONID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChessRogueDimensionDataItemList = ::Il2CppList<::RPG::Client::ChessRogueDimensionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChessRogueDimensionDataItemList { static constexpr ::std::uintptr_t rva = 0xDD94F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChessRogueDimensionDataItemList"; using Fn = Fn_GetChessRogueDimensionDataItemList; };
    ::Il2CppList<::RPG::Client::ChessRogueDimensionDataItem*>* GetChessRogueDimensionDataItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GETCHESSROGUEDIMENSIONDATAITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueDimensionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GETCHESSROGUEDIMENSIONDATAITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxTotalDimensionValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxTotalDimensionValue { static constexpr ::std::uintptr_t rva = 0xDD950C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxTotalDimensionValue"; using Fn = Fn_GetMaxTotalDimensionValue; };
    ::System::UInt32 GetMaxTotalDimensionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GETMAXTOTALDIMENSIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GETMAXTOTALDIMENSIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurTotalDimensionValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurTotalDimensionValue { static constexpr ::std::uintptr_t rva = 0xDD951E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurTotalDimensionValue"; using Fn = Fn_GetCurTotalDimensionValue; };
    ::System::UInt32 GetCurTotalDimensionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GETCURTOTALDIMENSIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GETCURTOTALDIMENSIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChessRogueDimensionDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueDimensionDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChessRogueDimensionDict { static constexpr ::std::uintptr_t rva = 0xDD95300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChessRogueDimensionDict"; using Fn = Fn_get_ChessRogueDimensionDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueDimensionDataItem*>* get_ChessRogueDimensionDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GET_CHESSROGUEDIMENSIONDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueDimensionDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_GET_CHESSROGUEDIMENSIONDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChessRogueDimensionDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueDimensionDataItem*>*, const ::MethodInfo*);
    struct Hook_set_ChessRogueDimensionDict { static constexpr ::std::uintptr_t rva = 0xDD95310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChessRogueDimensionDict"; using Fn = Fn_set_ChessRogueDimensionDict; };
    ::System::Void set_ChessRogueDimensionDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueDimensionDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDIMENSIONINFO_SET_CHESSROGUEDIMENSIONDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueDimensionDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDIMENSIONINFO_SET_CHESSROGUEDIMENSIONDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueDimensionInfo) == 0x18, "ChessRogueDimensionInfo size mismatch");
static_assert(offsetof(ChessRogueDimensionInfo, m_ChessRogueDimensionDict_k_u_BackingField) == 0x10, "ChessRogueDimensionInfo.m_ChessRogueDimensionDict_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
