#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCFA5170)
#define OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS16_0_REQUESTSTARTMATCHANDBEGIN_B_2_OFFSET UNITYSDK_OFFSET(0xCFA7490)
#define OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS16_0_REQUESTSTARTMATCHANDBEGIN_B_0_OFFSET UNITYSDK_OFFSET(0xCFA7510)

namespace offsets {
struct OJHMEHAHDNI__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87185u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_matchParams = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFA5170u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestStartMatchAndBegin_b_u_2 = 0xCFA7490u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestStartMatchAndBegin_b_u_0 = 0xCFA7510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJHMEHAHDNI__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 87185u;
#pragma pack(push, 1)
class OJHMEHAHDNI__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::OJHMEHAHDNI* u_u_4_u_this; // 0x10
    ::DCNNAGMLENM* matchParams; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFA5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestStartMatchAndBegin_b_u_2 = ::System::Void (*)(void*, ::CPJPHILONME*, const ::MethodInfo*);
    struct Hook_u_u_RequestStartMatchAndBegin_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCFA7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestStartMatchAndBegin>b__2"; using Fn = Fn_u_u_RequestStartMatchAndBegin_b_u_2; };
    ::System::Void u_u_RequestStartMatchAndBegin_b_u_2(::CPJPHILONME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS16_0_REQUESTSTARTMATCHANDBEGIN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPJPHILONME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS16_0_REQUESTSTARTMATCHANDBEGIN_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RequestStartMatchAndBegin_b_u_0 = ::System::Void (*)(void*, ::FMABAKJCFKJ*, const ::MethodInfo*);
    struct Hook_u_u_RequestStartMatchAndBegin_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCFA7510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestStartMatchAndBegin>b__0"; using Fn = Fn_u_u_RequestStartMatchAndBegin_b_u_0; };
    ::System::Void u_u_RequestStartMatchAndBegin_b_u_0(::FMABAKJCFKJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS16_0_REQUESTSTARTMATCHANDBEGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMABAKJCFKJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS16_0_REQUESTSTARTMATCHANDBEGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJHMEHAHDNI__u_u_c_u_DisplayClass16_0) == 0x20, "OJHMEHAHDNI__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(OJHMEHAHDNI__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "OJHMEHAHDNI__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OJHMEHAHDNI__u_u_c_u_DisplayClass16_0, matchParams) == 0x18, "OJHMEHAHDNI__u_u_c_u_DisplayClass16_0.matchParams offset mismatch");
UNITYSDK_DIAG_POP
