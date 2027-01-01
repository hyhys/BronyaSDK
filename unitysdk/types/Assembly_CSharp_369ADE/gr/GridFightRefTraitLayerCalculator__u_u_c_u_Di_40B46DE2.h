#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E4AB0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xE5E5CA0)

namespace RPG::Client {
namespace offsets {
struct GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67553u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rid = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E4AB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xE5E5CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 67553u;
#pragma pack(push, 1)
class GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::UInt32 rid; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Boolean (*)(void*, ::OABDFLPEHDO*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5E5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Boolean u_u_ctor_b_u_0(::OABDFLPEHDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_0_CTOR_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OABDFLPEHDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_0_CTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_0) == 0x18, "GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_0, rid) == 0x10, "GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_0.rid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
