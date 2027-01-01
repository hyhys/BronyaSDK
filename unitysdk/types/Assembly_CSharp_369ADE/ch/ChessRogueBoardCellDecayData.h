#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gn/GNFLPMACOFA.h"

#define RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD3ABE0)
#define RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_SYNCEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xDD3BA50)
#define RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_GETADDEDMAZEBUFFIDS_OFFSET UNITYSDK_OFFSET(0xDD3BB40)
#define RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_GET_DECAYIDLIST_OFFSET UNITYSDK_OFFSET(0xDD3BC80)
#define RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_SET_DECAYIDLIST_OFFSET UNITYSDK_OFFSET(0xDD3BC90)

namespace RPG::Client {
namespace offsets {
struct ChessRogueBoardCellDecayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70066u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DecayIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD3ABE0u;
    static constexpr ::std::uintptr_t kRva_m_SyncExtraInfo = 0xDD3BA50u;
    static constexpr ::std::uintptr_t kRva_GetAddedMazeBuffIDs = 0xDD3BB40u;
    static constexpr ::std::uintptr_t kRva_get_DecayIDList = 0xDD3BC80u;
    static constexpr ::std::uintptr_t kRva_set_DecayIDList = 0xDD3BC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueBoardCellDecayData_TypeDefinitionIndex = 70066u;
#pragma pack(push, 1)
class ChessRogueBoardCellDecayData : public ::GNFLPMACOFA {
public:
    ::Il2CppList<::System::UInt32>* m_DecayIDList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JECIOGKPHFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD3ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JECIOGKPHFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JECIOGKPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncExtraInfo = ::System::Void (*)(void*, ::JECIOGKPHFN*, const ::MethodInfo*);
    struct Hook_m_SyncExtraInfo { static constexpr ::std::uintptr_t rva = 0xDD3BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncExtraInfo"; using Fn = Fn_m_SyncExtraInfo; };
    ::System::Void m_SyncExtraInfo(::JECIOGKPHFN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_SYNCEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JECIOGKPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_SYNCEXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAddedMazeBuffIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAddedMazeBuffIDs { static constexpr ::std::uintptr_t rva = 0xDD3BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAddedMazeBuffIDs"; using Fn = Fn_GetAddedMazeBuffIDs; };
    ::Il2CppList<::System::UInt32>* GetAddedMazeBuffIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_GETADDEDMAZEBUFFIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_GETADDEDMAZEBUFFIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DecayIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecayIDList { static constexpr ::std::uintptr_t rva = 0xDD3BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecayIDList"; using Fn = Fn_get_DecayIDList; };
    ::Il2CppList<::System::UInt32>* get_DecayIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_GET_DECAYIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_GET_DECAYIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DecayIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DecayIDList { static constexpr ::std::uintptr_t rva = 0xDD3BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DecayIDList"; using Fn = Fn_set_DecayIDList; };
    ::System::Void set_DecayIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_SET_DECAYIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEBOARDCELLDECAYDATA_SET_DECAYIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueBoardCellDecayData) == 0x18, "ChessRogueBoardCellDecayData size mismatch");
static_assert(offsetof(ChessRogueBoardCellDecayData, m_DecayIDList_k_u_BackingField) == 0x10, "ChessRogueBoardCellDecayData.m_DecayIDList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
