#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OONKKNLPGCF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F35C820)
#define OONKKNLPGCF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F35C6D0)

namespace offsets {
struct OONKKNLPGCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12426u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FACDDCMCMIP = 0x10u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x18u;
    static constexpr ::std::size_t kField_KJIFHEPDMEI = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F35C820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F35C6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OONKKNLPGCF_TypeDefinitionIndex = 12426u;
#pragma pack(push, 1)
class OONKKNLPGCF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FACDDCMCMIP; // 0x10
    ::System::UInt32 AAGKEBFHLMC; // 0x18
    ::System::UInt32 KJIFHEPDMEI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F35C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OONKKNLPGCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OONKKNLPGCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OONKKNLPGCF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F35C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OONKKNLPGCF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OONKKNLPGCF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OONKKNLPGCF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OONKKNLPGCF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OONKKNLPGCF) == 0x20, "OONKKNLPGCF size mismatch");
static_assert(offsetof(OONKKNLPGCF, FACDDCMCMIP) == 0x10, "OONKKNLPGCF.FACDDCMCMIP offset mismatch");
static_assert(offsetof(OONKKNLPGCF, AAGKEBFHLMC) == 0x18, "OONKKNLPGCF.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(OONKKNLPGCF, KJIFHEPDMEI) == 0x1C, "OONKKNLPGCF.KJIFHEPDMEI offset mismatch");
UNITYSDK_DIAG_POP
