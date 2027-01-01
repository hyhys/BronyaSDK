#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE671F50)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0xE676EC0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_1_OFFSET UNITYSDK_OFFSET(0xE676EF0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_2_OFFSET UNITYSDK_OFFSET(0xE676F50)
#define RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_3_OFFSET UNITYSDK_OFFSET(0xE676F60)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitComponent__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68533u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_role = 0x10u;
    static constexpr ::std::size_t kField_traitID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE671F50u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitCount_b_u_0 = 0xE676EC0u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitCount_b_u_1 = 0xE676EF0u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitCount_b_u_2 = 0xE676F50u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitCount_b_u_3 = 0xE676F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitComponent__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 68533u;
#pragma pack(push, 1)
class GridFightTraitComponent__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightRole* role; // 0x10
    ::System::UInt32 traitID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE671F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTraitCount_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_m_GetTraitCount_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE676EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraitCount>b__0"; using Fn = Fn_m_GetTraitCount_b_u_0; };
    ::System::Boolean m_GetTraitCount_b_u_0(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitCount_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_m_GetTraitCount_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE676EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraitCount>b__1"; using Fn = Fn_m_GetTraitCount_b_u_1; };
    ::System::Boolean m_GetTraitCount_b_u_1(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitCount_b_u_2 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTraitCount_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE676F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraitCount>b__2"; using Fn = Fn_m_GetTraitCount_b_u_2; };
    ::System::Boolean m_GetTraitCount_b_u_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitCount_b_u_3 = ::System::Boolean (*)(void*, ::EOPFFFHHEKG*, const ::MethodInfo*);
    struct Hook_m_GetTraitCount_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE676F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraitCount>b__3"; using Fn = Fn_m_GetTraitCount_b_u_3; };
    ::System::Boolean m_GetTraitCount_b_u_3(::EOPFFFHHEKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EOPFFFHHEKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOMPONENT_U_U_C_U_DISPLAYCLASS6_0_GETTRAITCOUNT_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitComponent__u_u_c_u_DisplayClass6_0) == 0x20, "GridFightTraitComponent__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(GridFightTraitComponent__u_u_c_u_DisplayClass6_0, role) == 0x10, "GridFightTraitComponent__u_u_c_u_DisplayClass6_0.role offset mismatch");
static_assert(offsetof(GridFightTraitComponent__u_u_c_u_DisplayClass6_0, traitID) == 0x18, "GridFightTraitComponent__u_u_c_u_DisplayClass6_0.traitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
