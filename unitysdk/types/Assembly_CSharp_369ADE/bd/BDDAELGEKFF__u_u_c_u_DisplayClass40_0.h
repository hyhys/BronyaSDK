#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BDDAELGEKFF_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBB21BF0)
#define BDDAELGEKFF_U_U_C_U_DISPLAYCLASS40_0_SUBMITSTACK_B_0_OFFSET UNITYSDK_OFFSET(0xBB231B0)

namespace offsets {
struct BDDAELGEKFF__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51380u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__asyncHandles = 0x10u;
    static constexpr ::std::size_t kField_hasAsyncApply = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB21BF0u;
    static constexpr ::std::uintptr_t kRva_m_SubmitStack_b_u_0 = 0xBB231B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDDAELGEKFF__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 51380u;
#pragma pack(push, 1)
class BDDAELGEKFF__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* _asyncHandles; // 0x10
    ::System::Boolean hasAsyncApply; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB21BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDAELGEKFF_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDAELGEKFF_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SubmitStack_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SubmitStack_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBB231B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SubmitStack>b__0"; using Fn = Fn_m_SubmitStack_b_u_0; };
    ::System::Void m_SubmitStack_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BDDAELGEKFF_U_U_C_U_DISPLAYCLASS40_0_SUBMITSTACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BDDAELGEKFF_U_U_C_U_DISPLAYCLASS40_0_SUBMITSTACK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDDAELGEKFF__u_u_c_u_DisplayClass40_0) == 0x20, "BDDAELGEKFF__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(BDDAELGEKFF__u_u_c_u_DisplayClass40_0, _asyncHandles) == 0x10, "BDDAELGEKFF__u_u_c_u_DisplayClass40_0._asyncHandles offset mismatch");
static_assert(offsetof(BDDAELGEKFF__u_u_c_u_DisplayClass40_0, hasAsyncApply) == 0x18, "BDDAELGEKFF__u_u_c_u_DisplayClass40_0.hasAsyncApply offset mismatch");
UNITYSDK_DIAG_POP
