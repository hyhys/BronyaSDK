#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHEFLMCICBH.h"

#define OLJNGMBECOA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD006090)
#define OLJNGMBECOA_JAMKDMBDIOG_OFFSET UNITYSDK_OFFSET(0xD005510)
#define OLJNGMBECOA_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xD0055B0)
#define OLJNGMBECOA_PINOKCNDANM_OFFSET UNITYSDK_OFFSET(0xD005910)
#define OLJNGMBECOA_KBNPLPGAIFB_OFFSET UNITYSDK_OFFSET(0xD005D30)
#define OLJNGMBECOA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xD005FD0)
#define OLJNGMBECOA_IKCEPANFDMH_OFFSET UNITYSDK_OFFSET(0xD005B10)

namespace offsets {
struct OLJNGMBECOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53980u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ILEIMNFOACP = 0x6C910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD006090u;
    static constexpr ::std::uintptr_t kRva_JAMKDMBDIOG = 0xD005510u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xD0055B0u;
    static constexpr ::std::uintptr_t kRva_PINOKCNDANM = 0xD005910u;
    static constexpr ::std::uintptr_t kRva_KBNPLPGAIFB = 0xD005D30u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xD005FD0u;
    static constexpr ::std::uintptr_t kRva_IKCEPANFDMH = 0xD005B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLJNGMBECOA_TypeDefinitionIndex = 53980u;
#pragma pack(push, 1)
class OLJNGMBECOA : public ::Il2CppObject {
public:
    using COIJMKLOGBJ = ::OLJNGMBECOA__COIJMKLOGBJ;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::OLJNGMBECOA__COIJMKLOGBJ>** StaticGet_ILEIMNFOACP() noexcept {
        return reinterpret_cast<::Il2CppList<::OLJNGMBECOA__COIJMKLOGBJ>**>(::Il2CppClass::GetStaticFieldFromIndex(OLJNGMBECOA_TypeDefinitionIndex, 0x6C910u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD006090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJNGMBECOA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJNGMBECOA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JAMKDMBDIOG = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_JAMKDMBDIOG { static constexpr ::std::uintptr_t rva = 0xD005510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAMKDMBDIOG"; using Fn = Fn_JAMKDMBDIOG; };
    static ::System::Int32 JAMKDMBDIOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJNGMBECOA_JAMKDMBDIOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJNGMBECOA_JAMKDMBDIOG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Boolean (*)(::KHEFLMCICBH, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xD0055B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    static ::System::Boolean JDEKJLHMPLG(::KHEFLMCICBH a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJNGMBECOA_JDEKJLHMPLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KHEFLMCICBH, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJNGMBECOA_JDEKJLHMPLG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PINOKCNDANM = ::System::Void (*)(::KHEFLMCICBH, const ::MethodInfo*);
    struct Hook_PINOKCNDANM { static constexpr ::std::uintptr_t rva = 0xD005910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINOKCNDANM"; using Fn = Fn_PINOKCNDANM; };
    static ::System::Void PINOKCNDANM(::KHEFLMCICBH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJNGMBECOA_PINOKCNDANM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KHEFLMCICBH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJNGMBECOA_PINOKCNDANM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KBNPLPGAIFB = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KBNPLPGAIFB { static constexpr ::std::uintptr_t rva = 0xD005D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBNPLPGAIFB"; using Fn = Fn_KBNPLPGAIFB; };
    static ::System::Void KBNPLPGAIFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJNGMBECOA_KBNPLPGAIFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJNGMBECOA_KBNPLPGAIFB_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xD005FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJNGMBECOA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJNGMBECOA_PJPFIHFAHGO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IKCEPANFDMH = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IKCEPANFDMH { static constexpr ::std::uintptr_t rva = 0xD005B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKCEPANFDMH"; using Fn = Fn_IKCEPANFDMH; };
    static ::System::Void IKCEPANFDMH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLJNGMBECOA_IKCEPANFDMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLJNGMBECOA_IKCEPANFDMH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLJNGMBECOA) == 0x10, "OLJNGMBECOA size mismatch");
UNITYSDK_DIAG_POP
