#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentTradeBlock__TradeDisplayType.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/lj/LJMGDJBLLKC__DEANICKHFKK.h"

#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE4D30)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE4CE0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE4FE0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASOPERATOR_OFFSET UNITYSDK_OFFSET(0xEAE50A0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASTIME_OFFSET UNITYSDK_OFFSET(0xEAE50F0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OPERATORUID_OFFSET UNITYSDK_OFFSET(0xEAE5140)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xEAE5150)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xEAE5160)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0xEAE5170)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEAE5180)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_SELFCONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xEAE59D0)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OTHERCONTENTTEXTID_OFFSET UNITYSDK_OFFSET(0xEAE5940)
#define RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GETOPERATORNAME_OFFSET UNITYSDK_OFFSET(0xEAE5A60)

namespace RPG::Client {
namespace offsets {
struct MessageContentTradeBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65875u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OperatorUID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_DisplayTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DetailCase_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE4D30u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE4CE0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE4FE0u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_get_HasOperator = 0xEAE50A0u;
    static constexpr ::std::uintptr_t kRva_get_HasTime = 0xEAE50F0u;
    static constexpr ::std::uintptr_t kRva_get_OperatorUID = 0xEAE5140u;
    static constexpr ::std::uintptr_t kRva_get_DisplayTimeStamp = 0xEAE5150u;
    static constexpr ::std::uintptr_t kRva_get_DisplayType = 0xEAE5160u;
    static constexpr ::std::uintptr_t kRva_get_DetailCase = 0xEAE5170u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEAE5180u;
    static constexpr ::std::uintptr_t kRva_get_SelfContentTextID = 0xEAE59D0u;
    static constexpr ::std::uintptr_t kRva_get_OtherContentTextID = 0xEAE5940u;
    static constexpr ::std::uintptr_t kRva_m_GetOperatorName = 0xEAE5A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentTradeBlock_TypeDefinitionIndex = 65875u;
#pragma pack(push, 1)
class MessageContentTradeBlock : public ::RPG::Client::MessageContentBlock {
public:
    using TradeDisplayType = ::RPG::Client::MessageContentTradeBlock__TradeDisplayType;
    ::RPG::Client::MessageContentTradeBlock__TradeDisplayType m_DisplayType_k_u_BackingField; // 0x18
    ::System::UInt32 m_OperatorUID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_DisplayTimeStamp_k_u_BackingField; // 0x20
    ::LJMGDJBLLKC__DEANICKHFKK m_DetailCase_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LJMGDJBLLKC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LJMGDJBLLKC* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJMGDJBLLKC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE4CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE4FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_HasOperator = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOperator { static constexpr ::std::uintptr_t rva = 0xEAE50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOperator"; using Fn = Fn_get_HasOperator; };
    ::System::Boolean get_HasOperator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASOPERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASOPERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTime { static constexpr ::std::uintptr_t rva = 0xEAE50F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTime"; using Fn = Fn_get_HasTime; };
    ::System::Boolean get_HasTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_HASTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OperatorUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperatorUID { static constexpr ::std::uintptr_t rva = 0xEAE5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OperatorUID"; using Fn = Fn_get_OperatorUID; };
    ::System::UInt32 get_OperatorUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OPERATORUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OPERATORUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayTimeStamp { static constexpr ::std::uintptr_t rva = 0xEAE5150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayTimeStamp"; using Fn = Fn_get_DisplayTimeStamp; };
    ::System::UInt32 get_DisplayTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayType = ::RPG::Client::MessageContentTradeBlock__TradeDisplayType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayType { static constexpr ::std::uintptr_t rva = 0xEAE5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayType"; using Fn = Fn_get_DisplayType; };
    ::RPG::Client::MessageContentTradeBlock__TradeDisplayType get_DisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentTradeBlock__TradeDisplayType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DetailCase = ::LJMGDJBLLKC__DEANICKHFKK (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailCase { static constexpr ::std::uintptr_t rva = 0xEAE5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailCase"; using Fn = Fn_get_DetailCase; };
    ::LJMGDJBLLKC__DEANICKHFKK get_DetailCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DETAILCASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LJMGDJBLLKC__DEANICKHFKK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_DETAILCASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEAE5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::System::String* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfContentTextID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfContentTextID { static constexpr ::std::uintptr_t rva = 0xEAE59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfContentTextID"; using Fn = Fn_get_SelfContentTextID; };
    ::System::String* get_SelfContentTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_SELFCONTENTTEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_SELFCONTENTTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OtherContentTextID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OtherContentTextID { static constexpr ::std::uintptr_t rva = 0xEAE5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OtherContentTextID"; using Fn = Fn_get_OtherContentTextID; };
    ::System::String* get_OtherContentTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OTHERCONTENTTEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GET_OTHERCONTENTTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOperatorName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOperatorName { static constexpr ::std::uintptr_t rva = 0xEAE5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOperatorName"; using Fn = Fn_m_GetOperatorName; };
    ::System::String* m_GetOperatorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GETOPERATORNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTTRADEBLOCK_GETOPERATORNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentTradeBlock) == 0x28, "MessageContentTradeBlock size mismatch");
static_assert(offsetof(MessageContentTradeBlock, m_DisplayType_k_u_BackingField) == 0x18, "MessageContentTradeBlock.m_DisplayType_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentTradeBlock, m_OperatorUID_k_u_BackingField) == 0x1C, "MessageContentTradeBlock.m_OperatorUID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentTradeBlock, m_DisplayTimeStamp_k_u_BackingField) == 0x20, "MessageContentTradeBlock.m_DisplayTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentTradeBlock, m_DetailCase_k_u_BackingField) == 0x24, "MessageContentTradeBlock.m_DetailCase_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
