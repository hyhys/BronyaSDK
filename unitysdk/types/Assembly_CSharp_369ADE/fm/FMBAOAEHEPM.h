#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define FMBAOAEHEPM_CTOR_OFFSET UNITYSDK_OFFSET(0x172AAFB0)
#define FMBAOAEHEPM_OBIKIDCNEPI_OFFSET UNITYSDK_OFFSET(0x172AAA70)
#define FMBAOAEHEPM_MEMFNCNBIPD_OFFSET UNITYSDK_OFFSET(0x172AAB00)
#define FMBAOAEHEPM_FAPOOPJOEBJ_OFFSET UNITYSDK_OFFSET(0x172AAD20)
#define FMBAOAEHEPM_BFLIJHNDMFP_OFFSET UNITYSDK_OFFSET(0x172AAD80)
#define FMBAOAEHEPM_FCFKGLPCPOP_OFFSET UNITYSDK_OFFSET(0x172AADE0)
#define FMBAOAEHEPM_LHFAFAPJJEB_OFFSET UNITYSDK_OFFSET(0x172AAE60)

namespace offsets {
struct FMBAOAEHEPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76632u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172AAFB0u;
    static constexpr ::std::uintptr_t kRva_OBIKIDCNEPI = 0x172AAA70u;
    static constexpr ::std::uintptr_t kRva_MEMFNCNBIPD = 0x172AAB00u;
    static constexpr ::std::uintptr_t kRva_FAPOOPJOEBJ = 0x172AAD20u;
    static constexpr ::std::uintptr_t kRva_BFLIJHNDMFP = 0x172AAD80u;
    static constexpr ::std::uintptr_t kRva_FCFKGLPCPOP = 0x172AADE0u;
    static constexpr ::std::uintptr_t kRva_LHFAFAPJJEB = 0x172AAE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMBAOAEHEPM_TypeDefinitionIndex = 76632u;
#pragma pack(push, 1)
class FMBAOAEHEPM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172AAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAOAEHEPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAOAEHEPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBIKIDCNEPI = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_OBIKIDCNEPI { static constexpr ::std::uintptr_t rva = 0x172AAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBIKIDCNEPI"; using Fn = Fn_OBIKIDCNEPI; };
    static ::System::Single OBIKIDCNEPI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAOAEHEPM_OBIKIDCNEPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAOAEHEPM_OBIKIDCNEPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MEMFNCNBIPD = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MEMFNCNBIPD { static constexpr ::std::uintptr_t rva = 0x172AAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEMFNCNBIPD"; using Fn = Fn_MEMFNCNBIPD; };
    static ::System::Single MEMFNCNBIPD(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAOAEHEPM_MEMFNCNBIPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAOAEHEPM_MEMFNCNBIPD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FAPOOPJOEBJ = ::System::Int16 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_FAPOOPJOEBJ { static constexpr ::std::uintptr_t rva = 0x172AAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAPOOPJOEBJ"; using Fn = Fn_FAPOOPJOEBJ; };
    static ::System::Int16 FAPOOPJOEBJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAOAEHEPM_FAPOOPJOEBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAOAEHEPM_FAPOOPJOEBJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BFLIJHNDMFP = ::System::Single (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_BFLIJHNDMFP { static constexpr ::std::uintptr_t rva = 0x172AAD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFLIJHNDMFP"; using Fn = Fn_BFLIJHNDMFP; };
    static ::System::Single BFLIJHNDMFP(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAOAEHEPM_BFLIJHNDMFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAOAEHEPM_BFLIJHNDMFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCFKGLPCPOP = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_FCFKGLPCPOP { static constexpr ::std::uintptr_t rva = 0x172AADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFKGLPCPOP"; using Fn = Fn_FCFKGLPCPOP; };
    static ::System::Single FCFKGLPCPOP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAOAEHEPM_FCFKGLPCPOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAOAEHEPM_FCFKGLPCPOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LHFAFAPJJEB = ::RPG::MVector3 (*)(::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_LHFAFAPJJEB { static constexpr ::std::uintptr_t rva = 0x172AAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHFAFAPJJEB"; using Fn = Fn_LHFAFAPJJEB; };
    static ::RPG::MVector3 LHFAFAPJJEB(::System::Single a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMBAOAEHEPM_LHFAFAPJJEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(::System::Single, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMBAOAEHEPM_LHFAFAPJJEB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMBAOAEHEPM) == 0x10, "FMBAOAEHEPM size mismatch");
UNITYSDK_DIAG_POP
