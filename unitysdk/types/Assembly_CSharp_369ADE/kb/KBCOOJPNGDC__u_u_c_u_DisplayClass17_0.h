#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBCOOJPNGDC_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC2590C0)
#define KBCOOJPNGDC_U_U_C_U_DISPLAYCLASS17_0_SETMAXFLAG_B_0_OFFSET UNITYSDK_OFFSET(0xC259710)

namespace offsets {
struct KBCOOJPNGDC__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81479u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_propertyName = 0x10u;
    static constexpr ::std::size_t kField_device = 0x18u;
    static constexpr ::std::size_t kField_original = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2590C0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetMaxFlag_b_u_0 = 0xC259710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBCOOJPNGDC__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 81479u;
#pragma pack(push, 1)
class KBCOOJPNGDC__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::String* propertyName; // 0x10
    ::LPHINGPIEAJ* device; // 0x18
    ::System::Boolean original; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2590C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCOOJPNGDC_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCOOJPNGDC_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetMaxFlag_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetMaxFlag_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC259710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetMaxFlag>b__0"; using Fn = Fn_u_u_SetMaxFlag_b_u_0; };
    ::System::Void u_u_SetMaxFlag_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBCOOJPNGDC_U_U_C_U_DISPLAYCLASS17_0_SETMAXFLAG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBCOOJPNGDC_U_U_C_U_DISPLAYCLASS17_0_SETMAXFLAG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBCOOJPNGDC__u_u_c_u_DisplayClass17_0) == 0x28, "KBCOOJPNGDC__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(KBCOOJPNGDC__u_u_c_u_DisplayClass17_0, propertyName) == 0x10, "KBCOOJPNGDC__u_u_c_u_DisplayClass17_0.propertyName offset mismatch");
static_assert(offsetof(KBCOOJPNGDC__u_u_c_u_DisplayClass17_0, device) == 0x18, "KBCOOJPNGDC__u_u_c_u_DisplayClass17_0.device offset mismatch");
static_assert(offsetof(KBCOOJPNGDC__u_u_c_u_DisplayClass17_0, original) == 0x20, "KBCOOJPNGDC__u_u_c_u_DisplayClass17_0.original offset mismatch");
UNITYSDK_DIAG_POP
