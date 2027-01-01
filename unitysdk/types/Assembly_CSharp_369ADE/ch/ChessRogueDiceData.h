#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUEDICEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDD90B90)
#define RPG_CLIENT_CHESSROGUEDICEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xDD906C0)
#define RPG_CLIENT_CHESSROGUEDICEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD90900)
#define RPG_CLIENT_CHESSROGUEDICEDATA_GETAEONDICEDATAITEM_OFFSET UNITYSDK_OFFSET(0xDD90AB0)
#define RPG_CLIENT_CHESSROGUEDICEDATA_GET_CHESSROGUEAEONDICEDATADICT_OFFSET UNITYSDK_OFFSET(0xDD90B70)
#define RPG_CLIENT_CHESSROGUEDICEDATA_SET_CHESSROGUEAEONDICEDATADICT_OFFSET UNITYSDK_OFFSET(0xDD90B80)

namespace RPG::Client {
namespace offsets {
struct ChessRogueDiceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70084u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChessRogueAeonDiceDataDict_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD90B90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD906C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD90900u;
    static constexpr ::std::uintptr_t kRva_GetAeonDiceDataItem = 0xDD90AB0u;
    static constexpr ::std::uintptr_t kRva_get_ChessRogueAeonDiceDataDict = 0xDD90B70u;
    static constexpr ::std::uintptr_t kRva_set_ChessRogueAeonDiceDataDict = 0xDD90B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueDiceData_TypeDefinitionIndex = 70084u;
#pragma pack(push, 1)
class ChessRogueDiceData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDiceDataItem*>* m_ChessRogueAeonDiceDataDict_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD90B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD906C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD90900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAeonDiceDataItem = ::RPG::Client::ChessRogueAeonDiceDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAeonDiceDataItem { static constexpr ::std::uintptr_t rva = 0xDD90AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAeonDiceDataItem"; using Fn = Fn_GetAeonDiceDataItem; };
    ::RPG::Client::ChessRogueAeonDiceDataItem* GetAeonDiceDataItem(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEDATA_GETAEONDICEDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChessRogueAeonDiceDataItem* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEDATA_GETAEONDICEDATAITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChessRogueAeonDiceDataDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDiceDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChessRogueAeonDiceDataDict { static constexpr ::std::uintptr_t rva = 0xDD90B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChessRogueAeonDiceDataDict"; using Fn = Fn_get_ChessRogueAeonDiceDataDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDiceDataItem*>* get_ChessRogueAeonDiceDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEDATA_GET_CHESSROGUEAEONDICEDATADICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDiceDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEDATA_GET_CHESSROGUEAEONDICEDATADICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChessRogueAeonDiceDataDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDiceDataItem*>*, const ::MethodInfo*);
    struct Hook_set_ChessRogueAeonDiceDataDict { static constexpr ::std::uintptr_t rva = 0xDD90B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChessRogueAeonDiceDataDict"; using Fn = Fn_set_ChessRogueAeonDiceDataDict; };
    ::System::Void set_ChessRogueAeonDiceDataDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDiceDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUEDICEDATA_SET_CHESSROGUEAEONDICEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueAeonDiceDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUEDICEDATA_SET_CHESSROGUEAEONDICEDATADICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueDiceData) == 0x18, "ChessRogueDiceData size mismatch");
static_assert(offsetof(ChessRogueDiceData, m_ChessRogueAeonDiceDataDict_k_u_BackingField) == 0x10, "ChessRogueDiceData.m_ChessRogueAeonDiceDataDict_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
