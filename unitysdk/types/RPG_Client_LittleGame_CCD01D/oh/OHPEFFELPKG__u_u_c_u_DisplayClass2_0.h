#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHPEFFELPKG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A9040)
#define OHPEFFELPKG_U_U_C_U_DISPLAYCLASS2_0_UNREGISTERSKILLOWNER_B_0_OFFSET UNITYSDK_OFFSET(0x1E9A9A30)

namespace offsets {
struct OHPEFFELPKG__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44731u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillOwner = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A9040u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterSkillOwner_b_u_0 = 0x1E9A9A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHPEFFELPKG__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 44731u;
#pragma pack(push, 1)
class OHPEFFELPKG__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::NBIBOKEFKIH* skillOwner; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A9040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPEFFELPKG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPEFFELPKG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterSkillOwner_b_u_0 = ::System::Boolean (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_m_UnregisterSkillOwner_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E9A9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnregisterSkillOwner>b__0"; using Fn = Fn_m_UnregisterSkillOwner_b_u_0; };
    ::System::Boolean m_UnregisterSkillOwner_b_u_0(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHPEFFELPKG_U_U_C_U_DISPLAYCLASS2_0_UNREGISTERSKILLOWNER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHPEFFELPKG_U_U_C_U_DISPLAYCLASS2_0_UNREGISTERSKILLOWNER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHPEFFELPKG__u_u_c_u_DisplayClass2_0) == 0x18, "OHPEFFELPKG__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(OHPEFFELPKG__u_u_c_u_DisplayClass2_0, skillOwner) == 0x10, "OHPEFFELPKG__u_u_c_u_DisplayClass2_0.skillOwner offset mismatch");
UNITYSDK_DIAG_POP
