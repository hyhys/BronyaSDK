#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightOrbType.h"

#define FKLOAACMIGL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172699C0)
#define FKLOAACMIGL_U_U_C_U_DISPLAYCLASS22_0_GETORBPANELBYTYPE_B_0_OFFSET UNITYSDK_OFFSET(0x1726A220)

namespace offsets {
struct FKLOAACMIGL__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75573u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_orbType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172699C0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetOrbPanelByType_b_u_0 = 0x1726A220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKLOAACMIGL__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 75573u;
#pragma pack(push, 1)
class FKLOAACMIGL__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightOrbType orbType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172699C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetOrbPanelByType_b_u_0 = ::System::Boolean (*)(void*, ::NLOOHFMLFMM*, const ::MethodInfo*);
    struct Hook_u_u_GetOrbPanelByType_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1726A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetOrbPanelByType>b__0"; using Fn = Fn_u_u_GetOrbPanelByType_b_u_0; };
    ::System::Boolean u_u_GetOrbPanelByType_b_u_0(::NLOOHFMLFMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKLOAACMIGL_U_U_C_U_DISPLAYCLASS22_0_GETORBPANELBYTYPE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NLOOHFMLFMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKLOAACMIGL_U_U_C_U_DISPLAYCLASS22_0_GETORBPANELBYTYPE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKLOAACMIGL__u_u_c_u_DisplayClass22_0) == 0x18, "FKLOAACMIGL__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(FKLOAACMIGL__u_u_c_u_DisplayClass22_0, orbType) == 0x10, "FKLOAACMIGL__u_u_c_u_DisplayClass22_0.orbType offset mismatch");
UNITYSDK_DIAG_POP
