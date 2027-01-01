#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BABICHJDNNH_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0x176B5A70)
#define BABICHJDNNH_U_U_C_U_DISPLAYCLASS23_0_REFRESHVIEW_B_0_OFFSET UNITYSDK_OFFSET(0x176B5B50)

namespace offsets {
struct BABICHJDNNH__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75615u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_displayDataList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B5A70u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshView_b_u_0 = 0x176B5B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABICHJDNNH__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 75615u;
#pragma pack(push, 1)
class BABICHJDNNH__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::BABICHJDNNH* u_u_4_u_this; // 0x10
    ::Il2CppList<::BABICHJDNNH__FAALMELLMBD>* displayDataList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshView_b_u_0 = ::System::Void (*)(void*, ::EDGNLGIJLOJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshView_b_u_0 { static constexpr ::std::uintptr_t rva = 0x176B5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshView>b__0"; using Fn = Fn_u_u_RefreshView_b_u_0; };
    ::System::Void u_u_RefreshView_b_u_0(::EDGNLGIJLOJ* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_U_U_C_U_DISPLAYCLASS23_0_REFRESHVIEW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EDGNLGIJLOJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_U_U_C_U_DISPLAYCLASS23_0_REFRESHVIEW_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABICHJDNNH__u_u_c_u_DisplayClass23_0) == 0x20, "BABICHJDNNH__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(BABICHJDNNH__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x10, "BABICHJDNNH__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BABICHJDNNH__u_u_c_u_DisplayClass23_0, displayDataList) == 0x18, "BABICHJDNNH__u_u_c_u_DisplayClass23_0.displayDataList offset mismatch");
UNITYSDK_DIAG_POP
