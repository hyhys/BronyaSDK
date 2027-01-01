#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FOHGGGFAGNK_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1731CA60)
#define FOHGGGFAGNK_U_U_C_U_DISPLAYCLASS74_0_REFRESHACTORSTATES_B_0_OFFSET UNITYSDK_OFFSET(0x1731CB60)

namespace offsets {
struct FOHGGGFAGNK__u_u_c_u_DisplayClass74_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84448u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actor = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1731CA60u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshActorStates_b_u_0 = 0x1731CB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOHGGGFAGNK__u_u_c_u_DisplayClass74_0_TypeDefinitionIndex = 84448u;
#pragma pack(push, 1)
class FOHGGGFAGNK__u_u_c_u_DisplayClass74_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel* actor; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1731CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHGGGFAGNK_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHGGGFAGNK_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshActorStates_b_u_0 = ::System::Boolean (*)(void*, ::FOACJPEHDKO*, const ::MethodInfo*);
    struct Hook_u_u_RefreshActorStates_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1731CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshActorStates>b__0"; using Fn = Fn_u_u_RefreshActorStates_b_u_0; };
    ::System::Boolean u_u_RefreshActorStates_b_u_0(::FOACJPEHDKO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOHGGGFAGNK_U_U_C_U_DISPLAYCLASS74_0_REFRESHACTORSTATES_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FOACJPEHDKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOHGGGFAGNK_U_U_C_U_DISPLAYCLASS74_0_REFRESHACTORSTATES_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOHGGGFAGNK__u_u_c_u_DisplayClass74_0) == 0x18, "FOHGGGFAGNK__u_u_c_u_DisplayClass74_0 size mismatch");
static_assert(offsetof(FOHGGGFAGNK__u_u_c_u_DisplayClass74_0, actor) == 0x10, "FOHGGGFAGNK__u_u_c_u_DisplayClass74_0.actor offset mismatch");
UNITYSDK_DIAG_POP
