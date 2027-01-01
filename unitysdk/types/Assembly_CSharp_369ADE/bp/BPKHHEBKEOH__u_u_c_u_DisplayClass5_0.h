#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BPKHHEBKEOH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD15EA30)
#define BPKHHEBKEOH_U_U_C_U_DISPLAYCLASS5_0_TRYAPPLY_B_0_OFFSET UNITYSDK_OFFSET(0xD15EB90)

namespace offsets {
struct BPKHHEBKEOH__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81767u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bannedChimeraIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD15EA30u;
    static constexpr ::std::uintptr_t kRva_u_u_TryApply_b_u_0 = 0xD15EB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPKHHEBKEOH__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 81767u;
#pragma pack(push, 1)
class BPKHHEBKEOH__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* bannedChimeraIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD15EA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryApply_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*);
    struct Hook_u_u_TryApply_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD15EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryApply>b__0"; using Fn = Fn_u_u_TryApply_b_u_0; };
    ::System::Boolean u_u_TryApply_b_u_0(::RPG::Client::ChimeraDuelChimeraData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPKHHEBKEOH_U_U_C_U_DISPLAYCLASS5_0_TRYAPPLY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraDuelChimeraData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPKHHEBKEOH_U_U_C_U_DISPLAYCLASS5_0_TRYAPPLY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPKHHEBKEOH__u_u_c_u_DisplayClass5_0) == 0x18, "BPKHHEBKEOH__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(BPKHHEBKEOH__u_u_c_u_DisplayClass5_0, bannedChimeraIDs) == 0x10, "BPKHHEBKEOH__u_u_c_u_DisplayClass5_0.bannedChimeraIDs offset mismatch");
UNITYSDK_DIAG_POP
