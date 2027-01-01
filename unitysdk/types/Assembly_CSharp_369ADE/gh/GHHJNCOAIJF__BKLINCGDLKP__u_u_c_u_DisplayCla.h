#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GHHJNCOAIJF_BKLINCGDLKP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174AFAB0)
#define GHHJNCOAIJF_BKLINCGDLKP_U_U_C_U_DISPLAYCLASS4_0_SEND_G_SEND_0_OFFSET UNITYSDK_OFFSET(0x174AFE30)

namespace offsets {
struct GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72513u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_unityReq = 0x10u;
    static constexpr ::std::size_t kField_req = 0x18u;
    static constexpr ::std::size_t kField_promise = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174AFAB0u;
    static constexpr ::std::uintptr_t kRva_m_Send_g_u_Send_0 = 0x174AFE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 72513u;
#pragma pack(push, 1)
class GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    using u_u_Send_g_u_Send_0_d = ::GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0__u_u_Send_g_u_Send_0_d;
    ::UnityEngine::Networking::UnityWebRequest* unityReq; // 0x10
    ::GHHJNCOAIJF* req; // 0x18
    ::Il2CppObject* promise; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174AFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BKLINCGDLKP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BKLINCGDLKP_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Send_g_u_Send_0 = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_Send_g_u_Send_0 { static constexpr ::std::uintptr_t rva = 0x174AFE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Send>g___Send|0"; using Fn = Fn_m_Send_g_u_Send_0; };
    ::System::Collections::IEnumerator* m_Send_g_u_Send_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHHJNCOAIJF_BKLINCGDLKP_U_U_C_U_DISPLAYCLASS4_0_SEND_G_SEND_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHHJNCOAIJF_BKLINCGDLKP_U_U_C_U_DISPLAYCLASS4_0_SEND_G_SEND_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0) == 0x28, "GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0, unityReq) == 0x10, "GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0.unityReq offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0, req) == 0x18, "GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0.req offset mismatch");
static_assert(offsetof(GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0, promise) == 0x20, "GHHJNCOAIJF__BKLINCGDLKP__u_u_c_u_DisplayClass4_0.promise offset mismatch");
UNITYSDK_DIAG_POP
