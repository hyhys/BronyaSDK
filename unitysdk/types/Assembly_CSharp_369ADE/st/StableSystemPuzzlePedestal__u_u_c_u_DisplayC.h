#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D4A50)
#define RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_U_U_C_U_DISPLAYCLASS0_0_INITPEDESTAL_B_0_OFFSET UNITYSDK_OFFSET(0xF1D4E10)

namespace RPG::Client::Prop {
namespace offsets {
struct StableSystemPuzzlePedestal__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83552u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pillarAndPedestal = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D4A50u;
    static constexpr ::std::uintptr_t kRva_m_InitPedestal_b_u_0 = 0xF1D4E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StableSystemPuzzlePedestal__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 83552u;
#pragma pack(push, 1)
class StableSystemPuzzlePedestal__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::StableSystemPuzzlePillarAndPedestal* pillarAndPedestal; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPedestal_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPedestal_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF1D4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitPedestal>b__0"; using Fn = Fn_m_InitPedestal_b_u_0; };
    ::System::Void m_InitPedestal_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_U_U_C_U_DISPLAYCLASS0_0_INITPEDESTAL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STABLESYSTEMPUZZLEPEDESTAL_U_U_C_U_DISPLAYCLASS0_0_INITPEDESTAL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StableSystemPuzzlePedestal__u_u_c_u_DisplayClass0_0) == 0x18, "StableSystemPuzzlePedestal__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(StableSystemPuzzlePedestal__u_u_c_u_DisplayClass0_0, pillarAndPedestal) == 0x10, "StableSystemPuzzlePedestal__u_u_c_u_DisplayClass0_0.pillarAndPedestal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
