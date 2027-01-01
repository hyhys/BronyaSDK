#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAFHPNECPHG_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F60F0)
#define KAFHPNECPHG_TRYGETCANDIDATES_OFFSET UNITYSDK_OFFSET(0xC1F6100)
#define KAFHPNECPHG_MJKLLABIFAI_OFFSET UNITYSDK_OFFSET(0xC1F66C0)
#define KAFHPNECPHG_ALPMJKOKMHJ_OFFSET UNITYSDK_OFFSET(0xC1F6760)

namespace offsets {
struct KAFHPNECPHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81614u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F60F0u;
    static constexpr ::std::uintptr_t kRva_TryGetCandidates = 0xC1F6100u;
    static constexpr int kSlot_TryGetCandidates = 4;
    static constexpr ::std::uintptr_t kRva_MJKLLABIFAI = 0xC1F66C0u;
    static constexpr int kSlot_MJKLLABIFAI = 5;
    static constexpr ::std::uintptr_t kRva_ALPMJKOKMHJ = 0xC1F6760u;
    static constexpr int kSlot_ALPMJKOKMHJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAFHPNECPHG_TypeDefinitionIndex = 81614u;
#pragma pack(push, 1)
class KAFHPNECPHG : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFHPNECPHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFHPNECPHG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetCandidates = ::System::Boolean (*)(void*, ::FEFLMKBBDLO*, ::JKOOAIOBGHP**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_TryGetCandidates { static constexpr ::std::uintptr_t rva = 0xC1F6100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TryGetCandidates"; using Fn = Fn_TryGetCandidates; };
    ::System::Boolean TryGetCandidates(::FEFLMKBBDLO* a1, ::JKOOAIOBGHP** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFHPNECPHG_TRYGETCANDIDATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FEFLMKBBDLO*, ::JKOOAIOBGHP**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFHPNECPHG_TRYGETCANDIDATES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetCandidates(::FEFLMKBBDLO* a1, ::JKOOAIOBGHP** a2, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_MJKLLABIFAI = ::System::Boolean (*)(void*, ::FEFLMKBBDLO*, ::LPHINGPIEAJ*, ::Il2CppObject**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*);
    struct Hook_MJKLLABIFAI { static constexpr ::std::uintptr_t rva = 0xC1F66C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MJKLLABIFAI"; using Fn = Fn_MJKLLABIFAI; };
    ::System::Boolean MJKLLABIFAI(::FEFLMKBBDLO* a1, ::LPHINGPIEAJ* a2, ::Il2CppObject** a3, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFHPNECPHG_MJKLLABIFAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FEFLMKBBDLO*, ::LPHINGPIEAJ*, ::Il2CppObject**, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFHPNECPHG_MJKLLABIFAI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MJKLLABIFAI(::FEFLMKBBDLO* a1, ::LPHINGPIEAJ* a2, ::Il2CppObject** a3, ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_ALPMJKOKMHJ = ::System::Int32 (*)(void*, ::LPHINGPIEAJ*, ::MBJGGCCKIOC*, ::LPHINGPIEAJ*, ::MBJGGCCKIOC*, const ::MethodInfo*);
    struct Hook_ALPMJKOKMHJ { static constexpr ::std::uintptr_t rva = 0xC1F6760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ALPMJKOKMHJ"; using Fn = Fn_ALPMJKOKMHJ; };
    ::System::Int32 ALPMJKOKMHJ(::LPHINGPIEAJ* a1, ::MBJGGCCKIOC* a2, ::LPHINGPIEAJ* a3, ::MBJGGCCKIOC* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFHPNECPHG_ALPMJKOKMHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LPHINGPIEAJ*, ::MBJGGCCKIOC*, ::LPHINGPIEAJ*, ::MBJGGCCKIOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFHPNECPHG_ALPMJKOKMHJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Int32 CallVirtual_ALPMJKOKMHJ(::LPHINGPIEAJ* a1, ::MBJGGCCKIOC* a2, ::LPHINGPIEAJ* a3, ::MBJGGCCKIOC* a4) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAFHPNECPHG) == 0x18, "KAFHPNECPHG size mismatch");
static_assert(offsetof(KAFHPNECPHG, PDENFEFCAGN) == 0x10, "KAFHPNECPHG.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
