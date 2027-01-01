#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NENKIHNDBKD_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF1690)
#define NENKIHNDBKD_FBCHIEODBOG_OFFSET UNITYSDK_OFFSET(0xCBF16A0)
#define NENKIHNDBKD_BJPKMLOAPKI_OFFSET UNITYSDK_OFFSET(0xCBF1760)

namespace offsets {
struct NENKIHNDBKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84846u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF1690u;
    static constexpr ::std::uintptr_t kRva_FBCHIEODBOG = 0xCBF16A0u;
    static constexpr int kSlot_FBCHIEODBOG = 4;
    static constexpr ::std::uintptr_t kRva_BJPKMLOAPKI = 0xCBF1760u;
    static constexpr int kSlot_BJPKMLOAPKI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NENKIHNDBKD_TypeDefinitionIndex = 84846u;
#pragma pack(push, 1)
class NENKIHNDBKD : public ::Il2CppObject {
public:
    using m_IterateLevelConfigs_d_u_4 = ::NENKIHNDBKD__m_IterateLevelConfigs_d_u_4;
    ::DBDOGMDHDKO* CEFLLELKFOP; // 0x10
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::DBDOGMDHDKO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::DBDOGMDHDKO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::DBDOGMDHDKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FBCHIEODBOG = ::EGBIFFCBKEH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FBCHIEODBOG { static constexpr ::std::uintptr_t rva = 0xCBF16A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FBCHIEODBOG"; using Fn = Fn_FBCHIEODBOG; };
    ::EGBIFFCBKEH* FBCHIEODBOG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_FBCHIEODBOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EGBIFFCBKEH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_FBCHIEODBOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EGBIFFCBKEH* CallVirtual_FBCHIEODBOG(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::EGBIFFCBKEH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BJPKMLOAPKI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BJPKMLOAPKI { static constexpr ::std::uintptr_t rva = 0xCBF1760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJPKMLOAPKI"; using Fn = Fn_BJPKMLOAPKI; };
    ::Il2CppObject* BJPKMLOAPKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NENKIHNDBKD_BJPKMLOAPKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NENKIHNDBKD_BJPKMLOAPKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BJPKMLOAPKI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NENKIHNDBKD) == 0x20, "NENKIHNDBKD size mismatch");
static_assert(offsetof(NENKIHNDBKD, CEFLLELKFOP) == 0x10, "NENKIHNDBKD.CEFLLELKFOP offset mismatch");
static_assert(offsetof(NENKIHNDBKD, OMLAHOMDEID) == 0x18, "NENKIHNDBKD.OMLAHOMDEID offset mismatch");
UNITYSDK_DIAG_POP
