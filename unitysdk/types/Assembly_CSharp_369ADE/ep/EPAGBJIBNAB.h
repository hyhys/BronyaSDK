#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPAGBJIBNAB_BFGOLGGEKOD_OFFSET UNITYSDK_OFFSET(0x16FB61D0)
#define EPAGBJIBNAB_ECCEMBIIJPF_OFFSET UNITYSDK_OFFSET(0x16FB6220)
#define EPAGBJIBNAB_EKIBPAHKBCJ_OFFSET UNITYSDK_OFFSET(0x16FA6990)
#define EPAGBJIBNAB_NDDLEBHBDEF_OFFSET UNITYSDK_OFFSET(0x16FB6350)

namespace offsets {
struct EPAGBJIBNAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82647u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BFGOLGGEKOD = 0x16FB61D0u;
    static constexpr ::std::uintptr_t kRva_ECCEMBIIJPF = 0x16FB6220u;
    static constexpr ::std::uintptr_t kRva_EKIBPAHKBCJ = 0x16FA6990u;
    static constexpr ::std::uintptr_t kRva_NDDLEBHBDEF = 0x16FB6350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPAGBJIBNAB_TypeDefinitionIndex = 82647u;
#pragma pack(push, 1)
class EPAGBJIBNAB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BFGOLGGEKOD = ::System::Int32 (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_BFGOLGGEKOD { static constexpr ::std::uintptr_t rva = 0x16FB61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFGOLGGEKOD"; using Fn = Fn_BFGOLGGEKOD; };
    static ::System::Int32 BFGOLGGEKOD(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAGBJIBNAB_BFGOLGGEKOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAGBJIBNAB_BFGOLGGEKOD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ECCEMBIIJPF = ::AOPFJGOELGI* (*)(::BCEJIEJPDFN*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ECCEMBIIJPF { static constexpr ::std::uintptr_t rva = 0x16FB6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECCEMBIIJPF"; using Fn = Fn_ECCEMBIIJPF; };
    static ::AOPFJGOELGI* ECCEMBIIJPF(::BCEJIEJPDFN* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAGBJIBNAB_ECCEMBIIJPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(::BCEJIEJPDFN*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAGBJIBNAB_ECCEMBIIJPF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EKIBPAHKBCJ = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_EKIBPAHKBCJ { static constexpr ::std::uintptr_t rva = 0x16FA6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKIBPAHKBCJ"; using Fn = Fn_EKIBPAHKBCJ; };
    static ::System::Boolean EKIBPAHKBCJ(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAGBJIBNAB_EKIBPAHKBCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAGBJIBNAB_EKIBPAHKBCJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NDDLEBHBDEF = ::System::Single (*)(::AOPFJGOELGI*, ::LLAJMFHDHNK*, const ::MethodInfo*);
    struct Hook_NDDLEBHBDEF { static constexpr ::std::uintptr_t rva = 0x16FB6350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDDLEBHBDEF"; using Fn = Fn_NDDLEBHBDEF; };
    static ::System::Single NDDLEBHBDEF(::AOPFJGOELGI* a1, ::LLAJMFHDHNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPAGBJIBNAB_NDDLEBHBDEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::AOPFJGOELGI*, ::LLAJMFHDHNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPAGBJIBNAB_NDDLEBHBDEF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPAGBJIBNAB) == 0x10, "EPAGBJIBNAB size mismatch");
UNITYSDK_DIAG_POP
