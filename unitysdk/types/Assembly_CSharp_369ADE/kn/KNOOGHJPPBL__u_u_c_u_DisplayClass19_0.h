#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNFDBKCPBNM.h"

#define KNOOGHJPPBL_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E7D00)
#define KNOOGHJPPBL_U_U_C_U_DISPLAYCLASS19_0_FILLSPECIFICPATHAVATARSBYROLETO_B_0_OFFSET UNITYSDK_OFFSET(0xC4E7E20)

namespace offsets {
struct KNOOGHJPPBL__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65286u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_roleIdentifier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E7D00u;
    static constexpr ::std::uintptr_t kRva_m_FillSpecificPathAvatarsByRoleTo_b_u_0 = 0xC4E7E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNOOGHJPPBL__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 65286u;
#pragma pack(push, 1)
class KNOOGHJPPBL__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::DNFDBKCPBNM roleIdentifier; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E7D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNOOGHJPPBL_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNOOGHJPPBL_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FillSpecificPathAvatarsByRoleTo_b_u_0 = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_FillSpecificPathAvatarsByRoleTo_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4E7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FillSpecificPathAvatarsByRoleTo>b__0"; using Fn = Fn_m_FillSpecificPathAvatarsByRoleTo_b_u_0; };
    ::System::Boolean m_FillSpecificPathAvatarsByRoleTo_b_u_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNOOGHJPPBL_U_U_C_U_DISPLAYCLASS19_0_FILLSPECIFICPATHAVATARSBYROLETO_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNOOGHJPPBL_U_U_C_U_DISPLAYCLASS19_0_FILLSPECIFICPATHAVATARSBYROLETO_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNOOGHJPPBL__u_u_c_u_DisplayClass19_0) == 0x20, "KNOOGHJPPBL__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(KNOOGHJPPBL__u_u_c_u_DisplayClass19_0, u_u_9_u_0) == 0x10, "KNOOGHJPPBL__u_u_c_u_DisplayClass19_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(KNOOGHJPPBL__u_u_c_u_DisplayClass19_0, roleIdentifier) == 0x18, "KNOOGHJPPBL__u_u_c_u_DisplayClass19_0.roleIdentifier offset mismatch");
UNITYSDK_DIAG_POP
