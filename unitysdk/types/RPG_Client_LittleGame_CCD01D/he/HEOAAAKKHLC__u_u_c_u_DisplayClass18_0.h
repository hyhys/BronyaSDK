#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAFCE50)
#define HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_0_MAKECHOICE_B_1_OFFSET UNITYSDK_OFFSET(0x1EAFCE60)

namespace offsets {
struct HEOAAAKKHLC__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44673u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_priority = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAFCE50u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeChoice_b_u_1 = 0x1EAFCE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEOAAAKKHLC__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 44673u;
#pragma pack(push, 1)
class HEOAAAKKHLC__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::HEOAAAKKHLC* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_1; // 0x18
    ::System::Int32 priority; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAFCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_MakeChoice_b_u_1 = ::System::Int32 (*)(void*, ::PKJOPFLMLLB*, ::PKJOPFLMLLB*, const ::MethodInfo*);
    struct Hook_u_u_MakeChoice_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1EAFCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeChoice>b__1"; using Fn = Fn_u_u_MakeChoice_b_u_1; };
    ::System::Int32 u_u_MakeChoice_b_u_1(::PKJOPFLMLLB* a1, ::PKJOPFLMLLB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_0_MAKECHOICE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PKJOPFLMLLB*, ::PKJOPFLMLLB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEOAAAKKHLC_U_U_C_U_DISPLAYCLASS18_0_MAKECHOICE_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEOAAAKKHLC__u_u_c_u_DisplayClass18_0) == 0x28, "HEOAAAKKHLC__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(HEOAAAKKHLC__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x10, "HEOAAAKKHLC__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(HEOAAAKKHLC__u_u_c_u_DisplayClass18_0, u_u_9_u_1) == 0x18, "HEOAAAKKHLC__u_u_c_u_DisplayClass18_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(HEOAAAKKHLC__u_u_c_u_DisplayClass18_0, priority) == 0x20, "HEOAAAKKHLC__u_u_c_u_DisplayClass18_0.priority offset mismatch");
UNITYSDK_DIAG_POP
