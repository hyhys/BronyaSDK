#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBHGOLFACFL_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D4570)
#define DBHGOLFACFL_GET_PARTNERS_OFFSET UNITYSDK_OFFSET(0xF5D44A0)
#define DBHGOLFACFL_NPBCEMBHEBC_OFFSET UNITYSDK_OFFSET(0xF5D44B0)
#define DBHGOLFACFL_LHJGHPBAMLE_OFFSET UNITYSDK_OFFSET(0xF5D4AB0)
#define DBHGOLFACFL_GET_SHOWDETAILCOMMAND_B_6_0_OFFSET UNITYSDK_OFFSET(0xF5D4BB0)

namespace offsets {
struct DBHGOLFACFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84122u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EENAJHAKPBO = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::size_t kField_m_Partners_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D4570u;
    static constexpr ::std::uintptr_t kRva_get_Partners = 0xF5D44A0u;
    static constexpr ::std::uintptr_t kRva_NPBCEMBHEBC = 0xF5D44B0u;
    static constexpr ::std::uintptr_t kRva_LHJGHPBAMLE = 0xF5D4AB0u;
    static constexpr ::std::uintptr_t kRva__get_ShowDetailCommand_b_u_6_0 = 0xF5D4BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBHGOLFACFL_TypeDefinitionIndex = 84122u;
#pragma pack(push, 1)
class DBHGOLFACFL : public ::Il2CppObject {
public:
    using DCDDABCGKJG = ::DBHGOLFACFL__DCDDABCGKJG;
    using u_u_c_u_DisplayClass8_0 = ::DBHGOLFACFL__u_u_c_u_DisplayClass8_0;
    ::CEEGMMCFCBG* EENAJHAKPBO; // 0x10
    ::LOLCJIIIHIM* MPFFGNPIDOA; // 0x18
    ::Il2CppObject* m_Partners_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::FKKIAHNJCBC*>*, ::LOLCJIIIHIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::FKKIAHNJCBC*>* a1, ::LOLCJIIIHIM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FKKIAHNJCBC*>*, ::LOLCJIIIHIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Partners = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Partners { static constexpr ::std::uintptr_t rva = 0xF5D44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Partners"; using Fn = Fn_get_Partners; };
    ::Il2CppObject* get_Partners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_GET_PARTNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_GET_PARTNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPBCEMBHEBC = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_NPBCEMBHEBC { static constexpr ::std::uintptr_t rva = 0xF5D44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPBCEMBHEBC"; using Fn = Fn_NPBCEMBHEBC; };
    ::CEEGMMCFCBG* NPBCEMBHEBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_NPBCEMBHEBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_NPBCEMBHEBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LHJGHPBAMLE = ::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*);
    struct Hook_LHJGHPBAMLE { static constexpr ::std::uintptr_t rva = 0xF5D4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHJGHPBAMLE"; using Fn = Fn_LHJGHPBAMLE; };
    ::System::Void LHJGHPBAMLE(::FKKIAHNJCBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_LHJGHPBAMLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKKIAHNJCBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_LHJGHPBAMLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ShowDetailCommand_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_ShowDetailCommand_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xF5D4BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ShowDetailCommand>b__6_0"; using Fn = Fn__get_ShowDetailCommand_b_u_6_0; };
    ::System::Void _get_ShowDetailCommand_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_GET_SHOWDETAILCOMMAND_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_GET_SHOWDETAILCOMMAND_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBHGOLFACFL) == 0x28, "DBHGOLFACFL size mismatch");
static_assert(offsetof(DBHGOLFACFL, EENAJHAKPBO) == 0x10, "DBHGOLFACFL.EENAJHAKPBO offset mismatch");
static_assert(offsetof(DBHGOLFACFL, MPFFGNPIDOA) == 0x18, "DBHGOLFACFL.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(DBHGOLFACFL, m_Partners_k_u_BackingField) == 0x20, "DBHGOLFACFL.m_Partners_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
