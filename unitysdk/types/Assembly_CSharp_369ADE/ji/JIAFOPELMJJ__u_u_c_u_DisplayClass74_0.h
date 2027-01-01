#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0EB810)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS74_0_MAKEPATCHPROGRESS_B_0_OFFSET UNITYSDK_OFFSET(0xC0F2BE0)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS74_0_MAKEPATCHPROGRESS_B_1_OFFSET UNITYSDK_OFFSET(0xC0F2C20)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass74_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61940u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_blockHPatch = 0x18u;
    static constexpr ::std::size_t kField_luaData = 0x20u;
    static constexpr ::std::size_t kField_designHPatch = 0x28u;
    static constexpr ::std::size_t kField_audioHPatch = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0EB810u;
    static constexpr ::std::uintptr_t kRva_u_u_MakePatchProgress_b_u_0 = 0xC0F2BE0u;
    static constexpr ::std::uintptr_t kRva_u_u_MakePatchProgress_b_u_1 = 0xC0F2C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass74_0_TypeDefinitionIndex = 61940u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass74_0 : public ::Il2CppObject {
public:
    ::JIAFOPELMJJ* u_u_4_u_this; // 0x10
    ::PNFLEMCDMJD* blockHPatch; // 0x18
    ::NBNLIDCJLHK* luaData; // 0x20
    ::KPNOBBFKNHA* designHPatch; // 0x28
    ::CEOABLKMPKE* audioHPatch; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0EB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_MakePatchProgress_b_u_0 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::RPG::Client::ExeCode, const ::MethodInfo*);
    struct Hook_u_u_MakePatchProgress_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0F2BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakePatchProgress>b__0"; using Fn = Fn_u_u_MakePatchProgress_b_u_0; };
    ::System::Void u_u_MakePatchProgress_b_u_0(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::Il2CppObject* a3, ::RPG::Client::ExeCode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS74_0_MAKEPATCHPROGRESS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::RPG::Client::ExeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS74_0_MAKEPATCHPROGRESS_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_u_u_MakePatchProgress_b_u_1 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*);
    struct Hook_u_u_MakePatchProgress_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC0F2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakePatchProgress>b__1"; using Fn = Fn_u_u_MakePatchProgress_b_u_1; };
    ::System::Void u_u_MakePatchProgress_b_u_1(::HGCEOEHGPPE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS74_0_MAKEPATCHPROGRESS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS74_0_MAKEPATCHPROGRESS_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass74_0) == 0x38, "JIAFOPELMJJ__u_u_c_u_DisplayClass74_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass74_0, u_u_4_u_this) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass74_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass74_0, blockHPatch) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass74_0.blockHPatch offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass74_0, luaData) == 0x20, "JIAFOPELMJJ__u_u_c_u_DisplayClass74_0.luaData offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass74_0, designHPatch) == 0x28, "JIAFOPELMJJ__u_u_c_u_DisplayClass74_0.designHPatch offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass74_0, audioHPatch) == 0x30, "JIAFOPELMJJ__u_u_c_u_DisplayClass74_0.audioHPatch offset mismatch");
UNITYSDK_DIAG_POP
