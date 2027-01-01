#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCIFDHMKADE__MOLGFOGEGHP.h"

#define BCIFDHMKADE_PPJAIBFALHM_CTOR_OFFSET UNITYSDK_OFFSET(0xBB09F40)
#define BCIFDHMKADE_PPJAIBFALHM_POAACIDJOKM_OFFSET UNITYSDK_OFFSET(0xBB0B300)

namespace offsets {
struct BCIFDHMKADE__PPJAIBFALHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83279u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB09F40u;
    static constexpr ::std::uintptr_t kRva_POAACIDJOKM = 0xBB0B300u;
    static constexpr int kSlot_POAACIDJOKM = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIFDHMKADE__PPJAIBFALHM_TypeDefinitionIndex = 83279u;
#pragma pack(push, 1)
class BCIFDHMKADE__PPJAIBFALHM : public ::BCIFDHMKADE__MOLGFOGEGHP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BCIFDHMKADE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB09F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BCIFDHMKADE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_PPJAIBFALHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCIFDHMKADE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_PPJAIBFALHM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POAACIDJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POAACIDJOKM { static constexpr ::std::uintptr_t rva = 0xBB0B300u; static constexpr int slot = 9; static constexpr ::std::string_view name = "POAACIDJOKM"; using Fn = Fn_POAACIDJOKM; };
    ::System::Void POAACIDJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIFDHMKADE_PPJAIBFALHM_POAACIDJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIFDHMKADE_PPJAIBFALHM_POAACIDJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_POAACIDJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIFDHMKADE__PPJAIBFALHM) == 0x20, "BCIFDHMKADE__PPJAIBFALHM size mismatch");
UNITYSDK_DIAG_POP
