#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNKBPJBFBPM_CTOR_OFFSET UNITYSDK_OFFSET(0xCA658A0)
#define MNKBPJBFBPM_BHNFEAILBCG_OFFSET UNITYSDK_OFFSET(0xCA65070)
#define MNKBPJBFBPM_GECCPLLLCBL_OFFSET UNITYSDK_OFFSET(0xCA65240)
#define MNKBPJBFBPM_JCMFCGMBINI_OFFSET UNITYSDK_OFFSET(0xCA653A0)
#define MNKBPJBFBPM_MOEJFCLJJBH_OFFSET UNITYSDK_OFFSET(0xCA65570)
#define MNKBPJBFBPM_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xCA65760)
#define MNKBPJBFBPM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCA657F0)

namespace offsets {
struct MNKBPJBFBPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81503u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADCCKDFGPKH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA658A0u;
    static constexpr ::std::uintptr_t kRva_BHNFEAILBCG = 0xCA65070u;
    static constexpr ::std::uintptr_t kRva_GECCPLLLCBL = 0xCA65240u;
    static constexpr ::std::uintptr_t kRva_JCMFCGMBINI = 0xCA653A0u;
    static constexpr ::std::uintptr_t kRva_MOEJFCLJJBH = 0xCA65570u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xCA65760u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCA657F0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNKBPJBFBPM_TypeDefinitionIndex = 81503u;
#pragma pack(push, 1)
class MNKBPJBFBPM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::LPHINGPIEAJ*>* ADCCKDFGPKH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA658A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKBPJBFBPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKBPJBFBPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHNFEAILBCG = ::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_BHNFEAILBCG { static constexpr ::std::uintptr_t rva = 0xCA65070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHNFEAILBCG"; using Fn = Fn_BHNFEAILBCG; };
    ::System::Void BHNFEAILBCG(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKBPJBFBPM_BHNFEAILBCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKBPJBFBPM_BHNFEAILBCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GECCPLLLCBL = ::LPHINGPIEAJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GECCPLLLCBL { static constexpr ::std::uintptr_t rva = 0xCA65240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GECCPLLLCBL"; using Fn = Fn_GECCPLLLCBL; };
    ::LPHINGPIEAJ* GECCPLLLCBL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKBPJBFBPM_GECCPLLLCBL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKBPJBFBPM_GECCPLLLCBL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCMFCGMBINI = ::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCMFCGMBINI { static constexpr ::std::uintptr_t rva = 0xCA653A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCMFCGMBINI"; using Fn = Fn_JCMFCGMBINI; };
    ::LPHINGPIEAJ* JCMFCGMBINI(::LPHINGPIEAJ* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKBPJBFBPM_JCMFCGMBINI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKBPJBFBPM_JCMFCGMBINI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MOEJFCLJJBH = ::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_MOEJFCLJJBH { static constexpr ::std::uintptr_t rva = 0xCA65570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOEJFCLJJBH"; using Fn = Fn_MOEJFCLJJBH; };
    ::LPHINGPIEAJ* MOEJFCLJJBH(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKBPJBFBPM_MOEJFCLJJBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPHINGPIEAJ* (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKBPJBFBPM_MOEJFCLJJBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xCA65760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKBPJBFBPM_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKBPJBFBPM_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCA657F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNKBPJBFBPM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNKBPJBFBPM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNKBPJBFBPM) == 0x18, "MNKBPJBFBPM size mismatch");
static_assert(offsetof(MNKBPJBFBPM, ADCCKDFGPKH) == 0x10, "MNKBPJBFBPM.ADCCKDFGPKH offset mismatch");
UNITYSDK_DIAG_POP
