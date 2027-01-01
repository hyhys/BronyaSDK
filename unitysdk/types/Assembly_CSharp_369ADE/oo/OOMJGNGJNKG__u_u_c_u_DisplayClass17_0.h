#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0957E0)
#define OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS17_0_TRYENQUEENTRYQUEUE_B_0_OFFSET UNITYSDK_OFFSET(0xD095A30)

namespace offsets {
struct OOMJGNGJNKG__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74750u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entry = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0957E0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryEnqueEntryQueue_b_u_0 = 0xD095A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOMJGNGJNKG__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 74750u;
#pragma pack(push, 1)
class OOMJGNGJNKG__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::GOJNGCCBOGI* entry; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0957E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryEnqueEntryQueue_b_u_0 = ::System::Boolean (*)(void*, ::GOJNGCCBOGI*, const ::MethodInfo*);
    struct Hook_u_u_TryEnqueEntryQueue_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD095A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryEnqueEntryQueue>b__0"; using Fn = Fn_u_u_TryEnqueEntryQueue_b_u_0; };
    ::System::Boolean u_u_TryEnqueEntryQueue_b_u_0(::GOJNGCCBOGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS17_0_TRYENQUEENTRYQUEUE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GOJNGCCBOGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOMJGNGJNKG_U_U_C_U_DISPLAYCLASS17_0_TRYENQUEENTRYQUEUE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOMJGNGJNKG__u_u_c_u_DisplayClass17_0) == 0x18, "OOMJGNGJNKG__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(OOMJGNGJNKG__u_u_c_u_DisplayClass17_0, entry) == 0x10, "OOMJGNGJNKG__u_u_c_u_DisplayClass17_0.entry offset mismatch");
UNITYSDK_DIAG_POP
