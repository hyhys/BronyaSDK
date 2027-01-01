#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MessageContentBlock.h"

#define RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEADEEF0)
#define RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_READYTORESPONSEFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0xEADF250)
#define RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_RESPONSEFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0xEAE08B0)
#define RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_GET_FUNCTIONCALLID_OFFSET UNITYSDK_OFFSET(0xEAE0960)
#define RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_GET_CANRESPONSEFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0xEAE0970)
#define RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_SET_CANRESPONSEFUNCTIONCALL_OFFSET UNITYSDK_OFFSET(0xEAE0980)

namespace RPG::Client {
namespace offsets {
struct MessageContentFunctionCallBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65858u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FunctionCallID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CanResponseFunctionCall_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEADEEF0u;
    static constexpr ::std::uintptr_t kRva_m_ReadyToResponseFunctionCall = 0xEADF250u;
    static constexpr ::std::uintptr_t kRva_m_ResponseFunctionCall = 0xEAE08B0u;
    static constexpr ::std::uintptr_t kRva_get_FunctionCallID = 0xEAE0960u;
    static constexpr int kSlot_get_FunctionCallID = 7;
    static constexpr ::std::uintptr_t kRva_get_CanResponseFunctionCall = 0xEAE0970u;
    static constexpr int kSlot_get_CanResponseFunctionCall = 8;
    static constexpr ::std::uintptr_t kRva_set_CanResponseFunctionCall = 0xEAE0980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentFunctionCallBlock_TypeDefinitionIndex = 65858u;
#pragma pack(push, 1)
class MessageContentFunctionCallBlock : public ::RPG::Client::MessageContentBlock {
public:
    ::System::String* m_FunctionCallID_k_u_BackingField; // 0x18
    ::System::Boolean m_CanResponseFunctionCall_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEADEEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ReadyToResponseFunctionCall = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReadyToResponseFunctionCall { static constexpr ::std::uintptr_t rva = 0xEADF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReadyToResponseFunctionCall"; using Fn = Fn_m_ReadyToResponseFunctionCall; };
    ::System::Void m_ReadyToResponseFunctionCall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_READYTORESPONSEFUNCTIONCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_READYTORESPONSEFUNCTIONCALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResponseFunctionCall = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResponseFunctionCall { static constexpr ::std::uintptr_t rva = 0xEAE08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResponseFunctionCall"; using Fn = Fn_m_ResponseFunctionCall; };
    ::System::Void m_ResponseFunctionCall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_RESPONSEFUNCTIONCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_RESPONSEFUNCTIONCALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FunctionCallID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunctionCallID { static constexpr ::std::uintptr_t rva = 0xEAE0960u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FunctionCallID"; using Fn = Fn_get_FunctionCallID; };
    ::System::String* get_FunctionCallID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_GET_FUNCTIONCALLID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_GET_FUNCTIONCALLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FunctionCallID() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CanResponseFunctionCall = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanResponseFunctionCall { static constexpr ::std::uintptr_t rva = 0xEAE0970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CanResponseFunctionCall"; using Fn = Fn_get_CanResponseFunctionCall; };
    ::System::Boolean get_CanResponseFunctionCall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_GET_CANRESPONSEFUNCTIONCALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_GET_CANRESPONSEFUNCTIONCALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanResponseFunctionCall() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_CanResponseFunctionCall = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanResponseFunctionCall { static constexpr ::std::uintptr_t rva = 0xEAE0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanResponseFunctionCall"; using Fn = Fn_set_CanResponseFunctionCall; };
    ::System::Void set_CanResponseFunctionCall(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_SET_CANRESPONSEFUNCTIONCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTFUNCTIONCALLBLOCK_SET_CANRESPONSEFUNCTIONCALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentFunctionCallBlock) == 0x28, "MessageContentFunctionCallBlock size mismatch");
static_assert(offsetof(MessageContentFunctionCallBlock, m_FunctionCallID_k_u_BackingField) == 0x18, "MessageContentFunctionCallBlock.m_FunctionCallID_k_u_BackingField offset mismatch");
static_assert(offsetof(MessageContentFunctionCallBlock, m_CanResponseFunctionCall_k_u_BackingField) == 0x20, "MessageContentFunctionCallBlock.m_CanResponseFunctionCall_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
