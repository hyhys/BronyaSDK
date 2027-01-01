#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E5B80)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS14_0_ADDTRAITLAYER_B_0_OFFSET UNITYSDK_OFFSET(0xE5E5C40)

namespace RPG::Client {
namespace offsets {
struct GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67551u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_traitID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E5B80u;
    static constexpr ::std::uintptr_t kRva_u_u_AddTraitLayer_b_u_0 = 0xE5E5C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 67551u;
#pragma pack(push, 1)
class GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::System::UInt32 traitID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddTraitLayer_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*);
    struct Hook_u_u_AddTraitLayer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5E5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddTraitLayer>b__0"; using Fn = Fn_u_u_AddTraitLayer_b_u_0; };
    ::System::Boolean u_u_AddTraitLayer_b_u_0(::RPG::Client::GridFightGameRefTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS14_0_ADDTRAITLAYER_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS14_0_ADDTRAITLAYER_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass14_0) == 0x18, "GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass14_0, traitID) == 0x10, "GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass14_0.traitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
