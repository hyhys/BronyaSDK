#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E54B0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0xE5E5CD0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_B_2_OFFSET UNITYSDK_OFFSET(0xE5E5D00)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_B_3_OFFSET UNITYSDK_OFFSET(0xE5E5D40)

namespace RPG::Client {
namespace offsets {
struct GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rule = 0x10u;
    static constexpr ::std::size_t kField_rid = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E54B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0xE5E5CD0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2 = 0xE5E5D00u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3 = 0xE5E5D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1_TypeDefinitionIndex = 67554u;
#pragma pack(push, 1)
class GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1 : public ::Il2CppObject {
public:
    ::OABDFLPEHDO* rule; // 0x10
    ::System::UInt32 rid; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Boolean (*)(void*, ::OABDFLPEHDO*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE5E5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Boolean u_u_ctor_b_u_1(::OABDFLPEHDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OABDFLPEHDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE5E5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2"; using Fn = Fn_u_u_ctor_b_u_2; };
    ::System::Boolean u_u_ctor_b_u_2(::RPG::Client::GridFightGameRefTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE5E5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3"; using Fn = Fn_u_u_ctor_b_u_3; };
    ::System::Boolean u_u_ctor_b_u_3(::RPG::Client::GridFightGameRefTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameRefTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERCALCULATOR_U_U_C_U_DISPLAYCLASS5_1_CTOR_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1) == 0x20, "GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1 size mismatch");
static_assert(offsetof(GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1, rule) == 0x10, "GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1.rule offset mismatch");
static_assert(offsetof(GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1, rid) == 0x18, "GridFightRefTraitLayerCalculator__u_u_c_u_DisplayClass5_1.rid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
