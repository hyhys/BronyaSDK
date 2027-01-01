#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMPMNGJPDNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x178689F0)
#define HMPMNGJPDNJ_TRYGETCANDIDATES_OFFSET UNITYSDK_OFFSET(0x17868A00)

namespace offsets {
struct HMPMNGJPDNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81613u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EDADPGAAKNI = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178689F0u;
    static constexpr ::std::uintptr_t kRva_TryGetCandidates = 0x17868A00u;
    static constexpr int kSlot_TryGetCandidates = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMPMNGJPDNJ_TypeDefinitionIndex = 81613u;
#pragma pack(push, 1)
class HMPMNGJPDNJ : public ::Il2CppObject {
public:
    ::LPHINGPIEAJ* EDADPGAAKNI; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178689F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::LPHINGPIEAJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPMNGJPDNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPMNGJPDNJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetCandidates = ::System::Boolean (*)(void*, ::KBPCJPHHOPC**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_TryGetCandidates { static constexpr ::std::uintptr_t rva = 0x17868A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryGetCandidates"; using Fn = Fn_TryGetCandidates; };
    ::System::Boolean TryGetCandidates(::KBPCJPHHOPC** a1, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMPMNGJPDNJ_TRYGETCANDIDATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KBPCJPHHOPC**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMPMNGJPDNJ_TRYGETCANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetCandidates(::KBPCJPHHOPC** a1, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMPMNGJPDNJ) == 0x20, "HMPMNGJPDNJ size mismatch");
static_assert(offsetof(HMPMNGJPDNJ, EDADPGAAKNI) == 0x10, "HMPMNGJPDNJ.EDADPGAAKNI offset mismatch");
static_assert(offsetof(HMPMNGJPDNJ, PDENFEFCAGN) == 0x18, "HMPMNGJPDNJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
