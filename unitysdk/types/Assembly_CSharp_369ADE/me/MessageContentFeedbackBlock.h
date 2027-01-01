#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"

#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE0760)
#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEAE0710)
#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_SETUPFEEDBACK_OFFSET UNITYSDK_OFFSET(0xEAE0770)
#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_CANCELFEEDBACK_OFFSET UNITYSDK_OFFSET(0xEAE07C0)
#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0xEAE0810)
#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_ISLIKE_OFFSET UNITYSDK_OFFSET(0xEAE0860)
#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_SET_ISLIKE_OFFSET UNITYSDK_OFFSET(0xEAE0870)
#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_ISUNLIKE_OFFSET UNITYSDK_OFFSET(0xEAE0880)
#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_SET_ISUNLIKE_OFFSET UNITYSDK_OFFSET(0xEAE0890)
#define RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_CANREGENERATE_OFFSET UNITYSDK_OFFSET(0xEAE08A0)

namespace RPG::Client {
namespace offsets {
struct MessageContentFeedbackBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65891u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CanRegenerate_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsLike_k_u_BackingField = 0x19u;
    static constexpr ::std::size_t kField_m_IsUnlike_k_u_BackingField = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE0760u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEAE0710u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_SetupFeedback = 0xEAE0770u;
    static constexpr ::std::uintptr_t kRva_CancelFeedback = 0xEAE07C0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xEAE0810u;
    static constexpr int kSlot_Equals = 6;
    static constexpr ::std::uintptr_t kRva_get_IsLike = 0xEAE0860u;
    static constexpr ::std::uintptr_t kRva_set_IsLike = 0xEAE0870u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlike = 0xEAE0880u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlike = 0xEAE0890u;
    static constexpr ::std::uintptr_t kRva_get_CanRegenerate = 0xEAE08A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentFeedbackBlock_TypeDefinitionIndex = 65891u;
#pragma pack(push, 1)
class MessageContentFeedbackBlock : public ::RPG::Client::MessageContentBlock {
public:
    ::System::Boolean m_CanRegenerate_k_u_BackingField; // 0x18
    ::System::Boolean m_IsLike_k_u_BackingField; // 0x19
    ::System::Boolean m_IsUnlike_k_u_BackingField; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE0760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEAE0710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::MessageContentBlock__BlockType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageContentBlock__BlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MessageContentBlock__BlockType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageContentBlock__BlockType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetupFeedback = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupFeedback { static constexpr ::std::uintptr_t rva = 0xEAE0770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupFeedback"; using Fn = Fn_SetupFeedback; };
    ::System::Void SetupFeedback(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_SETUPFEEDBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_SETUPFEEDBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelFeedback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelFeedback { static constexpr ::std::uintptr_t rva = 0xEAE07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelFeedback"; using Fn = Fn_CancelFeedback; };
    ::System::Void CancelFeedback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_CANCELFEEDBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_CANCELFEEDBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xEAE0810u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::MessageContentBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MessageContentBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::MessageContentBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_IsLike = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLike { static constexpr ::std::uintptr_t rva = 0xEAE0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLike"; using Fn = Fn_get_IsLike; };
    ::System::Boolean get_IsLike(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_ISLIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_ISLIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLike = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLike { static constexpr ::std::uintptr_t rva = 0xEAE0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLike"; using Fn = Fn_set_IsLike; };
    ::System::Void set_IsLike(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_SET_ISLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_SET_ISLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlike = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlike { static constexpr ::std::uintptr_t rva = 0xEAE0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlike"; using Fn = Fn_get_IsUnlike; };
    ::System::Boolean get_IsUnlike(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_ISUNLIKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_ISUNLIKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlike = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlike { static constexpr ::std::uintptr_t rva = 0xEAE0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlike"; using Fn = Fn_set_IsUnlike; };
    ::System::Void set_IsUnlike(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_SET_ISUNLIKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_SET_ISUNLIKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRegenerate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRegenerate { static constexpr ::std::uintptr_t rva = 0xEAE08A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRegenerate"; using Fn = Fn_get_CanRegenerate; };
    ::System::Boolean get_CanRegenerate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_CANREGENERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFEEDBACKBLOCK_GET_CANREGENERATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentFeedbackBlock) == 0x20, "MessageContentFeedbackBlock size mismatch");
static_assert(offsetof(MessageContentFeedbackBlock, m_CanRegenerate_k_u_BackingField) == 0x18, "MessageContentFeedbackBlock.m_CanRegenerate_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentFeedbackBlock, m_IsLike_k_u_BackingField) == 0x19, "MessageContentFeedbackBlock.m_IsLike_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentFeedbackBlock, m_IsUnlike_k_u_BackingField) == 0x1A, "MessageContentFeedbackBlock.m_IsUnlike_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
