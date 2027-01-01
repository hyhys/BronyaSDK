#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FKBFJCPLPCI_CCTOR_OFFSET UNITYSDK_OFFSET(0x17240700)
#define FKBFJCPLPCI_AAJAMICCKJC_OFFSET UNITYSDK_OFFSET(0x17240260)
#define FKBFJCPLPCI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17240330)
#define FKBFJCPLPCI_FMPAOKGPMNG_OFFSET UNITYSDK_OFFSET(0x17240460)
#define FKBFJCPLPCI_CNDGOAAODLF_OFFSET UNITYSDK_OFFSET(0x172405E0)

namespace offsets {
struct FKBFJCPLPCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53963u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ONANKDBEFFM = 0x39F10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17240700u;
    static constexpr ::std::uintptr_t kRva_AAJAMICCKJC = 0x17240260u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17240330u;
    static constexpr ::std::uintptr_t kRva_FMPAOKGPMNG = 0x17240460u;
    static constexpr ::std::uintptr_t kRva_CNDGOAAODLF = 0x172405E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKBFJCPLPCI_TypeDefinitionIndex = 53963u;
#pragma pack(push, 1)
class FKBFJCPLPCI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_ONANKDBEFFM() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(FKBFJCPLPCI_TypeDefinitionIndex, 0x39F10u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17240700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBFJCPLPCI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBFJCPLPCI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AAJAMICCKJC = ::System::Boolean (*)(::RPG::SimpRTX::SimpRTXDiagnosticKind, ::System::Int64, const ::MethodInfo*);
    struct Hook_AAJAMICCKJC { static constexpr ::std::uintptr_t rva = 0x17240260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAJAMICCKJC"; using Fn = Fn_AAJAMICCKJC; };
    static ::System::Boolean AAJAMICCKJC(::RPG::SimpRTX::SimpRTXDiagnosticKind a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBFJCPLPCI_AAJAMICCKJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::SimpRTX::SimpRTXDiagnosticKind, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBFJCPLPCI_AAJAMICCKJC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(::RPG::SimpRTX::SimpRTXDiagnosticKind, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17240330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(::RPG::SimpRTX::SimpRTXDiagnosticKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBFJCPLPCI_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::SimpRTX::SimpRTXDiagnosticKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBFJCPLPCI_PJPFIHFAHGO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FMPAOKGPMNG = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_FMPAOKGPMNG { static constexpr ::std::uintptr_t rva = 0x17240460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPAOKGPMNG"; using Fn = Fn_FMPAOKGPMNG; };
    static ::System::Void FMPAOKGPMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBFJCPLPCI_FMPAOKGPMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBFJCPLPCI_FMPAOKGPMNG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CNDGOAAODLF = ::Il2CppArray<::Il2CppObject*>* (*)(const ::MethodInfo*);
    struct Hook_CNDGOAAODLF { static constexpr ::std::uintptr_t rva = 0x172405E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNDGOAAODLF"; using Fn = Fn_CNDGOAAODLF; };
    static ::Il2CppArray<::Il2CppObject*>* CNDGOAAODLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBFJCPLPCI_CNDGOAAODLF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBFJCPLPCI_CNDGOAAODLF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKBFJCPLPCI) == 0x10, "FKBFJCPLPCI size mismatch");
UNITYSDK_DIAG_POP
