#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceChatEventType.h"

#define RPG_CLIENT_CAKERACESENDCHATEVENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDBC4570)
#define RPG_CLIENT_CAKERACESENDCHATEVENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDBC44F0)
#define RPG_CLIENT_CAKERACESENDCHATEVENTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDBC4580)
#define RPG_CLIENT_CAKERACESENDCHATEVENTDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xDBC4590)
#define RPG_CLIENT_CAKERACESENDCHATEVENTDATA_GET_DATAID_OFFSET UNITYSDK_OFFSET(0xDBC45A0)
#define RPG_CLIENT_CAKERACESENDCHATEVENTDATA_SET_DATAID_OFFSET UNITYSDK_OFFSET(0xDBC45B0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceSendChatEventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65655u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBC4570u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDBC44F0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDBC4580u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xDBC4590u;
    static constexpr ::std::uintptr_t kRva_get_DataID = 0xDBC45A0u;
    static constexpr ::std::uintptr_t kRva_set_DataID = 0xDBC45B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceSendChatEventData_TypeDefinitionIndex = 65655u;
#pragma pack(push, 1)
class CakeRaceSendChatEventData : public ::Il2CppObject {
public:
    ::System::UInt32 m_DataID_k_u_BackingField; // 0x10
    ::RPG::Client::CakeRaceChatEventType m_Type_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRaceChatEventType, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBC4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRaceChatEventType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESENDCHATEVENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceChatEventType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESENDCHATEVENTDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceSendChatEventData* (*)(::RPG::Client::CakeRaceChatEventType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDBC44F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceSendChatEventData* Create(::RPG::Client::CakeRaceChatEventType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESENDCHATEVENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceSendChatEventData* (*)(::RPG::Client::CakeRaceChatEventType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESENDCHATEVENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::CakeRaceChatEventType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDBC4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::CakeRaceChatEventType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESENDCHATEVENTDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceChatEventType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESENDCHATEVENTDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::Client::CakeRaceChatEventType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xDBC4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::Client::CakeRaceChatEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESENDCHATEVENTDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRaceChatEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESENDCHATEVENTDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataID { static constexpr ::std::uintptr_t rva = 0xDBC45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataID"; using Fn = Fn_get_DataID; };
    ::System::UInt32 get_DataID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESENDCHATEVENTDATA_GET_DATAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESENDCHATEVENTDATA_GET_DATAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DataID { static constexpr ::std::uintptr_t rva = 0xDBC45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataID"; using Fn = Fn_set_DataID; };
    ::System::Void set_DataID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACESENDCHATEVENTDATA_SET_DATAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACESENDCHATEVENTDATA_SET_DATAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceSendChatEventData) == 0x18, "CakeRaceSendChatEventData size mismatch");
static_assert(offsetof(CakeRaceSendChatEventData, m_DataID_k_u_BackingField) == 0x10, "CakeRaceSendChatEventData.m_DataID_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceSendChatEventData, m_Type_k_u_BackingField) == 0x14, "CakeRaceSendChatEventData.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
