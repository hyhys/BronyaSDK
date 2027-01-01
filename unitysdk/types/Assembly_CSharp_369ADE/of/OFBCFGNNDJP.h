#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFBCFGNNDJP_CTOR_OFFSET UNITYSDK_OFFSET(0xCF161A0)
#define OFBCFGNNDJP_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0xCF16200)
#define OFBCFGNNDJP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xCF16360)
#define OFBCFGNNDJP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCF163E0)
#define OFBCFGNNDJP_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xCF164A0)
#define OFBCFGNNDJP_OHJPCAPBGLJ_OFFSET UNITYSDK_OFFSET(0xCF16520)
#define OFBCFGNNDJP_MBCKHKAIAMI_OFFSET UNITYSDK_OFFSET(0xCF165B0)
#define OFBCFGNNDJP_NCOLBFBALEJ_OFFSET UNITYSDK_OFFSET(0xCF16290)

namespace offsets {
struct OFBCFGNNDJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77101u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHNIPOOJLJE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF161A0u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0xCF16200u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xCF16360u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCF163E0u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0xCF164A0u;
    static constexpr ::std::uintptr_t kRva_OHJPCAPBGLJ = 0xCF16520u;
    static constexpr ::std::uintptr_t kRva_MBCKHKAIAMI = 0xCF165B0u;
    static constexpr ::std::uintptr_t kRva_NCOLBFBALEJ = 0xCF16290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFBCFGNNDJP_TypeDefinitionIndex = 77101u;
#pragma pack(push, 1)
class OFBCFGNNDJP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int64>* OHNIPOOJLJE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF161A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBCFGNNDJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBCFGNNDJP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0xCF16200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBCFGNNDJP_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBCFGNNDJP_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xCF16360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::System::Boolean ACMKLFOMPFC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBCFGNNDJP_ACMKLFOMPFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBCFGNNDJP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCF163E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBCFGNNDJP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBCFGNNDJP_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0xCF164A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBCFGNNDJP_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBCFGNNDJP_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OHJPCAPBGLJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OHJPCAPBGLJ { static constexpr ::std::uintptr_t rva = 0xCF16520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHJPCAPBGLJ"; using Fn = Fn_OHJPCAPBGLJ; };
    ::System::Boolean OHJPCAPBGLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBCFGNNDJP_OHJPCAPBGLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBCFGNNDJP_OHJPCAPBGLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBCKHKAIAMI = ::System::Boolean (*)(void*, ::OFBCFGNNDJP*, const ::MethodInfo*);
    struct Hook_MBCKHKAIAMI { static constexpr ::std::uintptr_t rva = 0xCF165B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCKHKAIAMI"; using Fn = Fn_MBCKHKAIAMI; };
    ::System::Boolean MBCKHKAIAMI(::OFBCFGNNDJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBCFGNNDJP_MBCKHKAIAMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OFBCFGNNDJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBCFGNNDJP_MBCKHKAIAMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCOLBFBALEJ = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NCOLBFBALEJ { static constexpr ::std::uintptr_t rva = 0xCF16290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCOLBFBALEJ"; using Fn = Fn_NCOLBFBALEJ; };
    ::System::Void NCOLBFBALEJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFBCFGNNDJP_NCOLBFBALEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFBCFGNNDJP_NCOLBFBALEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFBCFGNNDJP) == 0x18, "OFBCFGNNDJP size mismatch");
static_assert(offsetof(OFBCFGNNDJP, OHNIPOOJLJE) == 0x10, "OFBCFGNNDJP.OHNIPOOJLJE offset mismatch");
UNITYSDK_DIAG_POP
