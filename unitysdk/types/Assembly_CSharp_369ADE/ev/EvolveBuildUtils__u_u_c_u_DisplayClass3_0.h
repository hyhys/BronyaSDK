#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A0570)
#define RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_0_SORTACCESSORYLIST_B_0_OFFSET UNITYSDK_OFFSET(0xE1A3C20)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildUtils__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66446u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_evolveBuildGearManager = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A0570u;
    static constexpr ::std::uintptr_t kRva_m_SortAccessoryList_b_u_0 = 0xE1A3C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildUtils__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 66446u;
#pragma pack(push, 1)
class EvolveBuildUtils__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::EvolveBuildGearManager* evolveBuildGearManager; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortAccessoryList_b_u_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*);
    struct Hook_m_SortAccessoryList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE1A3C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortAccessoryList>b__0"; using Fn = Fn_m_SortAccessoryList_b_u_0; };
    ::System::Int32 m_SortAccessoryList_b_u_0(::RPG::GameCore::EvolveBuildGearEquipInfo* a1, ::RPG::GameCore::EvolveBuildGearEquipInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_0_SORTACCESSORYLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDUTILS_U_U_C_U_DISPLAYCLASS3_0_SORTACCESSORYLIST_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildUtils__u_u_c_u_DisplayClass3_0) == 0x18, "EvolveBuildUtils__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(EvolveBuildUtils__u_u_c_u_DisplayClass3_0, evolveBuildGearManager) == 0x10, "EvolveBuildUtils__u_u_c_u_DisplayClass3_0.evolveBuildGearManager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
