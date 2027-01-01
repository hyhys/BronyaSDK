#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChatMessageExtendData.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ab/ABCPJBMIACC.h"

#define RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDC7C140)
#define RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_GETRUNTIMEVAILD_OFFSET UNITYSDK_OFFSET(0xDC7C8D0)
#define RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xDC7CAE0)
#define RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xDC7CAF0)
#define RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDC7CB00)
#define RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDC7CB10)

namespace RPG::Client {
namespace offsets {
struct ChatMessagePlanetfesExchangeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65844u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC7C140u;
    static constexpr ::std::uintptr_t kRva_GetRunTimeVaild = 0xDC7C8D0u;
    static constexpr ::std::uintptr_t kRva_get_ContentType = 0xDC7CAE0u;
    static constexpr ::std::uintptr_t kRva_set_ContentType = 0xDC7CAF0u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xDC7CB00u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xDC7CB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChatMessagePlanetfesExchangeData_TypeDefinitionIndex = 65844u;
#pragma pack(push, 1)
class ChatMessagePlanetfesExchangeData : public ::RPG::Client::ChatMessageExtendData {
public:
    ::ABCPJBMIACC m_ContentType_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::UInt64 m_ItemID_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDOMFBJMKE*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC7C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDOMFBJMKE* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDOMFBJMKE*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRunTimeVaild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetRunTimeVaild { static constexpr ::std::uintptr_t rva = 0xDC7C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRunTimeVaild"; using Fn = Fn_GetRunTimeVaild; };
    ::System::Boolean GetRunTimeVaild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_GETRUNTIMEVAILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_GETRUNTIMEVAILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentType = ::ABCPJBMIACC (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentType { static constexpr ::std::uintptr_t rva = 0xDC7CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentType"; using Fn = Fn_get_ContentType; };
    ::ABCPJBMIACC get_ContentType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_GET_CONTENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ABCPJBMIACC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_GET_CONTENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentType = ::System::Void (*)(void*, ::ABCPJBMIACC, const ::MethodInfo*);
    struct Hook_set_ContentType { static constexpr ::std::uintptr_t rva = 0xDC7CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentType"; using Fn = Fn_set_ContentType; };
    ::System::Void set_ContentType(::ABCPJBMIACC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_SET_CONTENTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABCPJBMIACC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_SET_CONTENTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xDC7CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt64 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xDC7CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHATMESSAGEPLANETFESEXCHANGEDATA_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChatMessagePlanetfesExchangeData) == 0x28, "ChatMessagePlanetfesExchangeData size mismatch");
static_assert(offsetof(ChatMessagePlanetfesExchangeData, m_ContentType_k_u_BackingField) == 0x18, "ChatMessagePlanetfesExchangeData.m_ContentType_k_u_BackingField offset mismatch");
static_assert(offsetof(ChatMessagePlanetfesExchangeData, m_ItemID_k_u_BackingField) == 0x20, "ChatMessagePlanetfesExchangeData.m_ItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
