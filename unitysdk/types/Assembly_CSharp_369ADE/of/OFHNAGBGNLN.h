#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFHNAGBGNLN_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF20600)
#define OFHNAGBGNLN_HHABKKJJGJE_OFFSET UNITYSDK_OFFSET(0xCF200D0)
#define OFHNAGBGNLN_JKICEBFMCKF_OFFSET UNITYSDK_OFFSET(0xCF20220)
#define OFHNAGBGNLN_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCF20360)

namespace offsets {
struct OFHNAGBGNLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51207u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NFPMPIGNBDJ = 0x61DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF20600u;
    static constexpr ::std::uintptr_t kRva_HHABKKJJGJE = 0xCF200D0u;
    static constexpr ::std::uintptr_t kRva_JKICEBFMCKF = 0xCF20220u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCF20360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFHNAGBGNLN_TypeDefinitionIndex = 51207u;
#pragma pack(push, 1)
class OFHNAGBGNLN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::JCDLELPLKDA*>** StaticGet_NFPMPIGNBDJ() noexcept {
        return reinterpret_cast<::Il2CppList<::JCDLELPLKDA*>**>(::Il2CppClass::GetStaticFieldFromIndex(OFHNAGBGNLN_TypeDefinitionIndex, 0x61DB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF20600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFHNAGBGNLN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFHNAGBGNLN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HHABKKJJGJE = ::System::Void (*)(::System::Action*, ::System::Single, const ::MethodInfo*);
    struct Hook_HHABKKJJGJE { static constexpr ::std::uintptr_t rva = 0xCF200D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHABKKJJGJE"; using Fn = Fn_HHABKKJJGJE; };
    static ::System::Void HHABKKJJGJE(::System::Action* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFHNAGBGNLN_HHABKKJJGJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFHNAGBGNLN_HHABKKJJGJE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JKICEBFMCKF = ::System::Void (*)(::System::Action*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JKICEBFMCKF { static constexpr ::std::uintptr_t rva = 0xCF20220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKICEBFMCKF"; using Fn = Fn_JKICEBFMCKF; };
    static ::System::Void JKICEBFMCKF(::System::Action* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFHNAGBGNLN_JKICEBFMCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFHNAGBGNLN_JKICEBFMCKF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCF20360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    static ::System::Void PAGKOAEOLKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFHNAGBGNLN_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFHNAGBGNLN_PAGKOAEOLKA_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFHNAGBGNLN) == 0x10, "OFHNAGBGNLN size mismatch");
UNITYSDK_DIAG_POP
