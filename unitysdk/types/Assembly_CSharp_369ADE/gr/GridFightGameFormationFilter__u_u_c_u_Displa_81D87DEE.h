#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4A63B0)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_U_U_C_U_DISPLAYCLASS1_0_APPLY_B_0_OFFSET UNITYSDK_OFFSET(0xE4A8280)
#define RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_U_U_C_U_DISPLAYCLASS1_0_APPLY_B_1_OFFSET UNITYSDK_OFFSET(0xE4A8290)

namespace RPG::Client {
namespace offsets {
struct GridFightGameFormationFilter__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67419u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_formation = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4A63B0u;
    static constexpr ::std::uintptr_t kRva_m_Apply_b_u_0 = 0xE4A8280u;
    static constexpr ::std::uintptr_t kRva_m_Apply_b_u_1 = 0xE4A8290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameFormationFilter__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 67419u;
#pragma pack(push, 1)
class GridFightGameFormationFilter__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGameFormation* formation; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4A63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Apply_b_u_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Apply_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4A8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Apply>b__0"; using Fn = Fn_m_Apply_b_u_0; };
    ::System::Boolean m_Apply_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_U_U_C_U_DISPLAYCLASS1_0_APPLY_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_U_U_C_U_DISPLAYCLASS1_0_APPLY_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Apply_b_u_1 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Apply_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4A8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Apply>b__1"; using Fn = Fn_m_Apply_b_u_1; };
    ::System::Boolean m_Apply_b_u_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_U_U_C_U_DISPLAYCLASS1_0_APPLY_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEFORMATIONFILTER_U_U_C_U_DISPLAYCLASS1_0_APPLY_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameFormationFilter__u_u_c_u_DisplayClass1_0) == 0x18, "GridFightGameFormationFilter__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(GridFightGameFormationFilter__u_u_c_u_DisplayClass1_0, formation) == 0x10, "GridFightGameFormationFilter__u_u_c_u_DisplayClass1_0.formation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
