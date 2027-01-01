#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_XMLURLRESOLVER_M_GETENTITYASYNC_D_U_15_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x3EF7B60)
#define SYSTEM_XML_XMLURLRESOLVER_M_GETENTITYASYNC_D_U_15_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x17130)

namespace System::Xml {
namespace offsets {
struct XmlUrlResolver__m_GetEntityAsync_d_u_15_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1971u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_t_u_builder = 0x0u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_u_u_1 = 0x20u;
    static constexpr ::std::size_t kField_ofObjectToReturn = 0x30u;
    static constexpr ::std::size_t kField_absoluteUri = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x3EF7B60u;
    static constexpr int kSlot_MoveNext = 4;
    static constexpr ::std::uintptr_t kRva_SetStateMachine = 0x17130u;
    static constexpr int kSlot_SetStateMachine = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t XmlUrlResolver__m_GetEntityAsync_d_u_15_TypeDefinitionIndex = 1971u;
#pragma pack(push, 1)
struct XmlUrlResolver__m_GetEntityAsync_d_u_15 {
    ::std::uint8_t u_u_t_u_builder[0x18]; // 0x0 (opaque: System.Runtime.CompilerServices.AsyncTaskMethodBuilder<System.Object>)
    ::System::Xml::XmlUrlResolver* u_u_4_u_this; // 0x18
    ::std::uint8_t u_u_u_u_1[0x10]; // 0x20 (opaque: System.Runtime.CompilerServices.ConfiguredTaskAwaitable<System.IO.Stream>)
    ::System::Type* ofObjectToReturn; // 0x30
    ::System::Uri* absoluteUri; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MoveNext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x3EF7B60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Void MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLURLRESOLVER_M_GETENTITYASYNC_D_U_15_MOVENEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLURLRESOLVER_M_GETENTITYASYNC_D_U_15_MOVENEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetStateMachine = ::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*);
    struct Hook_SetStateMachine { static constexpr ::std::uintptr_t rva = 0x17130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetStateMachine"; using Fn = Fn_SetStateMachine; };
    ::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_XMLURLRESOLVER_M_GETENTITYASYNC_D_U_15_SETSTATEMACHINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::CompilerServices::IAsyncStateMachine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_XMLURLRESOLVER_M_GETENTITYASYNC_D_U_15_SETSTATEMACHINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(XmlUrlResolver__m_GetEntityAsync_d_u_15) == 0x48, "XmlUrlResolver__m_GetEntityAsync_d_u_15 size mismatch");
static_assert(offsetof(XmlUrlResolver__m_GetEntityAsync_d_u_15, u_u_t_u_builder) == 0x0, "XmlUrlResolver__m_GetEntityAsync_d_u_15.u_u_t_u_builder offset mismatch");
static_assert(offsetof(XmlUrlResolver__m_GetEntityAsync_d_u_15, u_u_4_u_this) == 0x18, "XmlUrlResolver__m_GetEntityAsync_d_u_15.u_u_4_u_this offset mismatch");
static_assert(offsetof(XmlUrlResolver__m_GetEntityAsync_d_u_15, u_u_u_u_1) == 0x20, "XmlUrlResolver__m_GetEntityAsync_d_u_15.u_u_u_u_1 offset mismatch");
static_assert(offsetof(XmlUrlResolver__m_GetEntityAsync_d_u_15, ofObjectToReturn) == 0x30, "XmlUrlResolver__m_GetEntityAsync_d_u_15.ofObjectToReturn offset mismatch");
static_assert(offsetof(XmlUrlResolver__m_GetEntityAsync_d_u_15, absoluteUri) == 0x38, "XmlUrlResolver__m_GetEntityAsync_d_u_15.absoluteUri offset mismatch");
static_assert(offsetof(XmlUrlResolver__m_GetEntityAsync_d_u_15, u_u_1_u_state) == 0x40, "XmlUrlResolver__m_GetEntityAsync_d_u_15.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
