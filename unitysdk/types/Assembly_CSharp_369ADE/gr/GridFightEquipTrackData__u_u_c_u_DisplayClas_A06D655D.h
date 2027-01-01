#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS42_1_CTOR_OFFSET UNITYSDK_OFFSET(0xE478F30)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS42_1_UPDATEQUICKDRESSANDCRAFTPARAMS_B_1_OFFSET UNITYSDK_OFFSET(0xE479F00)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackData__u_u_c_u_DisplayClass42_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68298u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_param = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE478F30u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateQuickDressAndCraftParams_b_u_1 = 0xE479F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackData__u_u_c_u_DisplayClass42_1_TypeDefinitionIndex = 68298u;
#pragma pack(push, 1)
class GridFightEquipTrackData__u_u_c_u_DisplayClass42_1 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipTrackQuickCraftParam* param; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE478F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS42_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS42_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UpdateQuickDressAndCraftParams_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickCraftParam*, const ::MethodInfo*);
    struct Hook_u_u_UpdateQuickDressAndCraftParams_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE479F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateQuickDressAndCraftParams>b__1"; using Fn = Fn_u_u_UpdateQuickDressAndCraftParams_b_u_1; };
    ::System::Boolean u_u_UpdateQuickDressAndCraftParams_b_u_1(::RPG::Client::GridFightEquipTrackQuickCraftParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS42_1_UPDATEQUICKDRESSANDCRAFTPARAMS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipTrackQuickCraftParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKDATA_U_U_C_U_DISPLAYCLASS42_1_UPDATEQUICKDRESSANDCRAFTPARAMS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackData__u_u_c_u_DisplayClass42_1) == 0x18, "GridFightEquipTrackData__u_u_c_u_DisplayClass42_1 size mismatch");
static_assert(offsetof(GridFightEquipTrackData__u_u_c_u_DisplayClass42_1, param) == 0x10, "GridFightEquipTrackData__u_u_c_u_DisplayClass42_1.param offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
