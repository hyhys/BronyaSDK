#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNOBLAFGHFG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD7EB90)
#define NNOBLAFGHFG_FHGIAIPDKMD_OFFSET UNITYSDK_OFFSET(0xCD7EBA0)
#define NNOBLAFGHFG_BGBPODOMABH_OFFSET UNITYSDK_OFFSET(0xCD7EED0)
#define NNOBLAFGHFG_DDACBIMJOBG_OFFSET UNITYSDK_OFFSET(0xCD7F690)
#define NNOBLAFGHFG_BLBIMMMOKMK_OFFSET UNITYSDK_OFFSET(0xCD7EF50)
#define NNOBLAFGHFG_HJNJHENHGHK_OFFSET UNITYSDK_OFFSET(0xCD7F350)
#define NNOBLAFGHFG_NBKNEOJKCPJ_OFFSET UNITYSDK_OFFSET(0xCD7EBF0)
#define NNOBLAFGHFG_GNPHONNILGC_OFFSET UNITYSDK_OFFSET(0xCD7F700)

namespace offsets {
struct NNOBLAFGHFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84901u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x10u;
    static constexpr ::std::size_t kField_CEADMKKNLDH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD7EB90u;
    static constexpr ::std::uintptr_t kRva_FHGIAIPDKMD = 0xCD7EBA0u;
    static constexpr ::std::uintptr_t kRva_BGBPODOMABH = 0xCD7EED0u;
    static constexpr ::std::uintptr_t kRva_DDACBIMJOBG = 0xCD7F690u;
    static constexpr ::std::uintptr_t kRva_BLBIMMMOKMK = 0xCD7EF50u;
    static constexpr ::std::uintptr_t kRva_HJNJHENHGHK = 0xCD7F350u;
    static constexpr ::std::uintptr_t kRva_NBKNEOJKCPJ = 0xCD7EBF0u;
    static constexpr ::std::uintptr_t kRva_GNPHONNILGC = 0xCD7F700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNOBLAFGHFG_TypeDefinitionIndex = 84901u;
#pragma pack(push, 1)
class NNOBLAFGHFG : public ::Il2CppObject {
public:
    using EndReason = ::NNOBLAFGHFG__EndReason;
    ::GAGKMDGBGFL* MJHHLOPFDNK; // 0x10
    ::FHHJMJFKIIH* CEADMKKNLDH; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GAGKMDGBGFL*, ::FHHJMJFKIIH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD7EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GAGKMDGBGFL* a1, ::FHHJMJFKIIH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBLAFGHFG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GAGKMDGBGFL*, ::FHHJMJFKIIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBLAFGHFG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FHGIAIPDKMD = ::System::Void (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*);
    struct Hook_FHGIAIPDKMD { static constexpr ::std::uintptr_t rva = 0xCD7EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHGIAIPDKMD"; using Fn = Fn_FHGIAIPDKMD; };
    ::System::Void FHGIAIPDKMD(::LBMCGPOLJHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBLAFGHFG_FHGIAIPDKMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBLAFGHFG_FHGIAIPDKMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGBPODOMABH = ::System::Void (*)(void*, ::LBMCGPOLJHO*, ::CCEIJBFAOAI*, const ::MethodInfo*);
    struct Hook_BGBPODOMABH { static constexpr ::std::uintptr_t rva = 0xCD7EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGBPODOMABH"; using Fn = Fn_BGBPODOMABH; };
    ::System::Void BGBPODOMABH(::LBMCGPOLJHO* a1, ::CCEIJBFAOAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBLAFGHFG_BGBPODOMABH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBMCGPOLJHO*, ::CCEIJBFAOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBLAFGHFG_BGBPODOMABH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDACBIMJOBG = ::System::Void (*)(void*, ::LBMCGPOLJHO*, ::CCEIJBFAOAI*, const ::MethodInfo*);
    struct Hook_DDACBIMJOBG { static constexpr ::std::uintptr_t rva = 0xCD7F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDACBIMJOBG"; using Fn = Fn_DDACBIMJOBG; };
    ::System::Void DDACBIMJOBG(::LBMCGPOLJHO* a1, ::CCEIJBFAOAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBLAFGHFG_DDACBIMJOBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBMCGPOLJHO*, ::CCEIJBFAOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBLAFGHFG_DDACBIMJOBG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BLBIMMMOKMK = ::Il2CppObject* (*)(void*, ::CCEIJBFAOAI*, const ::MethodInfo*);
    struct Hook_BLBIMMMOKMK { static constexpr ::std::uintptr_t rva = 0xCD7EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBIMMMOKMK"; using Fn = Fn_BLBIMMMOKMK; };
    ::Il2CppObject* BLBIMMMOKMK(::CCEIJBFAOAI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBLAFGHFG_BLBIMMMOKMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::CCEIJBFAOAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBLAFGHFG_BLBIMMMOKMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HJNJHENHGHK = ::System::Void (*)(void*, ::LBMCGPOLJHO*, ::NNOBLAFGHFG__EndReason, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HJNJHENHGHK { static constexpr ::std::uintptr_t rva = 0xCD7F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJNJHENHGHK"; using Fn = Fn_HJNJHENHGHK; };
    ::System::Void HJNJHENHGHK(::LBMCGPOLJHO* a1, ::NNOBLAFGHFG__EndReason a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBLAFGHFG_HJNJHENHGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBMCGPOLJHO*, ::NNOBLAFGHFG__EndReason, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBLAFGHFG_HJNJHENHGHK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NBKNEOJKCPJ = ::System::Void (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*);
    struct Hook_NBKNEOJKCPJ { static constexpr ::std::uintptr_t rva = 0xCD7EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBKNEOJKCPJ"; using Fn = Fn_NBKNEOJKCPJ; };
    ::System::Void NBKNEOJKCPJ(::LBMCGPOLJHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBLAFGHFG_NBKNEOJKCPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBMCGPOLJHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBLAFGHFG_NBKNEOJKCPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNPHONNILGC = ::System::Void (*)(void*, ::FMOEINGLFGG*, const ::MethodInfo*);
    struct Hook_GNPHONNILGC { static constexpr ::std::uintptr_t rva = 0xCD7F700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNPHONNILGC"; using Fn = Fn_GNPHONNILGC; };
    ::System::Void GNPHONNILGC(::FMOEINGLFGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNOBLAFGHFG_GNPHONNILGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMOEINGLFGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNOBLAFGHFG_GNPHONNILGC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNOBLAFGHFG) == 0x20, "NNOBLAFGHFG size mismatch");
static_assert(offsetof(NNOBLAFGHFG, MJHHLOPFDNK) == 0x10, "NNOBLAFGHFG.MJHHLOPFDNK offset mismatch");
static_assert(offsetof(NNOBLAFGHFG, CEADMKKNLDH) == 0x18, "NNOBLAFGHFG.CEADMKKNLDH offset mismatch");
UNITYSDK_DIAG_POP
