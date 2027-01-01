#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bb/BBJEGNKOGDK__CMEPGOFNDOG.h"
#include "unitysdk/types/Sofa_Core_006D2D/oj/OJIMGEEODMI__POMHEIOHOEO.h"

#define OJIMGEEODMI_BOPKPIJJLJA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2D7D0)
#define OJIMGEEODMI_BOPKPIJJLJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E2F650)

namespace offsets {
struct OJIMGEEODMI__BOPKPIJJLJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45997u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFMPPLMONHC = 0x10u;
    static constexpr ::std::size_t kField_FFDPMDHKEMA = 0x20u;
    static constexpr ::std::size_t kField_BLCBPEFHBFO = 0x28u;
    static constexpr ::std::size_t kField_EEEADNNAHEJ = 0x30u;
    static constexpr ::std::size_t kField_FEIPPMEBMJB = 0x38u;
    static constexpr ::std::size_t kField_BDLKKELIFEA = 0x40u;
    static constexpr ::std::size_t kField_POAOFKINNNG = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E2D7D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E2F650u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJIMGEEODMI__BOPKPIJJLJA_TypeDefinitionIndex = 45997u;
#pragma pack(push, 1)
class OJIMGEEODMI__BOPKPIJJLJA : public ::Il2CppObject {
public:
    ::BBJEGNKOGDK__CMEPGOFNDOG NFMPPLMONHC; // 0x10
    ::OJIMGEEODMI__ADKAPNGKHKK* FFDPMDHKEMA; // 0x20
    ::OJIMGEEODMI* BLCBPEFHBFO; // 0x28
    ::System::Type* EEEADNNAHEJ; // 0x30
    ::OJIMGEEODMI__ADKAPNGKHKK* FEIPPMEBMJB; // 0x38
    ::OJIMGEEODMI__POMHEIOHOEO BDLKKELIFEA; // 0x40
    ::KKCCNFKPHBD* POAOFKINNNG; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OJIMGEEODMI*, ::BBJEGNKOGDK__CMEPGOFNDOG, ::KKCCNFKPHBD*, ::System::Type*, ::OJIMGEEODMI__ADKAPNGKHKK*, ::OJIMGEEODMI__POMHEIOHOEO, ::OJIMGEEODMI__ADKAPNGKHKK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E2D7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OJIMGEEODMI* a1, ::BBJEGNKOGDK__CMEPGOFNDOG a2, ::KKCCNFKPHBD* a3, ::System::Type* a4, ::OJIMGEEODMI__ADKAPNGKHKK* a5, ::OJIMGEEODMI__POMHEIOHOEO a6, ::OJIMGEEODMI__ADKAPNGKHKK* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIMGEEODMI_BOPKPIJJLJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OJIMGEEODMI*, ::BBJEGNKOGDK__CMEPGOFNDOG, ::KKCCNFKPHBD*, ::System::Type*, ::OJIMGEEODMI__ADKAPNGKHKK*, ::OJIMGEEODMI__POMHEIOHOEO, ::OJIMGEEODMI__ADKAPNGKHKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIMGEEODMI_BOPKPIJJLJA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E2F650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJIMGEEODMI_BOPKPIJJLJA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJIMGEEODMI_BOPKPIJJLJA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJIMGEEODMI__BOPKPIJJLJA) == 0x60, "OJIMGEEODMI__BOPKPIJJLJA size mismatch");
static_assert(offsetof(OJIMGEEODMI__BOPKPIJJLJA, NFMPPLMONHC) == 0x10, "OJIMGEEODMI__BOPKPIJJLJA.NFMPPLMONHC offset mismatch");
static_assert(offsetof(OJIMGEEODMI__BOPKPIJJLJA, FFDPMDHKEMA) == 0x20, "OJIMGEEODMI__BOPKPIJJLJA.FFDPMDHKEMA offset mismatch");
static_assert(offsetof(OJIMGEEODMI__BOPKPIJJLJA, BLCBPEFHBFO) == 0x28, "OJIMGEEODMI__BOPKPIJJLJA.BLCBPEFHBFO offset mismatch");
static_assert(offsetof(OJIMGEEODMI__BOPKPIJJLJA, EEEADNNAHEJ) == 0x30, "OJIMGEEODMI__BOPKPIJJLJA.EEEADNNAHEJ offset mismatch");
static_assert(offsetof(OJIMGEEODMI__BOPKPIJJLJA, FEIPPMEBMJB) == 0x38, "OJIMGEEODMI__BOPKPIJJLJA.FEIPPMEBMJB offset mismatch");
static_assert(offsetof(OJIMGEEODMI__BOPKPIJJLJA, BDLKKELIFEA) == 0x40, "OJIMGEEODMI__BOPKPIJJLJA.BDLKKELIFEA offset mismatch");
static_assert(offsetof(OJIMGEEODMI__BOPKPIJJLJA, POAOFKINNNG) == 0x58, "OJIMGEEODMI__BOPKPIJJLJA.POAOFKINNNG offset mismatch");
UNITYSDK_DIAG_POP
