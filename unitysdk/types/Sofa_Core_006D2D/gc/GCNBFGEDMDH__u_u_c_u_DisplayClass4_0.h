#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCNBFGEDMDH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20E06A70)

namespace offsets {
struct GCNBFGEDMDH__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45935u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E06A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCNBFGEDMDH__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 45935u;
#pragma pack(push, 1)
class GCNBFGEDMDH__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::APKEHKECEMJ* context; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E06A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCNBFGEDMDH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCNBFGEDMDH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCNBFGEDMDH__u_u_c_u_DisplayClass4_0) == 0x18, "GCNBFGEDMDH__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(GCNBFGEDMDH__u_u_c_u_DisplayClass4_0, context) == 0x10, "GCNBFGEDMDH__u_u_c_u_DisplayClass4_0.context offset mismatch");
UNITYSDK_DIAG_POP
