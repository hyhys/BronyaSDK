#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD3E5E0)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDD3E660)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD3E8A0)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_GETNORMALCABINETINFO_OFFSET UNITYSDK_OFFSET(0xDD3E940)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_GETHIDECABINETINFO_OFFSET UNITYSDK_OFFSET(0xDD3EC40)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_INITCABINET_OFFSET UNITYSDK_OFFSET(0xDD3E6B0)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_GET_CABINETDICT_OFFSET UNITYSDK_OFFSET(0xDD3EF50)
#define RPG_CLIENT_CHESSROGUECABINETDATAINFO_SET_CABINETDICT_OFFSET UNITYSDK_OFFSET(0xDD3EF60)

namespace RPG::Client {
namespace offsets {
struct ChessRogueCabinetDataInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70056u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CabinetDict_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD3E5E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xDD3E660u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDD3E8A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GetNormalCabinetInfo = 0xDD3E940u;
    static constexpr ::std::uintptr_t kRva_GetHideCabinetInfo = 0xDD3EC40u;
    static constexpr ::std::uintptr_t kRva_m_InitCabinet = 0xDD3E6B0u;
    static constexpr ::std::uintptr_t kRva_get_CabinetDict = 0xDD3EF50u;
    static constexpr ::std::uintptr_t kRva_set_CabinetDict = 0xDD3EF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChessRogueCabinetDataInfo_TypeDefinitionIndex = 70056u;
#pragma pack(push, 1)
class ChessRogueCabinetDataInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChessRogueCabinetDataInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueCabinetDataItem*>* m_CabinetDict_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD3E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xDD3E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDD3E8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetNormalCabinetInfo = ::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNormalCabinetInfo { static constexpr ::std::uintptr_t rva = 0xDD3E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNormalCabinetInfo"; using Fn = Fn_GetNormalCabinetInfo; };
    ::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* GetNormalCabinetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_GETNORMALCABINETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_GETNORMALCABINETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHideCabinetInfo = ::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHideCabinetInfo { static constexpr ::std::uintptr_t rva = 0xDD3EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHideCabinetInfo"; using Fn = Fn_GetHideCabinetInfo; };
    ::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* GetHideCabinetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_GETHIDECABINETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChessRogueCabinetDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_GETHIDECABINETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCabinet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCabinet { static constexpr ::std::uintptr_t rva = 0xDD3E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCabinet"; using Fn = Fn_m_InitCabinet; };
    ::System::Void m_InitCabinet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_INITCABINET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_INITCABINET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CabinetDict = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueCabinetDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CabinetDict { static constexpr ::std::uintptr_t rva = 0xDD3EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CabinetDict"; using Fn = Fn_get_CabinetDict; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueCabinetDataItem*>* get_CabinetDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_GET_CABINETDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueCabinetDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_GET_CABINETDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CabinetDict = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueCabinetDataItem*>*, const ::MethodInfo*);
    struct Hook_set_CabinetDict { static constexpr ::std::uintptr_t rva = 0xDD3EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CabinetDict"; using Fn = Fn_set_CabinetDict; };
    ::System::Void set_CabinetDict(::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueCabinetDataItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHESSROGUECABINETDATAINFO_SET_CABINETDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChessRogueCabinetDataItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHESSROGUECABINETDATAINFO_SET_CABINETDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChessRogueCabinetDataInfo) == 0x18, "ChessRogueCabinetDataInfo size mismatch");
static_assert(offsetof(ChessRogueCabinetDataInfo, m_CabinetDict_k_u_BackingField) == 0x10, "ChessRogueCabinetDataInfo.m_CabinetDict_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
