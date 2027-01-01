#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AAKEKBEKPJA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBA78900)
#define AAKEKBEKPJA_U_U_C_U_DISPLAYCLASS8_0_SENDCHALLENGEENDMATCHASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xBA78BB0)

namespace offsets {
struct AAKEKBEKPJA__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87309u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_requestData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA78900u;
    static constexpr ::std::uintptr_t kRva_u_u_SendChallengeEndMatchAsync_b_u_0 = 0xBA78BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAKEKBEKPJA__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 87309u;
#pragma pack(push, 1)
class AAKEKBEKPJA__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::AAKEKBEKPJA__EBEBJHAKAHP* requestData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA78900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SendChallengeEndMatchAsync_b_u_0 = ::HBFPEEPJOPK* (*)(void*, ::DCNCHPKGHHN*, const ::MethodInfo*);
    struct Hook_u_u_SendChallengeEndMatchAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBA78BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendChallengeEndMatchAsync>b__0"; using Fn = Fn_u_u_SendChallengeEndMatchAsync_b_u_0; };
    ::HBFPEEPJOPK* u_u_SendChallengeEndMatchAsync_b_u_0(::DCNCHPKGHHN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_U_U_C_U_DISPLAYCLASS8_0_SENDCHALLENGEENDMATCHASYNC_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBFPEEPJOPK* (*)(void*, ::DCNCHPKGHHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_U_U_C_U_DISPLAYCLASS8_0_SENDCHALLENGEENDMATCHASYNC_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAKEKBEKPJA__u_u_c_u_DisplayClass8_0) == 0x18, "AAKEKBEKPJA__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(AAKEKBEKPJA__u_u_c_u_DisplayClass8_0, requestData) == 0x10, "AAKEKBEKPJA__u_u_c_u_DisplayClass8_0.requestData offset mismatch");
UNITYSDK_DIAG_POP
