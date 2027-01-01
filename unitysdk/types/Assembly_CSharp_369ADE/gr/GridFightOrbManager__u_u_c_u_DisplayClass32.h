#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE534890)
#define RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS32_0_ADDPRESENT_B_0_OFFSET UNITYSDK_OFFSET(0xE535EE0)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbManager__u_u_c_u_DisplayClass32_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67139u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_presentData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE534890u;
    static constexpr ::std::uintptr_t kRva_m_AddPresent_b_u_0 = 0xE535EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbManager__u_u_c_u_DisplayClass32_0_TypeDefinitionIndex = 67139u;
#pragma pack(push, 1)
class GridFightOrbManager__u_u_c_u_DisplayClass32_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightPresentEntity* presentData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE534890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS32_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPresent_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_AddPresent_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE535EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddPresent>b__0"; using Fn = Fn_m_AddPresent_b_u_0; };
    ::System::Boolean m_AddPresent_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS32_0_ADDPRESENT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBMANAGER_U_U_C_U_DISPLAYCLASS32_0_ADDPRESENT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbManager__u_u_c_u_DisplayClass32_0) == 0x18, "GridFightOrbManager__u_u_c_u_DisplayClass32_0 size mismatch");
static_assert(offsetof(GridFightOrbManager__u_u_c_u_DisplayClass32_0, presentData) == 0x10, "GridFightOrbManager__u_u_c_u_DisplayClass32_0.presentData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
