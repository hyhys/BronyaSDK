#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0E7500)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_1_OFFSET UNITYSDK_OFFSET(0xC0F0980)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_3_OFFSET UNITYSDK_OFFSET(0xC0F0A90)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_4_OFFSET UNITYSDK_OFFSET(0xC0F0D00)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_5_OFFSET UNITYSDK_OFFSET(0xC0F0E10)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_6_OFFSET UNITYSDK_OFFSET(0xC0F0E30)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass68_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61936u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_videoData = 0x10u;
    static constexpr ::std::size_t kField_luaData = 0x18u;
    static constexpr ::std::size_t kField_stateLocalVerify = 0x20u;
    static constexpr ::std::size_t kField_audioData = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0E7500u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerifyDelay_b_u_1 = 0xC0F0980u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerifyDelay_b_u_3 = 0xC0F0A90u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerifyDelay_b_u_4 = 0xC0F0D00u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerifyDelay_b_u_5 = 0xC0F0E10u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeLocalVerifyDelay_b_u_6 = 0xC0F0E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass68_0_TypeDefinitionIndex = 61936u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass68_0 : public ::Il2CppObject {
public:
    ::OAHKEMMHANM* videoData; // 0x10
    ::NBNLIDCJLHK* luaData; // 0x18
    ::System::String* stateLocalVerify; // 0x20
    ::OEODAOIOGLO* audioData; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0E7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerifyDelay_b_u_1 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerifyDelay_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC0F0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerifyDelay>b__1"; using Fn = Fn_u_u_MakeLocalVerifyDelay_b_u_1; };
    ::System::Boolean u_u_MakeLocalVerifyDelay_b_u_1(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerifyDelay_b_u_3 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerifyDelay_b_u_3 { static constexpr ::std::uintptr_t rva = 0xC0F0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerifyDelay>b__3"; using Fn = Fn_u_u_MakeLocalVerifyDelay_b_u_3; };
    ::System::Boolean u_u_MakeLocalVerifyDelay_b_u_3(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerifyDelay_b_u_4 = ::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerifyDelay_b_u_4 { static constexpr ::std::uintptr_t rva = 0xC0F0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerifyDelay>b__4"; using Fn = Fn_u_u_MakeLocalVerifyDelay_b_u_4; };
    ::System::Boolean u_u_MakeLocalVerifyDelay_b_u_4(::HGDELEAHIJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HGDELEAHIJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerifyDelay_b_u_5 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerifyDelay_b_u_5 { static constexpr ::std::uintptr_t rva = 0xC0F0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerifyDelay>b__5"; using Fn = Fn_u_u_MakeLocalVerifyDelay_b_u_5; };
    ::System::Void u_u_MakeLocalVerifyDelay_b_u_5(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_MakeLocalVerifyDelay_b_u_6 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::RPG::Client::ExeCode, const ::MethodInfo*);
    struct Hook_u_u_MakeLocalVerifyDelay_b_u_6 { static constexpr ::std::uintptr_t rva = 0xC0F0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeLocalVerifyDelay>b__6"; using Fn = Fn_u_u_MakeLocalVerifyDelay_b_u_6; };
    ::System::Void u_u_MakeLocalVerifyDelay_b_u_6(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::Il2CppObject* a3, ::RPG::Client::ExeCode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::RPG::Client::ExeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS68_0_MAKELOCALVERIFYDELAY_B_6_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass68_0) == 0x30, "JIAFOPELMJJ__u_u_c_u_DisplayClass68_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass68_0, videoData) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass68_0.videoData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass68_0, luaData) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass68_0.luaData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass68_0, stateLocalVerify) == 0x20, "JIAFOPELMJJ__u_u_c_u_DisplayClass68_0.stateLocalVerify offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass68_0, audioData) == 0x28, "JIAFOPELMJJ__u_u_c_u_DisplayClass68_0.audioData offset mismatch");
UNITYSDK_DIAG_POP
