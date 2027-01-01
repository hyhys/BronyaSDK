#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPEKOKMONMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5317F0)
#define KPEKOKMONMJ_GET_MAXPERCENT_OFFSET UNITYSDK_OFFSET(0x1E531670)
#define KPEKOKMONMJ_ECPHACDDFIH_OFFSET UNITYSDK_OFFSET(0x1E531680)
#define KPEKOKMONMJ_JEBHJGDKEHO_OFFSET UNITYSDK_OFFSET(0x1E5316C0)
#define KPEKOKMONMJ_ADD_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x1E531730)
#define KPEKOKMONMJ_REMOVE_ONCHANGED_OFFSET UNITYSDK_OFFSET(0x1E531790)
#define KPEKOKMONMJ_BLBKFNGEHKC_OFFSET UNITYSDK_OFFSET(0x1E531B30)
#define KPEKOKMONMJ_CTOR_B_12_0_OFFSET UNITYSDK_OFFSET(0x1E531BF0)

namespace offsets {
struct KPEKOKMONMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43396u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnChanged = 0x10u;
    static constexpr ::std::size_t kField_ACOBAMHHFMI = 0x18u;
    static constexpr ::std::size_t kField_EGDFHCJJJJK = 0x1Cu;
    static constexpr ::std::size_t kField_OCAFOPCCEKF = 0x20u;
    static constexpr ::std::size_t kField_m_MaxPercent_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5317F0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPercent = 0x1E531670u;
    static constexpr ::std::uintptr_t kRva_ECPHACDDFIH = 0x1E531680u;
    static constexpr ::std::uintptr_t kRva_JEBHJGDKEHO = 0x1E5316C0u;
    static constexpr ::std::uintptr_t kRva_add_OnChanged = 0x1E531730u;
    static constexpr ::std::uintptr_t kRva_remove_OnChanged = 0x1E531790u;
    static constexpr ::std::uintptr_t kRva_BLBKFNGEHKC = 0x1E531B30u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_12_0 = 0x1E531BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPEKOKMONMJ_TypeDefinitionIndex = 43396u;
#pragma pack(push, 1)
class KPEKOKMONMJ : public ::Il2CppObject {
public:
    ::System::Action* OnChanged; // 0x10
    ::System::Int32 ACOBAMHHFMI; // 0x18
    ::System::Int32 EGDFHCJJJJK; // 0x1C
    ::System::Int32 OCAFOPCCEKF; // 0x20
    ::System::Int32 m_MaxPercent_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FIBKHDABPHD*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5317F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FIBKHDABPHD* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKOKMONMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIBKHDABPHD*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKOKMONMJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_MaxPercent = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPercent { static constexpr ::std::uintptr_t rva = 0x1E531670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPercent"; using Fn = Fn_get_MaxPercent; };
    ::System::Int32 get_MaxPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKOKMONMJ_GET_MAXPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKOKMONMJ_GET_MAXPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ECPHACDDFIH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ECPHACDDFIH { static constexpr ::std::uintptr_t rva = 0x1E531680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECPHACDDFIH"; using Fn = Fn_ECPHACDDFIH; };
    ::System::Int32 ECPHACDDFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKOKMONMJ_ECPHACDDFIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKOKMONMJ_ECPHACDDFIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JEBHJGDKEHO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JEBHJGDKEHO { static constexpr ::std::uintptr_t rva = 0x1E5316C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBHJGDKEHO"; using Fn = Fn_JEBHJGDKEHO; };
    ::System::Void JEBHJGDKEHO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKOKMONMJ_JEBHJGDKEHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKOKMONMJ_JEBHJGDKEHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChanged { static constexpr ::std::uintptr_t rva = 0x1E531730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnChanged"; using Fn = Fn_add_OnChanged; };
    ::System::Void add_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKOKMONMJ_ADD_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKOKMONMJ_ADD_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChanged { static constexpr ::std::uintptr_t rva = 0x1E531790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnChanged"; using Fn = Fn_remove_OnChanged; };
    ::System::Void remove_OnChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKOKMONMJ_REMOVE_ONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKOKMONMJ_REMOVE_ONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLBKFNGEHKC = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BLBKFNGEHKC { static constexpr ::std::uintptr_t rva = 0x1E531B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBKFNGEHKC"; using Fn = Fn_BLBKFNGEHKC; };
    ::System::Int32 BLBKFNGEHKC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKOKMONMJ_BLBKFNGEHKC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKOKMONMJ_BLBKFNGEHKC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_12_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0x1E531BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__12_0"; using Fn = Fn_u_u_ctor_b_u_12_0; };
    ::System::Void u_u_ctor_b_u_12_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPEKOKMONMJ_CTOR_B_12_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPEKOKMONMJ_CTOR_B_12_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPEKOKMONMJ) == 0x28, "KPEKOKMONMJ size mismatch");
static_assert(offsetof(KPEKOKMONMJ, OnChanged) == 0x10, "KPEKOKMONMJ.OnChanged offset mismatch");
static_assert(offsetof(KPEKOKMONMJ, ACOBAMHHFMI) == 0x18, "KPEKOKMONMJ.ACOBAMHHFMI offset mismatch");
static_assert(offsetof(KPEKOKMONMJ, EGDFHCJJJJK) == 0x1C, "KPEKOKMONMJ.EGDFHCJJJJK offset mismatch");
static_assert(offsetof(KPEKOKMONMJ, OCAFOPCCEKF) == 0x20, "KPEKOKMONMJ.OCAFOPCCEKF offset mismatch");
static_assert(offsetof(KPEKOKMONMJ, m_MaxPercent_k_u_BackingField) == 0x24, "KPEKOKMONMJ.m_MaxPercent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
