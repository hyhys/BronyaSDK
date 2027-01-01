#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CMCHFEOFHBC_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xED6EA40)
#define CMCHFEOFHBC_U_U_C_U_DISPLAYCLASS12_0_FINISHRESET_B_0_OFFSET UNITYSDK_OFFSET(0xED6EB00)

namespace offsets {
struct CMCHFEOFHBC__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80381u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_moveBlackBoard = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_resetPosition = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6EA40u;
    static constexpr ::std::uintptr_t kRva_u_u_FinishReset_b_u_0 = 0xED6EB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMCHFEOFHBC__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 80381u;
#pragma pack(push, 1)
class CMCHFEOFHBC__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::JAODHHPIKGJ* moveBlackBoard; // 0x10
    ::CMCHFEOFHBC* u_u_4_u_this; // 0x18
    ::UnityEngine::Vector3 resetPosition; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FinishReset_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_FinishReset_b_u_0 { static constexpr ::std::uintptr_t rva = 0xED6EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FinishReset>b__0"; using Fn = Fn_u_u_FinishReset_b_u_0; };
    ::System::Void u_u_FinishReset_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMCHFEOFHBC_U_U_C_U_DISPLAYCLASS12_0_FINISHRESET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMCHFEOFHBC_U_U_C_U_DISPLAYCLASS12_0_FINISHRESET_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMCHFEOFHBC__u_u_c_u_DisplayClass12_0) == 0x30, "CMCHFEOFHBC__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(CMCHFEOFHBC__u_u_c_u_DisplayClass12_0, moveBlackBoard) == 0x10, "CMCHFEOFHBC__u_u_c_u_DisplayClass12_0.moveBlackBoard offset mismatch");
static_assert(offsetof(CMCHFEOFHBC__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x18, "CMCHFEOFHBC__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CMCHFEOFHBC__u_u_c_u_DisplayClass12_0, resetPosition) == 0x20, "CMCHFEOFHBC__u_u_c_u_DisplayClass12_0.resetPosition offset mismatch");
UNITYSDK_DIAG_POP
