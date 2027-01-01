#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHPDPKNNBFA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5938D0)
#define AHPDPKNNBFA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF593950)
#define AHPDPKNNBFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF593E80)
#define AHPDPKNNBFA_BLLMEPDKCBM_OFFSET UNITYSDK_OFFSET(0xF593B80)
#define AHPDPKNNBFA_OBLHKDGHNIN_OFFSET UNITYSDK_OFFSET(0xF593ED0)
#define AHPDPKNNBFA_BNHPLMOHCJF_OFFSET UNITYSDK_OFFSET(0xF594160)
#define AHPDPKNNBFA_FDKCCJNJBML_OFFSET UNITYSDK_OFFSET(0xF593C80)
#define AHPDPKNNBFA_FCGFAMKABOG_OFFSET UNITYSDK_OFFSET(0xF594B90)
#define AHPDPKNNBFA_JHLFAAFGMMI_OFFSET UNITYSDK_OFFSET(0xF594E00)
#define AHPDPKNNBFA_ACHBGHNPION_OFFSET UNITYSDK_OFFSET(0xF593D30)
#define AHPDPKNNBFA_LBNAMFKJBHP_OFFSET UNITYSDK_OFFSET(0xF594900)
#define AHPDPKNNBFA_AIOHFCHCFGD_OFFSET UNITYSDK_OFFSET(0xF5945F0)
#define AHPDPKNNBFA_NJPCLELIKCN_OFFSET UNITYSDK_OFFSET(0xF595290)

namespace offsets {
struct AHPDPKNNBFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54891u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFJGMKPFPOC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5938D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF593950u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF593E80u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BLLMEPDKCBM = 0xF593B80u;
    static constexpr ::std::uintptr_t kRva_OBLHKDGHNIN = 0xF593ED0u;
    static constexpr ::std::uintptr_t kRva_BNHPLMOHCJF = 0xF594160u;
    static constexpr ::std::uintptr_t kRva_FDKCCJNJBML = 0xF593C80u;
    static constexpr ::std::uintptr_t kRva_FCGFAMKABOG = 0xF594B90u;
    static constexpr ::std::uintptr_t kRva_JHLFAAFGMMI = 0xF594E00u;
    static constexpr ::std::uintptr_t kRva_ACHBGHNPION = 0xF593D30u;
    static constexpr ::std::uintptr_t kRva_LBNAMFKJBHP = 0xF594900u;
    static constexpr ::std::uintptr_t kRva_AIOHFCHCFGD = 0xF5945F0u;
    static constexpr ::std::uintptr_t kRva_NJPCLELIKCN = 0xF595290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHPDPKNNBFA_TypeDefinitionIndex = 54891u;
#pragma pack(push, 1)
class AHPDPKNNBFA : public ::Il2CppObject {
public:
    using u_u_c = ::AHPDPKNNBFA__u_u_c;
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* NFJGMKPFPOC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OLDALHKKOJK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5938D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OLDALHKKOJK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OLDALHKKOJK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF593950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF593E80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BLLMEPDKCBM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BLLMEPDKCBM { static constexpr ::std::uintptr_t rva = 0xF593B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLLMEPDKCBM"; using Fn = Fn_BLLMEPDKCBM; };
    ::System::Single BLLMEPDKCBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_BLLMEPDKCBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_BLLMEPDKCBM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OBLHKDGHNIN = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OBLHKDGHNIN { static constexpr ::std::uintptr_t rva = 0xF593ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLHKDGHNIN"; using Fn = Fn_OBLHKDGHNIN; };
    ::System::Single OBLHKDGHNIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_OBLHKDGHNIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_OBLHKDGHNIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNHPLMOHCJF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BNHPLMOHCJF { static constexpr ::std::uintptr_t rva = 0xF594160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNHPLMOHCJF"; using Fn = Fn_BNHPLMOHCJF; };
    ::System::Single BNHPLMOHCJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_BNHPLMOHCJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_BNHPLMOHCJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDKCCJNJBML = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FDKCCJNJBML { static constexpr ::std::uintptr_t rva = 0xF593C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDKCCJNJBML"; using Fn = Fn_FDKCCJNJBML; };
    ::System::Single FDKCCJNJBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_FDKCCJNJBML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_FDKCCJNJBML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCGFAMKABOG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_FCGFAMKABOG { static constexpr ::std::uintptr_t rva = 0xF594B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCGFAMKABOG"; using Fn = Fn_FCGFAMKABOG; };
    ::System::Single FCGFAMKABOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_FCGFAMKABOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_FCGFAMKABOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JHLFAAFGMMI = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_JHLFAAFGMMI { static constexpr ::std::uintptr_t rva = 0xF594E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHLFAAFGMMI"; using Fn = Fn_JHLFAAFGMMI; };
    ::System::Single JHLFAAFGMMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_JHLFAAFGMMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_JHLFAAFGMMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACHBGHNPION = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ACHBGHNPION { static constexpr ::std::uintptr_t rva = 0xF593D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACHBGHNPION"; using Fn = Fn_ACHBGHNPION; };
    ::System::Single ACHBGHNPION(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_ACHBGHNPION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_ACHBGHNPION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LBNAMFKJBHP = ::System::Int32 (*)(void*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LBNAMFKJBHP { static constexpr ::std::uintptr_t rva = 0xF594900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBNAMFKJBHP"; using Fn = Fn_LBNAMFKJBHP; };
    ::System::Int32 LBNAMFKJBHP(::RPG::GameCore::ChenLingFesItemFilterType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_LBNAMFKJBHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_LBNAMFKJBHP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AIOHFCHCFGD = ::System::Single (*)(void*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AIOHFCHCFGD { static constexpr ::std::uintptr_t rva = 0xF5945F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIOHFCHCFGD"; using Fn = Fn_AIOHFCHCFGD; };
    ::System::Single AIOHFCHCFGD(::RPG::GameCore::ChenLingFesItemFilterType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_AIOHFCHCFGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_AIOHFCHCFGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NJPCLELIKCN = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NJPCLELIKCN { static constexpr ::std::uintptr_t rva = 0xF595290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJPCLELIKCN"; using Fn = Fn_NJPCLELIKCN; };
    ::System::Boolean NJPCLELIKCN(::NGFHCJIAOLH* a1, ::RPG::GameCore::ChenLingFesItemFilterType a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHPDPKNNBFA_NJPCLELIKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, ::RPG::GameCore::ChenLingFesItemFilterType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHPDPKNNBFA_NJPCLELIKCN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHPDPKNNBFA) == 0x30, "AHPDPKNNBFA size mismatch");
static_assert(offsetof(AHPDPKNNBFA, NFJGMKPFPOC) == 0x28, "AHPDPKNNBFA.NFJGMKPFPOC offset mismatch");
UNITYSDK_DIAG_POP
