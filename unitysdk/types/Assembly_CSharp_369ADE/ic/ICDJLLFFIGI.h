#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICDJLLFFIGI_CTOR_OFFSET UNITYSDK_OFFSET(0x1793C4F0)
#define ICDJLLFFIGI_TRYGETCANDIDATES_OFFSET UNITYSDK_OFFSET(0x1793C500)

namespace offsets {
struct ICDJLLFFIGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81616u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_EMCPIPKEPBD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1793C4F0u;
    static constexpr ::std::uintptr_t kRva_TryGetCandidates = 0x1793C500u;
    static constexpr int kSlot_TryGetCandidates = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICDJLLFFIGI_TypeDefinitionIndex = 81616u;
#pragma pack(push, 1)
class ICDJLLFFIGI : public ::Il2CppObject {
public:
    ::LPHINGPIEAJ* OJAHLJGABMJ; // 0x10
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x18
    ::System::Int32 EMCPIPKEPBD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1793C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::LPHINGPIEAJ* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDJLLFFIGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::LPHINGPIEAJ*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDJLLFFIGI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetCandidates = ::System::Boolean (*)(void*, ::FEFLMKBBDLO*, ::JKOOAIOBGHP**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_TryGetCandidates { static constexpr ::std::uintptr_t rva = 0x1793C500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TryGetCandidates"; using Fn = Fn_TryGetCandidates; };
    ::System::Boolean TryGetCandidates(::FEFLMKBBDLO* a1, ::JKOOAIOBGHP** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICDJLLFFIGI_TRYGETCANDIDATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FEFLMKBBDLO*, ::JKOOAIOBGHP**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICDJLLFFIGI_TRYGETCANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetCandidates(::FEFLMKBBDLO* a1, ::JKOOAIOBGHP** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICDJLLFFIGI) == 0x28, "ICDJLLFFIGI size mismatch");
static_assert(offsetof(ICDJLLFFIGI, OJAHLJGABMJ) == 0x10, "ICDJLLFFIGI.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(ICDJLLFFIGI, PDENFEFCAGN) == 0x18, "ICDJLLFFIGI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ICDJLLFFIGI, EMCPIPKEPBD) == 0x20, "ICDJLLFFIGI.EMCPIPKEPBD offset mismatch");
UNITYSDK_DIAG_POP
