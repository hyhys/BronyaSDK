#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMBCAILHNBB_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCAF8A10)
#define BMBCAILHNBB_U_U_C_U_DISPLAYCLASS13_0_SORTACCESSORYLIST_B_0_OFFSET UNITYSDK_OFFSET(0xCAF8C50)

namespace offsets {
struct BMBCAILHNBB__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55873u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resonanceGearIDs = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAF8A10u;
    static constexpr ::std::uintptr_t kRva_m_SortAccessoryList_b_u_0 = 0xCAF8C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMBCAILHNBB__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 55873u;
#pragma pack(push, 1)
class BMBCAILHNBB__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* resonanceGearIDs; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAF8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBCAILHNBB_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBCAILHNBB_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortAccessoryList_b_u_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*);
    struct Hook_m_SortAccessoryList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCAF8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SortAccessoryList>b__0"; using Fn = Fn_m_SortAccessoryList_b_u_0; };
    ::System::Boolean m_SortAccessoryList_b_u_0(::RPG::GameCore::EvolveBuildGearEquipInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMBCAILHNBB_U_U_C_U_DISPLAYCLASS13_0_SORTACCESSORYLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMBCAILHNBB_U_U_C_U_DISPLAYCLASS13_0_SORTACCESSORYLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMBCAILHNBB__u_u_c_u_DisplayClass13_0) == 0x18, "BMBCAILHNBB__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(BMBCAILHNBB__u_u_c_u_DisplayClass13_0, resonanceGearIDs) == 0x10, "BMBCAILHNBB__u_u_c_u_DisplayClass13_0.resonanceGearIDs offset mismatch");
UNITYSDK_DIAG_POP
