#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS342_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC706F50)
#define LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS342_0_GETALIASBLOCK_B_0_OFFSET UNITYSDK_OFFSET(0xC70DBC0)

namespace offsets {
struct LJFHKAJPFNE__u_u_c_u_DisplayClass342_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77219u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sBlockALias = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC706F50u;
    static constexpr ::std::uintptr_t kRva_m_GetAliasBlock_b_u_0 = 0xC70DBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJFHKAJPFNE__u_u_c_u_DisplayClass342_0_TypeDefinitionIndex = 77219u;
#pragma pack(push, 1)
class LJFHKAJPFNE__u_u_c_u_DisplayClass342_0 : public ::Il2CppObject {
public:
    ::System::String* sBlockALias; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC706F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS342_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS342_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAliasBlock_b_u_0 = ::System::Boolean (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*);
    struct Hook_m_GetAliasBlock_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC70DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAliasBlock>b__0"; using Fn = Fn_m_GetAliasBlock_b_u_0; };
    ::System::Boolean m_GetAliasBlock_b_u_0(::KLEFGGIHGMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS342_0_GETALIASBLOCK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KLEFGGIHGMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJFHKAJPFNE_U_U_C_U_DISPLAYCLASS342_0_GETALIASBLOCK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJFHKAJPFNE__u_u_c_u_DisplayClass342_0) == 0x18, "LJFHKAJPFNE__u_u_c_u_DisplayClass342_0 size mismatch");
static_assert(offsetof(LJFHKAJPFNE__u_u_c_u_DisplayClass342_0, sBlockALias) == 0x10, "LJFHKAJPFNE__u_u_c_u_DisplayClass342_0.sBlockALias offset mismatch");
UNITYSDK_DIAG_POP
