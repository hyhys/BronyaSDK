#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MESSAGEREPLYUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEAF6C90)
#define RPG_CLIENT_MESSAGEREPLYUIDATA_GET_REPLYTEXTS_OFFSET UNITYSDK_OFFSET(0xEAF6C30)
#define RPG_CLIENT_MESSAGEREPLYUIDATA_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xEAF6C40)

namespace RPG::Client {
namespace offsets {
struct MessageReplyUiData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64124u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReplyTexts_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAF6C90u;
    static constexpr ::std::uintptr_t kRva_get_ReplyTexts = 0xEAF6C30u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xEAF6C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageReplyUiData_TypeDefinitionIndex = 64124u;
#pragma pack(push, 1)
class MessageReplyUiData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TextReplyUiData*>* m_ReplyTexts_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAF6C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEREPLYUIDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEREPLYUIDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReplyTexts = ::Il2CppList<::RPG::Client::TextReplyUiData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReplyTexts { static constexpr ::std::uintptr_t rva = 0xEAF6C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReplyTexts"; using Fn = Fn_get_ReplyTexts; };
    ::Il2CppList<::RPG::Client::TextReplyUiData*>* get_ReplyTexts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEREPLYUIDATA_GET_REPLYTEXTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextReplyUiData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEREPLYUIDATA_GET_REPLYTEXTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xEAF6C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGEREPLYUIDATA_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGEREPLYUIDATA_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageReplyUiData) == 0x18, "MessageReplyUiData size mismatch");
static_assert(offsetof(MessageReplyUiData, m_ReplyTexts_k_u_BackingField) == 0x10, "MessageReplyUiData.m_ReplyTexts_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
