#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCFA6E40)
#define OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS37_0_REQUESTANDAPPLYACTIVITYDATAASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xCFA7560)
#define OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS37_0_REQUESTANDAPPLYACTIVITYDATAASYNC_B_1_OFFSET UNITYSDK_OFFSET(0xCFA75F0)

namespace offsets {
struct OJHMEHAHDNI__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87186u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_requestPromise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFA6E40u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestAndApplyActivityDataAsync_b_u_0 = 0xCFA7560u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestAndApplyActivityDataAsync_b_u_1 = 0xCFA75F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJHMEHAHDNI__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 87186u;
#pragma pack(push, 1)
class OJHMEHAHDNI__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::OJHMEHAHDNI* u_u_4_u_this; // 0x10
    ::RPG::Client::Promises::Promise* requestPromise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFA6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestAndApplyActivityDataAsync_b_u_0 = ::System::Void (*)(void*, ::JNNPOLGAAHB*, const ::MethodInfo*);
    struct Hook_u_u_RequestAndApplyActivityDataAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCFA7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestAndApplyActivityDataAsync>b__0"; using Fn = Fn_u_u_RequestAndApplyActivityDataAsync_b_u_0; };
    ::System::Void u_u_RequestAndApplyActivityDataAsync_b_u_0(::JNNPOLGAAHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS37_0_REQUESTANDAPPLYACTIVITYDATAASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNNPOLGAAHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS37_0_REQUESTANDAPPLYACTIVITYDATAASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RequestAndApplyActivityDataAsync_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_RequestAndApplyActivityDataAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCFA75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestAndApplyActivityDataAsync>b__1"; using Fn = Fn_u_u_RequestAndApplyActivityDataAsync_b_u_1; };
    ::System::Void u_u_RequestAndApplyActivityDataAsync_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS37_0_REQUESTANDAPPLYACTIVITYDATAASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJHMEHAHDNI_U_U_C_U_DISPLAYCLASS37_0_REQUESTANDAPPLYACTIVITYDATAASYNC_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJHMEHAHDNI__u_u_c_u_DisplayClass37_0) == 0x20, "OJHMEHAHDNI__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(OJHMEHAHDNI__u_u_c_u_DisplayClass37_0, u_u_4_u_this) == 0x10, "OJHMEHAHDNI__u_u_c_u_DisplayClass37_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OJHMEHAHDNI__u_u_c_u_DisplayClass37_0, requestPromise) == 0x18, "OJHMEHAHDNI__u_u_c_u_DisplayClass37_0.requestPromise offset mismatch");
UNITYSDK_DIAG_POP
