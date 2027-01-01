#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFCBBIKNPPI_IIEOHMBJCNF_OFFSET UNITYSDK_OFFSET(0xC072F50)
#define JFCBBIKNPPI_LIMKHPGCOFC_OFFSET UNITYSDK_OFFSET(0xC073120)
#define JFCBBIKNPPI_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC073180)
#define JFCBBIKNPPI_NAJOPNMPHPF_OFFSET UNITYSDK_OFFSET(0xC072FA0)

namespace offsets {
struct JFCBBIKNPPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76438u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DLKCJBEMHAK = 0x167F0u;
    static constexpr ::std::uint32_t kStatic_KAIAKGGNICG = 0x167F1u;
    static constexpr ::std::uint32_t kStatic_MEIFCCODPAC = 0x167F2u;
    static constexpr ::std::uint32_t kStatic_PKEINFHJKOC = 0x167F3u;
    static constexpr ::std::uint32_t kStatic_EENMLGGAILM = 0x167F4u;
    static constexpr ::std::uintptr_t kRva_IIEOHMBJCNF = 0xC072F50u;
    static constexpr ::std::uintptr_t kRva_LIMKHPGCOFC = 0xC073120u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC073180u;
    static constexpr ::std::uintptr_t kRva_NAJOPNMPHPF = 0xC072FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFCBBIKNPPI_TypeDefinitionIndex = 76438u;
#pragma pack(push, 1)
class JFCBBIKNPPI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_DLKCJBEMHAK() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JFCBBIKNPPI_TypeDefinitionIndex, 0x167F0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_KAIAKGGNICG() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JFCBBIKNPPI_TypeDefinitionIndex, 0x167F1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_MEIFCCODPAC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JFCBBIKNPPI_TypeDefinitionIndex, 0x167F2u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_PKEINFHJKOC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JFCBBIKNPPI_TypeDefinitionIndex, 0x167F3u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EENMLGGAILM() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JFCBBIKNPPI_TypeDefinitionIndex, 0x167F4u));
    }
    using Fn_IIEOHMBJCNF = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_IIEOHMBJCNF { static constexpr ::std::uintptr_t rva = 0xC072F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIEOHMBJCNF"; using Fn = Fn_IIEOHMBJCNF; };
    static ::System::Void IIEOHMBJCNF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFCBBIKNPPI_IIEOHMBJCNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFCBBIKNPPI_IIEOHMBJCNF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LIMKHPGCOFC = ::System::Void (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LIMKHPGCOFC { static constexpr ::std::uintptr_t rva = 0xC073120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIMKHPGCOFC"; using Fn = Fn_LIMKHPGCOFC; };
    static ::System::Void LIMKHPGCOFC(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFCBBIKNPPI_LIMKHPGCOFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFCBBIKNPPI_LIMKHPGCOFC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC073180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    static ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFCBBIKNPPI_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFCBBIKNPPI_KHGIKBFDLFB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NAJOPNMPHPF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_NAJOPNMPHPF { static constexpr ::std::uintptr_t rva = 0xC072FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJOPNMPHPF"; using Fn = Fn_NAJOPNMPHPF; };
    static ::System::Void NAJOPNMPHPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFCBBIKNPPI_NAJOPNMPHPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFCBBIKNPPI_NAJOPNMPHPF_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFCBBIKNPPI) == 0x10, "JFCBBIKNPPI size mismatch");
UNITYSDK_DIAG_POP
