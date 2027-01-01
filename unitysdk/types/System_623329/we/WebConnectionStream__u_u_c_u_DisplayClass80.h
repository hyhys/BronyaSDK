#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS80_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21245E60)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS80_0_WRITEREQUESTASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x21246950)
#define SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS80_0_WRITEREQUESTASYNC_B_1_OFFSET UNITYSDK_OFFSET(0x21246B20)

namespace System::Net {
namespace offsets {
struct WebConnectionStream__u_u_c_u_DisplayClass80_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2891u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_bytes = 0x20u;
    static constexpr ::std::size_t kField_result = 0x28u;
    static constexpr ::std::size_t kField_length = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21245E60u;
    static constexpr ::std::uintptr_t kRva_m_WriteRequestAsync_b_u_0 = 0x21246950u;
    static constexpr ::std::uintptr_t kRva_m_WriteRequestAsync_b_u_1 = 0x21246B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebConnectionStream__u_u_c_u_DisplayClass80_0_TypeDefinitionIndex = 2891u;
#pragma pack(push, 1)
class WebConnectionStream__u_u_c_u_DisplayClass80_0 : public ::Il2CppObject {
public:
    ::System::Net::WebConnectionStream* u_u_4_u_this; // 0x10
    ::System::AsyncCallback* u_u_9_u_1; // 0x18
    ::Il2CppArray<::System::Byte>* bytes; // 0x20
    ::System::Net::SimpleAsyncResult* result; // 0x28
    ::System::Int32 length; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21245E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS80_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS80_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_WriteRequestAsync_b_u_0 = ::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*);
    struct Hook_m_WriteRequestAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x21246950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WriteRequestAsync>b__0"; using Fn = Fn_m_WriteRequestAsync_b_u_0; };
    ::System::Void m_WriteRequestAsync_b_u_0(::System::Net::SimpleAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS80_0_WRITEREQUESTASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::SimpleAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS80_0_WRITEREQUESTASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WriteRequestAsync_b_u_1 = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_m_WriteRequestAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0x21246B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<WriteRequestAsync>b__1"; using Fn = Fn_m_WriteRequestAsync_b_u_1; };
    ::System::Void m_WriteRequestAsync_b_u_1(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS80_0_WRITEREQUESTASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBCONNECTIONSTREAM_U_U_C_U_DISPLAYCLASS80_0_WRITEREQUESTASYNC_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebConnectionStream__u_u_c_u_DisplayClass80_0) == 0x38, "WebConnectionStream__u_u_c_u_DisplayClass80_0 size mismatch");
static_assert(offsetof(WebConnectionStream__u_u_c_u_DisplayClass80_0, u_u_4_u_this) == 0x10, "WebConnectionStream__u_u_c_u_DisplayClass80_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(WebConnectionStream__u_u_c_u_DisplayClass80_0, u_u_9_u_1) == 0x18, "WebConnectionStream__u_u_c_u_DisplayClass80_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(WebConnectionStream__u_u_c_u_DisplayClass80_0, bytes) == 0x20, "WebConnectionStream__u_u_c_u_DisplayClass80_0.bytes offset mismatch");
static_assert(offsetof(WebConnectionStream__u_u_c_u_DisplayClass80_0, result) == 0x28, "WebConnectionStream__u_u_c_u_DisplayClass80_0.result offset mismatch");
static_assert(offsetof(WebConnectionStream__u_u_c_u_DisplayClass80_0, length) == 0x30, "WebConnectionStream__u_u_c_u_DisplayClass80_0.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
