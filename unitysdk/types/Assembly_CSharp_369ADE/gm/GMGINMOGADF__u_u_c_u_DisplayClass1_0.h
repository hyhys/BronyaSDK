#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GMGINMOGADF_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17571470)
#define GMGINMOGADF_U_U_C_U_DISPLAYCLASS1_0_SELECTABLEENEMYALIVECOUNT_B_0_OFFSET UNITYSDK_OFFSET(0x17571BC0)

namespace offsets {
struct GMGINMOGADF__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56654u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17571470u;
    static constexpr ::std::uintptr_t kRva_m_SelectableEnemyAliveCount_b_u_0 = 0x17571BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMGINMOGADF__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 56654u;
#pragma pack(push, 1)
class GMGINMOGADF__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::OPEJFIDCNPO* context; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17571470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SelectableEnemyAliveCount_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_SelectableEnemyAliveCount_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17571BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectableEnemyAliveCount>b__0"; using Fn = Fn_m_SelectableEnemyAliveCount_b_u_0; };
    ::System::Boolean m_SelectableEnemyAliveCount_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_U_U_C_U_DISPLAYCLASS1_0_SELECTABLEENEMYALIVECOUNT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_U_U_C_U_DISPLAYCLASS1_0_SELECTABLEENEMYALIVECOUNT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMGINMOGADF__u_u_c_u_DisplayClass1_0) == 0x18, "GMGINMOGADF__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(GMGINMOGADF__u_u_c_u_DisplayClass1_0, context) == 0x10, "GMGINMOGADF__u_u_c_u_DisplayClass1_0.context offset mismatch");
UNITYSDK_DIAG_POP
