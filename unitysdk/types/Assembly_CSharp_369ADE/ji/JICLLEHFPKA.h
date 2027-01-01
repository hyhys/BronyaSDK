#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JICLLEHFPKA_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F6890)
#define JICLLEHFPKA_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xC0F6120)
#define JICLLEHFPKA_PKADDEPKJFN_OFFSET_2 UNITYSDK_OFFSET(0xC0F66F0)
#define JICLLEHFPKA_LAABNIGOJKJ_OFFSET UNITYSDK_OFFSET(0xC0F6580)
#define JICLLEHFPKA_ODFIFAAGBCO_OFFSET UNITYSDK_OFFSET(0xC0F65F0)
#define JICLLEHFPKA_PFNDDBOENHC_OFFSET UNITYSDK_OFFSET(0xC0F6680)

namespace offsets {
struct JICLLEHFPKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65314u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F6890u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xC0F6120u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN_2 = 0xC0F66F0u;
    static constexpr ::std::uintptr_t kRva_LAABNIGOJKJ = 0xC0F6580u;
    static constexpr ::std::uintptr_t kRva_ODFIFAAGBCO = 0xC0F65F0u;
    static constexpr ::std::uintptr_t kRva_PFNDDBOENHC = 0xC0F6680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JICLLEHFPKA_TypeDefinitionIndex = 65314u;
#pragma pack(push, 1)
class JICLLEHFPKA : public ::Il2CppObject {
public:
    using u_u_ToRelics_d_u_2 = ::JICLLEHFPKA__u_u_ToRelics_d_u_2;
    using u_u_ToTraceNodes_d_u_4 = ::JICLLEHFPKA__u_u_ToTraceNodes_d_u_4;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICLLEHFPKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICLLEHFPKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::NPCCFNJPBNL*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xC0F6120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::GIDHOABFFFP* PKADDEPKJFN(::GIDHOABFFFP* a1, ::NPCCFNJPBNL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICLLEHFPKA_PKADDEPKJFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::NPCCFNJPBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICLLEHFPKA_PKADDEPKJFN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PKADDEPKJFN_2 = ::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::LHCAJBPIHMC*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN_2 { static constexpr ::std::uintptr_t rva = 0xC0F66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN_2; };
    ::GIDHOABFFFP* PKADDEPKJFN_2(::GIDHOABFFFP* a1, ::LHCAJBPIHMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICLLEHFPKA_PKADDEPKJFN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIDHOABFFFP* (*)(void*, ::GIDHOABFFFP*, ::LHCAJBPIHMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICLLEHFPKA_PKADDEPKJFN_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAABNIGOJKJ = ::Il2CppObject* (*)(::NPCCFNJPBNL*, const ::MethodInfo*);
    struct Hook_LAABNIGOJKJ { static constexpr ::std::uintptr_t rva = 0xC0F6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAABNIGOJKJ"; using Fn = Fn_LAABNIGOJKJ; };
    static ::Il2CppObject* LAABNIGOJKJ(::NPCCFNJPBNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICLLEHFPKA_LAABNIGOJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::NPCCFNJPBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICLLEHFPKA_LAABNIGOJKJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODFIFAAGBCO = ::GJABEBPIGDN* (*)(::NPCCFNJPBNL*, const ::MethodInfo*);
    struct Hook_ODFIFAAGBCO { static constexpr ::std::uintptr_t rva = 0xC0F65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODFIFAAGBCO"; using Fn = Fn_ODFIFAAGBCO; };
    static ::GJABEBPIGDN* ODFIFAAGBCO(::NPCCFNJPBNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICLLEHFPKA_ODFIFAAGBCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJABEBPIGDN* (*)(::NPCCFNJPBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICLLEHFPKA_ODFIFAAGBCO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PFNDDBOENHC = ::Il2CppObject* (*)(::NPCCFNJPBNL*, const ::MethodInfo*);
    struct Hook_PFNDDBOENHC { static constexpr ::std::uintptr_t rva = 0xC0F6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNDDBOENHC"; using Fn = Fn_PFNDDBOENHC; };
    static ::Il2CppObject* PFNDDBOENHC(::NPCCFNJPBNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JICLLEHFPKA_PFNDDBOENHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::NPCCFNJPBNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JICLLEHFPKA_PFNDDBOENHC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JICLLEHFPKA) == 0x10, "JICLLEHFPKA size mismatch");
UNITYSDK_DIAG_POP
