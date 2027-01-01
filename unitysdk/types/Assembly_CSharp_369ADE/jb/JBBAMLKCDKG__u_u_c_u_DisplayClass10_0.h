#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF6E230)
#define JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS10_0_FINDACTOR_B_0_OFFSET UNITYSDK_OFFSET(0xBF6E240)

namespace offsets {
struct JBBAMLKCDKG__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84455u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_path = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF6E230u;
    static constexpr ::std::uintptr_t kRva_u_u_FindActor_b_u_0 = 0xBF6E240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBBAMLKCDKG__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 84455u;
#pragma pack(push, 1)
class JBBAMLKCDKG__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::FOACJPEHDKO* path; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF6E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FindActor_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel*, const ::MethodInfo*);
    struct Hook_u_u_FindActor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF6E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FindActor>b__0"; using Fn = Fn_u_u_FindActor_b_u_0; };
    ::System::Boolean u_u_FindActor_b_u_0(::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS10_0_FINDACTOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_U_U_C_U_DISPLAYCLASS10_0_FINDACTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBBAMLKCDKG__u_u_c_u_DisplayClass10_0) == 0x18, "JBBAMLKCDKG__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(JBBAMLKCDKG__u_u_c_u_DisplayClass10_0, path) == 0x10, "JBBAMLKCDKG__u_u_c_u_DisplayClass10_0.path offset mismatch");
UNITYSDK_DIAG_POP
