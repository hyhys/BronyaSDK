#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0E6250)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_1_OFFSET UNITYSDK_OFFSET(0xC0F01E0)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_2_OFFSET UNITYSDK_OFFSET(0xC0F0330)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_5_OFFSET UNITYSDK_OFFSET(0xC0F0440)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_6_OFFSET UNITYSDK_OFFSET(0xC0F06B0)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_7_OFFSET UNITYSDK_OFFSET(0xC0F07C0)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass67_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61935u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_videoData = 0x10u;
    static constexpr ::std::size_t kField_stateLocalVerify = 0x18u;
    static constexpr ::std::size_t kField_audioData = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0E6250u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerify_b_u_1 = 0xC0F01E0u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerify_b_u_2 = 0xC0F0330u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerify_b_u_5 = 0xC0F0440u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerify_b_u_6 = 0xC0F06B0u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerify_b_u_7 = 0xC0F07C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass67_0_TypeDefinitionIndex = 61935u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass67_0 : public ::Il2CppObject {
public:
    ::OAHKEMMHANM* videoData; // 0x10
    ::System::String* stateLocalVerify; // 0x18
    ::OEODAOIOGLO* audioData; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0E6250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerify_b_u_1 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerify_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC0F01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerify>b__1"; using Fn = Fn_u_u_MakeLocalVerify_b_u_1; };
    ::System::Boolean u_u_MakeLocalVerify_b_u_1(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerify_b_u_2 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerify_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC0F0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerify>b__2"; using Fn = Fn_u_u_MakeLocalVerify_b_u_2; };
    ::System::Boolean u_u_MakeLocalVerify_b_u_2(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerify_b_u_5 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerify_b_u_5 { static constexpr ::std::uintptr_t rva = 0xC0F0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerify>b__5"; using Fn = Fn_u_u_MakeLocalVerify_b_u_5; };
    ::System::Boolean u_u_MakeLocalVerify_b_u_5(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerify_b_u_6 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerify_b_u_6 { static constexpr ::std::uintptr_t rva = 0xC0F06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerify>b__6"; using Fn = Fn_u_u_MakeLocalVerify_b_u_6; };
    ::System::Boolean u_u_MakeLocalVerify_b_u_6(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerify_b_u_7 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::RPG::Client::ExeCode, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerify_b_u_7 { static constexpr ::std::uintptr_t rva = 0xC0F07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerify>b__7"; using Fn = Fn_u_u_MakeLocalVerify_b_u_7; };
    ::System::Void u_u_MakeLocalVerify_b_u_7(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::Il2CppObject* a3, ::RPG::Client::ExeCode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::RPG::Client::ExeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS67_0_MAKELOCALVERIFY_B_7_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass67_0) == 0x28, "JIAFOPELMJJ__u_u_c_u_DisplayClass67_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass67_0, videoData) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass67_0.videoData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass67_0, stateLocalVerify) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass67_0.stateLocalVerify offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass67_0, audioData) == 0x20, "JIAFOPELMJJ__u_u_c_u_DisplayClass67_0.audioData offset mismatch");
UNITYSDK_DIAG_POP
