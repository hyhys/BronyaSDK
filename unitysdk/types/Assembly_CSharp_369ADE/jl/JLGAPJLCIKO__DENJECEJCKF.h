#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JLGAPJLCIKO_DENJECEJCKF_CTOR_OFFSET UNITYSDK_OFFSET(0xC15F730)
#define JLGAPJLCIKO_DENJECEJCKF_EQUALS_OFFSET UNITYSDK_OFFSET(0xC1604D0)
#define JLGAPJLCIKO_DENJECEJCKF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC1605E0)

namespace offsets {
struct JLGAPJLCIKO__DENJECEJCKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73876u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBJELCENFHF = 0x10u;
    static constexpr ::std::size_t kField_KMMCOHGOHOB = 0x18u;
    static constexpr ::std::size_t kField_FGEIIMDCHPF = 0x20u;
    static constexpr ::std::size_t kField_CDLEHPFGKHC = 0x28u;
    static constexpr ::std::size_t kField_NGEHNIIOACO = 0x34u;
    static constexpr ::std::size_t kField_DLGIKPLGHGL = 0x40u;
    static constexpr ::std::size_t kField_HMAGPLNGNMP = 0x44u;
    static constexpr ::std::size_t kField_NPHAFNPMMDF = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC15F730u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC1604D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC1605E0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLGAPJLCIKO__DENJECEJCKF_TypeDefinitionIndex = 73876u;
#pragma pack(push, 1)
class JLGAPJLCIKO__DENJECEJCKF : public ::Il2CppObject {
public:
    ::JLGAPJLCIKO__DENJECEJCKF* PBJELCENFHF; // 0x10
    ::JLGAPJLCIKO__OEEHICJBBLP* KMMCOHGOHOB; // 0x18
    ::JLGAPJLCIKO__DENJECEJCKF* FGEIIMDCHPF; // 0x20
    ::UnityEngine::Vector3 CDLEHPFGKHC; // 0x28
    ::UnityEngine::Vector3 NGEHNIIOACO; // 0x34
    ::System::Int32 DLGIKPLGHGL; // 0x40
    ::UnityEngine::Vector2 HMAGPLNGNMP; // 0x44
    ::UnityEngine::Vector3 NPHAFNPMMDF; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC15F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_DENJECEJCKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_DENJECEJCKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC1604D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_DENJECEJCKF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_DENJECEJCKF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC1605E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_DENJECEJCKF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_DENJECEJCKF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLGAPJLCIKO__DENJECEJCKF) == 0x58, "JLGAPJLCIKO__DENJECEJCKF size mismatch");
static_assert(offsetof(JLGAPJLCIKO__DENJECEJCKF, PBJELCENFHF) == 0x10, "JLGAPJLCIKO__DENJECEJCKF.PBJELCENFHF offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DENJECEJCKF, KMMCOHGOHOB) == 0x18, "JLGAPJLCIKO__DENJECEJCKF.KMMCOHGOHOB offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DENJECEJCKF, FGEIIMDCHPF) == 0x20, "JLGAPJLCIKO__DENJECEJCKF.FGEIIMDCHPF offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DENJECEJCKF, CDLEHPFGKHC) == 0x28, "JLGAPJLCIKO__DENJECEJCKF.CDLEHPFGKHC offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DENJECEJCKF, NGEHNIIOACO) == 0x34, "JLGAPJLCIKO__DENJECEJCKF.NGEHNIIOACO offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DENJECEJCKF, DLGIKPLGHGL) == 0x40, "JLGAPJLCIKO__DENJECEJCKF.DLGIKPLGHGL offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DENJECEJCKF, HMAGPLNGNMP) == 0x44, "JLGAPJLCIKO__DENJECEJCKF.HMAGPLNGNMP offset mismatch");
static_assert(offsetof(JLGAPJLCIKO__DENJECEJCKF, NPHAFNPMMDF) == 0x4C, "JLGAPJLCIKO__DENJECEJCKF.NPHAFNPMMDF offset mismatch");
UNITYSDK_DIAG_POP
