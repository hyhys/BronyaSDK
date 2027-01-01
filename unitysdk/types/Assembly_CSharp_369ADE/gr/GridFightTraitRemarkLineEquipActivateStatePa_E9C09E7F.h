#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE68AA20)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_0_GETISACTIVE_B_2_OFFSET UNITYSDK_OFFSET(0xE68ABD0)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68591u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_allNPCs = 0x10u;
    static constexpr ::std::size_t kField_allRoles = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE68AA20u;
    static constexpr ::std::uintptr_t kRva_u_u_GetIsActive_b_u_2 = 0xE68ABD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 68591u;
#pragma pack(push, 1)
class GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* allNPCs; // 0x10
    ::Il2CppObject* allRoles; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE68AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetIsActive_b_u_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetIsActive_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE68ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetIsActive>b__2"; using Fn = Fn_u_u_GetIsActive_b_u_2; };
    ::System::Boolean u_u_GetIsActive_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_0_GETISACTIVE_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_0_GETISACTIVE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0) == 0x20, "GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0, allNPCs) == 0x10, "GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0.allNPCs offset mismatch");
static_assert(offsetof(GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0, allRoles) == 0x18, "GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_0.allRoles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
