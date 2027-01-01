#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBHNEDDHMFA_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5D5600)
#define DBHNEDDHMFA_MGIFJBDCLGL_OFFSET UNITYSDK_OFFSET(0xF5D5B30)
#define DBHNEDDHMFA_BFEIFDGJLMM_OFFSET UNITYSDK_OFFSET(0xF5D5B80)
#define DBHNEDDHMFA_PFNCMLGJGEH_OFFSET UNITYSDK_OFFSET(0xF5D5C30)
#define DBHNEDDHMFA_FHILHDCIHGO_OFFSET UNITYSDK_OFFSET(0xF5D5CE0)
#define DBHNEDDHMFA_OBAEPPKCMBI_OFFSET UNITYSDK_OFFSET(0xF5D5DA0)
#define DBHNEDDHMFA_CEDGEPEJGCP_OFFSET UNITYSDK_OFFSET(0xF5D5E60)
#define DBHNEDDHMFA_MLHGNGOKKNA_OFFSET UNITYSDK_OFFSET(0xF5D6060)

namespace offsets {
struct DBHNEDDHMFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81493u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LCAPAJEHGAI = 0x1FFC0u;
    static constexpr ::std::uint32_t kStatic_COCAOHGFDJC = 0x7AF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5D5600u;
    static constexpr ::std::uintptr_t kRva_MGIFJBDCLGL = 0xF5D5B30u;
    static constexpr ::std::uintptr_t kRva_BFEIFDGJLMM = 0xF5D5B80u;
    static constexpr ::std::uintptr_t kRva_PFNCMLGJGEH = 0xF5D5C30u;
    static constexpr ::std::uintptr_t kRva_FHILHDCIHGO = 0xF5D5CE0u;
    static constexpr ::std::uintptr_t kRva_OBAEPPKCMBI = 0xF5D5DA0u;
    static constexpr ::std::uintptr_t kRva_CEDGEPEJGCP = 0xF5D5E60u;
    static constexpr ::std::uintptr_t kRva_MLHGNGOKKNA = 0xF5D6060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBHNEDDHMFA_TypeDefinitionIndex = 81493u;
#pragma pack(push, 1)
class DBHNEDDHMFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::EKCCLPOBNLB>** StaticGet_LCAPAJEHGAI() noexcept {
        return reinterpret_cast<::Il2CppArray<::EKCCLPOBNLB>**>(::Il2CppClass::GetStaticFieldFromIndex(DBHNEDDHMFA_TypeDefinitionIndex, 0x1FFC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_COCAOHGFDJC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DBHNEDDHMFA_TypeDefinitionIndex, 0x7AF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5D5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHNEDDHMFA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHNEDDHMFA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MGIFJBDCLGL = ::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook_MGIFJBDCLGL { static constexpr ::std::uintptr_t rva = 0xF5D5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGIFJBDCLGL"; using Fn = Fn_MGIFJBDCLGL; };
    static ::System::Boolean MGIFJBDCLGL(::LPHINGPIEAJ* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHNEDDHMFA_MGIFJBDCLGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHNEDDHMFA_MGIFJBDCLGL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BFEIFDGJLMM = ::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook_BFEIFDGJLMM { static constexpr ::std::uintptr_t rva = 0xF5D5B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFEIFDGJLMM"; using Fn = Fn_BFEIFDGJLMM; };
    static ::System::Boolean BFEIFDGJLMM(::LPHINGPIEAJ* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHNEDDHMFA_BFEIFDGJLMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHNEDDHMFA_BFEIFDGJLMM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFNCMLGJGEH = ::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook_PFNCMLGJGEH { static constexpr ::std::uintptr_t rva = 0xF5D5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNCMLGJGEH"; using Fn = Fn_PFNCMLGJGEH; };
    static ::System::Boolean PFNCMLGJGEH(::LPHINGPIEAJ* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHNEDDHMFA_PFNCMLGJGEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHNEDDHMFA_PFNCMLGJGEH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FHILHDCIHGO = ::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook_FHILHDCIHGO { static constexpr ::std::uintptr_t rva = 0xF5D5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHILHDCIHGO"; using Fn = Fn_FHILHDCIHGO; };
    static ::System::Boolean FHILHDCIHGO(::LPHINGPIEAJ* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHNEDDHMFA_FHILHDCIHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHNEDDHMFA_FHILHDCIHGO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OBAEPPKCMBI = ::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook_OBAEPPKCMBI { static constexpr ::std::uintptr_t rva = 0xF5D5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBAEPPKCMBI"; using Fn = Fn_OBAEPPKCMBI; };
    static ::System::Boolean OBAEPPKCMBI(::LPHINGPIEAJ* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHNEDDHMFA_OBAEPPKCMBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHNEDDHMFA_OBAEPPKCMBI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CEDGEPEJGCP = ::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook_CEDGEPEJGCP { static constexpr ::std::uintptr_t rva = 0xF5D5E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDGEPEJGCP"; using Fn = Fn_CEDGEPEJGCP; };
    static ::System::Boolean CEDGEPEJGCP(::LPHINGPIEAJ* a1, ::HLJNBBHKKMI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHNEDDHMFA_CEDGEPEJGCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHNEDDHMFA_CEDGEPEJGCP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MLHGNGOKKNA = ::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_MLHGNGOKKNA { static constexpr ::std::uintptr_t rva = 0xF5D6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLHGNGOKKNA"; using Fn = Fn_MLHGNGOKKNA; };
    static ::System::Boolean MLHGNGOKKNA(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHNEDDHMFA_MLHGNGOKKNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHNEDDHMFA_MLHGNGOKKNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBHNEDDHMFA) == 0x10, "DBHNEDDHMFA size mismatch");
UNITYSDK_DIAG_POP
