#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE49B120)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS53_0_REPLACEROLEIDINMARKS_B_0_OFFSET UNITYSDK_OFFSET(0xE4A2890)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS53_0_REPLACEROLEIDINMARKS_B_1_OFFSET UNITYSDK_OFFSET(0xE4A28A0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationEditor__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67375u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_oldRoleID = 0x10u;
    static constexpr ::std::size_t kField_newRoleID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE49B120u;
    static constexpr ::std::uintptr_t kRva_u_u_ReplaceRoleIDInMarks_b_u_0 = 0xE4A2890u;
    static constexpr ::std::uintptr_t kRva_u_u_ReplaceRoleIDInMarks_b_u_1 = 0xE4A28A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationEditor__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 67375u;
#pragma pack(push, 1)
class GridFightGameFormationEditor__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::System::UInt32 oldRoleID; // 0x10
    ::System::UInt32 newRoleID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE49B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReplaceRoleIDInMarks_b_u_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_ReplaceRoleIDInMarks_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4A2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReplaceRoleIDInMarks>b__0"; using Fn = Fn_u_u_ReplaceRoleIDInMarks_b_u_0; };
    ::System::UInt32 u_u_ReplaceRoleIDInMarks_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS53_0_REPLACEROLEIDINMARKS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS53_0_REPLACEROLEIDINMARKS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ReplaceRoleIDInMarks_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightRecommend*, const ::MethodInfo*);
    struct Hook_u_u_ReplaceRoleIDInMarks_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4A28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReplaceRoleIDInMarks>b__1"; using Fn = Fn_u_u_ReplaceRoleIDInMarks_b_u_1; };
    ::System::Boolean u_u_ReplaceRoleIDInMarks_b_u_1(::RPG::Client::GridFightSpotLightRecommend* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS53_0_REPLACEROLEIDINMARKS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightSpotLightRecommend*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONEDITOR_U_U_C_U_DISPLAYCLASS53_0_REPLACEROLEIDINMARKS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationEditor__u_u_c_u_DisplayClass53_0) == 0x18, "GridFightGameFormationEditor__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(GridFightGameFormationEditor__u_u_c_u_DisplayClass53_0, oldRoleID) == 0x10, "GridFightGameFormationEditor__u_u_c_u_DisplayClass53_0.oldRoleID offset mismatch");
static_assert(offsetof(GridFightGameFormationEditor__u_u_c_u_DisplayClass53_0, newRoleID) == 0x14, "GridFightGameFormationEditor__u_u_c_u_DisplayClass53_0.newRoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
