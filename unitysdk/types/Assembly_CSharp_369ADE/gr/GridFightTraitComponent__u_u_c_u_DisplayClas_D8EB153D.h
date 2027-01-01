#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS14_2_CTOR_OFFSET UNITYSDK_OFFSET(0xE674A30)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS14_2_GETEXTRATRAITCONFIGS_B_2_OFFSET UNITYSDK_OFFSET(0xE676D30)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitComponent__u_u_c_u_DisplayClass14_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68528u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_traitID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE674A30u;
    static constexpr ::std::uintptr_t kRva_m_GetExtraTraitConfigs_b_u_2 = 0xE676D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitComponent__u_u_c_u_DisplayClass14_2_TypeDefinitionIndex = 68528u;
#pragma pack(push, 1)
class GridFightTraitComponent__u_u_c_u_DisplayClass14_2 : public ::Il2CppObject {
public:
    ::System::UInt32 traitID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE674A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS14_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS14_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetExtraTraitConfigs_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_m_GetExtraTraitConfigs_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE676D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetExtraTraitConfigs>b__2"; using Fn = Fn_m_GetExtraTraitConfigs_b_u_2; };
    ::System::Boolean m_GetExtraTraitConfigs_b_u_2(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS14_2_GETEXTRATRAITCONFIGS_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS14_2_GETEXTRATRAITCONFIGS_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitComponent__u_u_c_u_DisplayClass14_2) == 0x18, "GridFightTraitComponent__u_u_c_u_DisplayClass14_2 size mismatch");
static_assert(offsetof(GridFightTraitComponent__u_u_c_u_DisplayClass14_2, traitID) == 0x10, "GridFightTraitComponent__u_u_c_u_DisplayClass14_2.traitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
