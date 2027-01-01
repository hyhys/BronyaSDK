#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define IOBGKAHCDMF_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB8BF0)
#define IOBGKAHCDMF_U_U_C_U_DISPLAYCLASS11_0_ATTACHCOMPLETIONWRAPPER_B_0_OFFSET UNITYSDK_OFFSET(0xBEB9920)

namespace offsets {
struct IOBGKAHCDMF__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63054u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_wrapper = 0x18u;
    static constexpr ::std::size_t kField_parameters = 0x20u;
    static constexpr ::std::size_t kField_uniqueEffectId = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB8BF0u;
    static constexpr ::std::uintptr_t kRva_u_u_AttachCompletionWrapper_b_u_0 = 0xBEB9920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOBGKAHCDMF__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 63054u;
#pragma pack(push, 1)
class IOBGKAHCDMF__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::IOBGKAHCDMF* u_u_4_u_this; // 0x10
    ::Il2CppObject* wrapper; // 0x18
    ::RPG::Client::TriggerEffectParams* parameters; // 0x20
    ::System::UInt32 uniqueEffectId; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB8BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AttachCompletionWrapper_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_AttachCompletionWrapper_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBEB9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AttachCompletionWrapper>b__0"; using Fn = Fn_u_u_AttachCompletionWrapper_b_u_0; };
    ::System::Void u_u_AttachCompletionWrapper_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBGKAHCDMF_U_U_C_U_DISPLAYCLASS11_0_ATTACHCOMPLETIONWRAPPER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBGKAHCDMF_U_U_C_U_DISPLAYCLASS11_0_ATTACHCOMPLETIONWRAPPER_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOBGKAHCDMF__u_u_c_u_DisplayClass11_0) == 0x30, "IOBGKAHCDMF__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(IOBGKAHCDMF__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "IOBGKAHCDMF__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IOBGKAHCDMF__u_u_c_u_DisplayClass11_0, wrapper) == 0x18, "IOBGKAHCDMF__u_u_c_u_DisplayClass11_0.wrapper offset mismatch");
static_assert(offsetof(IOBGKAHCDMF__u_u_c_u_DisplayClass11_0, parameters) == 0x20, "IOBGKAHCDMF__u_u_c_u_DisplayClass11_0.parameters offset mismatch");
static_assert(offsetof(IOBGKAHCDMF__u_u_c_u_DisplayClass11_0, uniqueEffectId) == 0x28, "IOBGKAHCDMF__u_u_c_u_DisplayClass11_0.uniqueEffectId offset mismatch");
UNITYSDK_DIAG_POP
