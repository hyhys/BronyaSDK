#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GEEOPFIMJEM.h"

#define ADMFPAJJPIF_CTOR_OFFSET UNITYSDK_OFFSET(0xBAFA220)
#define ADMFPAJJPIF_CCTOR_OFFSET UNITYSDK_OFFSET(0xBAFA2A0)
#define ADMFPAJJPIF_JOLDDCGIKIL_OFFSET UNITYSDK_OFFSET(0xBAF9F40)
#define ADMFPAJJPIF_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xBAFA190)

namespace offsets {
struct ADMFPAJJPIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77107u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEHHICMOFIE = 0x10u;
    static constexpr ::std::uint32_t kStatic_OEHLFICEHCO = 0x20010u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAFA220u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBAFA2A0u;
    static constexpr ::std::uintptr_t kRva_JOLDDCGIKIL = 0xBAF9F40u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xBAFA190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADMFPAJJPIF_TypeDefinitionIndex = 77107u;
#pragma pack(push, 1)
class ADMFPAJJPIF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::KDEFLDJHDEB*>* BEHHICMOFIE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OEHLFICEHCO() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ADMFPAJJPIF_TypeDefinitionIndex, 0x20010u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAFA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMFPAJJPIF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMFPAJJPIF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBAFA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMFPAJJPIF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMFPAJJPIF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JOLDDCGIKIL = ::KDEFLDJHDEB* (*)(void*, ::GEEOPFIMJEM, ::DGPKLNNFELK*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_JOLDDCGIKIL { static constexpr ::std::uintptr_t rva = 0xBAF9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOLDDCGIKIL"; using Fn = Fn_JOLDDCGIKIL; };
    ::KDEFLDJHDEB* JOLDDCGIKIL(::GEEOPFIMJEM a1, ::DGPKLNNFELK* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMFPAJJPIF_JOLDDCGIKIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDEFLDJHDEB* (*)(void*, ::GEEOPFIMJEM, ::DGPKLNNFELK*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMFPAJJPIF_JOLDDCGIKIL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xBAFA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADMFPAJJPIF_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADMFPAJJPIF_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADMFPAJJPIF) == 0x18, "ADMFPAJJPIF size mismatch");
static_assert(offsetof(ADMFPAJJPIF, BEHHICMOFIE) == 0x10, "ADMFPAJJPIF.BEHHICMOFIE offset mismatch");
UNITYSDK_DIAG_POP
