#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNFDBKCPBNM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIPMNNAHIFP.h"

#define LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC62EDE0)
#define LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS7_0_GETBUFFEDAVATARDISPLAYDATA_B_0_OFFSET UNITYSDK_OFFSET(0xC62EE50)

namespace offsets {
struct LEABOMCMOPJ__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65225u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_obtainedAvatarService = 0x10u;
    static constexpr ::std::size_t kField_obtained = 0x18u;
    static constexpr ::std::size_t kField_identifier = 0x1Cu;
    static constexpr ::std::size_t kField_roleIdentifier = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC62EDE0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetBuffedAvatarDisplayData_b_u_0 = 0xC62EE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEABOMCMOPJ__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 65225u;
#pragma pack(push, 1)
class LEABOMCMOPJ__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::KNOOGHJPPBL* obtainedAvatarService; // 0x10
    ::System::Boolean obtained; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::OIPMNNAHIFP identifier; // 0x1C
    ::DNFDBKCPBNM roleIdentifier; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC62EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetBuffedAvatarDisplayData_b_u_0 = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_GetBuffedAvatarDisplayData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC62EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetBuffedAvatarDisplayData>b__0"; using Fn = Fn_u_u_GetBuffedAvatarDisplayData_b_u_0; };
    ::System::Boolean u_u_GetBuffedAvatarDisplayData_b_u_0(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS7_0_GETBUFFEDAVATARDISPLAYDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEABOMCMOPJ_U_U_C_U_DISPLAYCLASS7_0_GETBUFFEDAVATARDISPLAYDATA_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEABOMCMOPJ__u_u_c_u_DisplayClass7_0) == 0x28, "LEABOMCMOPJ__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(LEABOMCMOPJ__u_u_c_u_DisplayClass7_0, obtainedAvatarService) == 0x10, "LEABOMCMOPJ__u_u_c_u_DisplayClass7_0.obtainedAvatarService offset mismatch");
static_assert(offsetof(LEABOMCMOPJ__u_u_c_u_DisplayClass7_0, obtained) == 0x18, "LEABOMCMOPJ__u_u_c_u_DisplayClass7_0.obtained offset mismatch");
static_assert(offsetof(LEABOMCMOPJ__u_u_c_u_DisplayClass7_0, identifier) == 0x1C, "LEABOMCMOPJ__u_u_c_u_DisplayClass7_0.identifier offset mismatch");
static_assert(offsetof(LEABOMCMOPJ__u_u_c_u_DisplayClass7_0, roleIdentifier) == 0x20, "LEABOMCMOPJ__u_u_c_u_DisplayClass7_0.roleIdentifier offset mismatch");
UNITYSDK_DIAG_POP
