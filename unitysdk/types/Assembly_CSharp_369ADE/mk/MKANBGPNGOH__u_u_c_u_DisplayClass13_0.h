#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKANBGPNGOH_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D01B0)
#define MKANBGPNGOH_U_U_C_U_DISPLAYCLASS13_0_PLAYDAMAGEHITSOUND_B_0_OFFSET UNITYSDK_OFFSET(0xC9D0560)

namespace offsets {
struct MKANBGPNGOH__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56148u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pTarget = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D01B0u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayDamageHitSound_b_u_0 = 0xC9D0560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKANBGPNGOH__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 56148u;
#pragma pack(push, 1)
class MKANBGPNGOH__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* pTarget; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayDamageHitSound_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayDamageHitSound_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9D0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayDamageHitSound>b__0"; using Fn = Fn_u_u_PlayDamageHitSound_b_u_0; };
    ::System::Void u_u_PlayDamageHitSound_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKANBGPNGOH_U_U_C_U_DISPLAYCLASS13_0_PLAYDAMAGEHITSOUND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKANBGPNGOH_U_U_C_U_DISPLAYCLASS13_0_PLAYDAMAGEHITSOUND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKANBGPNGOH__u_u_c_u_DisplayClass13_0) == 0x18, "MKANBGPNGOH__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(MKANBGPNGOH__u_u_c_u_DisplayClass13_0, pTarget) == 0x10, "MKANBGPNGOH__u_u_c_u_DisplayClass13_0.pTarget offset mismatch");
UNITYSDK_DIAG_POP
