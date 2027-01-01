#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCLPFFDABHC_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCB898C0)
#define NCLPFFDABHC_U_U_C_U_DISPLAYCLASS0_0_SENDINDEXREQ_B_1_OFFSET UNITYSDK_OFFSET(0xCB8A900)
#define NCLPFFDABHC_U_U_C_U_DISPLAYCLASS0_0_SENDINDEXREQ_B_2_OFFSET UNITYSDK_OFFSET(0xCB8A930)

namespace offsets {
struct NCLPFFDABHC__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63907u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sendParams = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_req = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB898C0u;
    static constexpr ::std::uintptr_t kRva_m_SendIndexReq_b_u_1 = 0xCB8A900u;
    static constexpr ::std::uintptr_t kRva_m_SendIndexReq_b_u_2 = 0xCB8A930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCLPFFDABHC__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 63907u;
#pragma pack(push, 1)
class NCLPFFDABHC__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::GHHJNCOAIJF__BEEPCBDDKNG* sendParams; // 0x10
    ::NCLPFFDABHC* u_u_4_u_this; // 0x18
    ::Il2CppObject* callback; // 0x20
    ::GHHJNCOAIJF* req; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB898C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLPFFDABHC_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLPFFDABHC_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendIndexReq_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendIndexReq_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCB8A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendIndexReq>b__1"; using Fn = Fn_m_SendIndexReq_b_u_1; };
    ::Il2CppObject* m_SendIndexReq_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLPFFDABHC_U_U_C_U_DISPLAYCLASS0_0_SENDINDEXREQ_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLPFFDABHC_U_U_C_U_DISPLAYCLASS0_0_SENDINDEXREQ_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendIndexReq_b_u_2 = ::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_m_SendIndexReq_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCB8A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendIndexReq>b__2"; using Fn = Fn_m_SendIndexReq_b_u_2; };
    ::System::Void m_SendIndexReq_b_u_2(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCLPFFDABHC_U_U_C_U_DISPLAYCLASS0_0_SENDINDEXREQ_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCLPFFDABHC_U_U_C_U_DISPLAYCLASS0_0_SENDINDEXREQ_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCLPFFDABHC__u_u_c_u_DisplayClass0_0) == 0x30, "NCLPFFDABHC__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(NCLPFFDABHC__u_u_c_u_DisplayClass0_0, sendParams) == 0x10, "NCLPFFDABHC__u_u_c_u_DisplayClass0_0.sendParams offset mismatch");
static_assert(offsetof(NCLPFFDABHC__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x18, "NCLPFFDABHC__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NCLPFFDABHC__u_u_c_u_DisplayClass0_0, callback) == 0x20, "NCLPFFDABHC__u_u_c_u_DisplayClass0_0.callback offset mismatch");
static_assert(offsetof(NCLPFFDABHC__u_u_c_u_DisplayClass0_0, req) == 0x28, "NCLPFFDABHC__u_u_c_u_DisplayClass0_0.req offset mismatch");
UNITYSDK_DIAG_POP
