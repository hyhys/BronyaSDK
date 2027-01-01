#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CCJPMOKKAED_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDACB710)
#define CCJPMOKKAED_U_U_C_U_DISPLAYCLASS24_0_GOTONEXTSEQUENCE_B_0_OFFSET UNITYSDK_OFFSET(0xDACCBF0)
#define CCJPMOKKAED_U_U_C_U_DISPLAYCLASS24_0_GOTONEXTSEQUENCE_B_1_OFFSET UNITYSDK_OFFSET(0xDACCC20)

namespace offsets {
struct CCJPMOKKAED__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76565u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_immediately = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDACB710u;
    static constexpr ::std::uintptr_t kRva_m_GotoNextSequence_b_u_0 = 0xDACCBF0u;
    static constexpr ::std::uintptr_t kRva_m_GotoNextSequence_b_u_1 = 0xDACCC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCJPMOKKAED__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 76565u;
#pragma pack(push, 1)
class CCJPMOKKAED__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::CCJPMOKKAED* u_u_4_u_this; // 0x10
    ::System::Boolean immediately; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDACB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJPMOKKAED_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJPMOKKAED_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoNextSequence_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoNextSequence_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDACCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoNextSequence>b__0"; using Fn = Fn_m_GotoNextSequence_b_u_0; };
    ::System::Void m_GotoNextSequence_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJPMOKKAED_U_U_C_U_DISPLAYCLASS24_0_GOTONEXTSEQUENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJPMOKKAED_U_U_C_U_DISPLAYCLASS24_0_GOTONEXTSEQUENCE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoNextSequence_b_u_1 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoNextSequence_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDACCC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoNextSequence>b__1"; using Fn = Fn_m_GotoNextSequence_b_u_1; };
    ::System::Boolean m_GotoNextSequence_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCJPMOKKAED_U_U_C_U_DISPLAYCLASS24_0_GOTONEXTSEQUENCE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCJPMOKKAED_U_U_C_U_DISPLAYCLASS24_0_GOTONEXTSEQUENCE_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCJPMOKKAED__u_u_c_u_DisplayClass24_0) == 0x20, "CCJPMOKKAED__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(CCJPMOKKAED__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x10, "CCJPMOKKAED__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CCJPMOKKAED__u_u_c_u_DisplayClass24_0, immediately) == 0x18, "CCJPMOKKAED__u_u_c_u_DisplayClass24_0.immediately offset mismatch");
UNITYSDK_DIAG_POP
