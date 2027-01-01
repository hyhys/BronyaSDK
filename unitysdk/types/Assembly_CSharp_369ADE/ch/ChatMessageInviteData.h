#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChatMessageExtendData.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fj/FJPMJPEKLJL.h"

#define RPG_CLIENT_CHATMESSAGEINVITEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC7C080)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_GET_LOBBYID_OFFSET UNITYSDK_OFFSET(0xDC7C580)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_SET_LOBBYID_OFFSET UNITYSDK_OFFSET(0xDC7C590)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_GET_PLAYTYPE_OFFSET UNITYSDK_OFFSET(0xDC7C5A0)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_SET_PLAYTYPE_OFFSET UNITYSDK_OFFSET(0xDC7C5B0)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_GET_GAMEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xDC7C5C0)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_SET_GAMEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xDC7C5D0)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0xDC7C5E0)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xDC7C670)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xDC7C770)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xDC7C830)
#define RPG_CLIENT_CHATMESSAGEINVITEDATA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xDC7C890)

namespace RPG::Client {
namespace offsets {
struct ChatMessageInviteData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65843u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LobbyID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PlayType_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC7C080u;
    static constexpr ::std::uintptr_t kRva_get_LobbyID = 0xDC7C580u;
    static constexpr ::std::uintptr_t kRva_set_LobbyID = 0xDC7C590u;
    static constexpr ::std::uintptr_t kRva_get_PlayType = 0xDC7C5A0u;
    static constexpr ::std::uintptr_t kRva_set_PlayType = 0xDC7C5B0u;
    static constexpr ::std::uintptr_t kRva_get_GameParamList = 0xDC7C5C0u;
    static constexpr ::std::uintptr_t kRva_set_GameParamList = 0xDC7C5D0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xDC7C5E0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xDC7C670u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xDC7C770u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xDC7C830u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xDC7C890u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatMessageInviteData_TypeDefinitionIndex = 65843u;
#pragma pack(push, 1)
class ChatMessageInviteData : public ::RPG::Client::ChatMessageExtendData {
public:
    ::Il2CppList<::System::UInt32>* m_GameParamList_k_u_BackingField; // 0x18
    ::System::UInt64 m_LobbyID_k_u_BackingField; // 0x20
    ::FJPMJPEKLJL m_PlayType_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECCKHOLLPPC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC7C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECCKHOLLPPC* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECCKHOLLPPC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LobbyID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LobbyID { static constexpr ::std::uintptr_t rva = 0xDC7C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LobbyID"; using Fn = Fn_get_LobbyID; };
    ::System::UInt64 get_LobbyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_GET_LOBBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_GET_LOBBYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LobbyID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_LobbyID { static constexpr ::std::uintptr_t rva = 0xDC7C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LobbyID"; using Fn = Fn_set_LobbyID; };
    ::System::Void set_LobbyID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_SET_LOBBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_SET_LOBBYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayType = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayType { static constexpr ::std::uintptr_t rva = 0xDC7C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayType"; using Fn = Fn_get_PlayType; };
    ::FJPMJPEKLJL get_PlayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_GET_PLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_GET_PLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayType = ::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook_set_PlayType { static constexpr ::std::uintptr_t rva = 0xDC7C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayType"; using Fn = Fn_set_PlayType; };
    ::System::Void set_PlayType(::FJPMJPEKLJL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_SET_PLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_SET_PLAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameParamList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameParamList { static constexpr ::std::uintptr_t rva = 0xDC7C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameParamList"; using Fn = Fn_get_GameParamList; };
    ::Il2CppList<::System::UInt32>* get_GameParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_GET_GAMEPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_GET_GAMEPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameParamList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_GameParamList { static constexpr ::std::uintptr_t rva = 0xDC7C5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameParamList"; using Fn = Fn_set_GameParamList; };
    ::System::Void set_GameParamList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_SET_GAMEPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_SET_GAMEPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xDC7C5E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::ChatMessageInviteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::ChatMessageInviteData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xDC7C670u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::RPG::Client::ChatMessageInviteData*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xDC7C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::RPG::Client::ChatMessageInviteData* a1, ::RPG::Client::ChatMessageInviteData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChatMessageInviteData*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::RPG::Client::ChatMessageInviteData*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xDC7C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::RPG::Client::ChatMessageInviteData* a1, ::RPG::Client::ChatMessageInviteData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::ChatMessageInviteData*, ::RPG::Client::ChatMessageInviteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xDC7C890u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEINVITEDATA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEINVITEDATA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatMessageInviteData) == 0x30, "ChatMessageInviteData size mismatch");
static_assert(offsetof(ChatMessageInviteData, m_GameParamList_k_u_BackingField) == 0x18, "ChatMessageInviteData.m_GameParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessageInviteData, m_LobbyID_k_u_BackingField) == 0x20, "ChatMessageInviteData.m_LobbyID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessageInviteData, m_PlayType_k_u_BackingField) == 0x28, "ChatMessageInviteData.m_PlayType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
