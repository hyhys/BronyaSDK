#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE68ACE0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_1_GETISACTIVE_B_3_OFFSET UNITYSDK_OFFSET(0xE68ACF0)
#define RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_1_GETISACTIVE_B_4_OFFSET UNITYSDK_OFFSET(0xE68AD20)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68592u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_equipID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE68ACE0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetIsActive_b_u_3 = 0xE68ACF0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetIsActive_b_u_4 = 0xE68AD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_1_TypeDefinitionIndex = 68592u;
#pragma pack(push, 1)
class GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_1 : public ::Il2CppObject {
public:
    ::System::UInt32 equipID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE68ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetIsActive_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_GetIsActive_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE68ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetIsActive>b__3"; using Fn = Fn_u_u_GetIsActive_b_u_3; };
    ::System::Boolean u_u_GetIsActive_b_u_3(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_1_GETISACTIVE_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_1_GETISACTIVE_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetIsActive_b_u_4 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightNPC*, const ::MethodInfo*);
    struct Hook_u_u_GetIsActive_b_u_4 { static constexpr ::std::uintptr_t rva = 0xE68AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetIsActive>b__4"; using Fn = Fn_u_u_GetIsActive_b_u_4; };
    ::System::Boolean u_u_GetIsActive_b_u_4(::RPG::Client::GridFightNPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_1_GETISACTIVE_B_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITREMARKLINEEQUIPACTIVATESTATEPARSER_U_U_C_U_DISPLAYCLASS1_1_GETISACTIVE_B_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_1) == 0x18, "GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_1 size mismatch");
static_assert(offsetof(GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_1, equipID) == 0x10, "GridFightTraitRemarkLineEquipActivateStateParser__u_u_c_u_DisplayClass1_1.equipID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
