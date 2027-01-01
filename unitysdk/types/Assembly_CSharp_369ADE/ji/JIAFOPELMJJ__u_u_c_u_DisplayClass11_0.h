#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC0D80B0)
#define JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS11_0_MAKEAUDIOPACKPROGRESS_B_0_OFFSET UNITYSDK_OFFSET(0xC0EDF30)

namespace offsets {
struct JIAFOPELMJJ__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61915u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_audioHPatch = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0D80B0u;
    static constexpr ::std::uintptr_t kRva_u_u_MakeAudioPackProgress_b_u_0 = 0xC0EDF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAFOPELMJJ__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 61915u;
#pragma pack(push, 1)
class JIAFOPELMJJ__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::CEOABLKMPKE* audioHPatch; // 0x10
    ::JIAFOPELMJJ* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0D80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_MakeAudioPackProgress_b_u_0 = ::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::RPG::Client::ExeCode, const ::MethodInfo*);
    struct Hook_u_u_MakeAudioPackProgress_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC0EDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_MakeAudioPackProgress>b__0"; using Fn = Fn_u_u_MakeAudioPackProgress_b_u_0; };
    ::System::Void u_u_MakeAudioPackProgress_b_u_0(::HGCEOEHGPPE* a1, ::KGPCBBIOGLB* a2, ::Il2CppObject* a3, ::RPG::Client::ExeCode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS11_0_MAKEAUDIOPACKPROGRESS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGCEOEHGPPE*, ::KGPCBBIOGLB*, ::Il2CppObject*, ::RPG::Client::ExeCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAFOPELMJJ_U_U_C_U_DISPLAYCLASS11_0_MAKEAUDIOPACKPROGRESS_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAFOPELMJJ__u_u_c_u_DisplayClass11_0) == 0x20, "JIAFOPELMJJ__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass11_0, audioHPatch) == 0x10, "JIAFOPELMJJ__u_u_c_u_DisplayClass11_0.audioHPatch offset mismatch");
static_assert(offsetof(JIAFOPELMJJ__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x18, "JIAFOPELMJJ__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
