#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLEKHNKKPGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E401710)
#define BLEKHNKKPGM_OLJONBLIMLE_OFFSET UNITYSDK_OFFSET(0x1E4011A0)
#define BLEKHNKKPGM_KJOFHPFEFIO_OFFSET UNITYSDK_OFFSET(0x1E401340)
#define BLEKHNKKPGM_FIEOEFKGIJE_OFFSET UNITYSDK_OFFSET(0x1E4013A0)
#define BLEKHNKKPGM_OMBLDFAGIEJ_OFFSET UNITYSDK_OFFSET(0x1E401550)

namespace offsets {
struct BLEKHNKKPGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43010u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KOOHOOAPILD = 0x2FB0u;
    static constexpr ::std::uint32_t kStatic_BOJFKDPCKGI = 0x2FB1u;
    static constexpr ::std::uint32_t kStatic_EOANOCIBEAM = 0x2FB2u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E401710u;
    static constexpr ::std::uintptr_t kRva_OLJONBLIMLE = 0x1E4011A0u;
    static constexpr ::std::uintptr_t kRva_KJOFHPFEFIO = 0x1E401340u;
    static constexpr ::std::uintptr_t kRva_FIEOEFKGIJE = 0x1E4013A0u;
    static constexpr ::std::uintptr_t kRva_OMBLDFAGIEJ = 0x1E401550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLEKHNKKPGM_TypeDefinitionIndex = 43010u;
#pragma pack(push, 1)
class BLEKHNKKPGM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_KOOHOOAPILD() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BLEKHNKKPGM_TypeDefinitionIndex, 0x2FB0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_BOJFKDPCKGI() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BLEKHNKKPGM_TypeDefinitionIndex, 0x2FB1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EOANOCIBEAM() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BLEKHNKKPGM_TypeDefinitionIndex, 0x2FB2u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E401710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKHNKKPGM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKHNKKPGM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OLJONBLIMLE = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_OLJONBLIMLE { static constexpr ::std::uintptr_t rva = 0x1E4011A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLJONBLIMLE"; using Fn = Fn_OLJONBLIMLE; };
    static ::System::Boolean OLJONBLIMLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKHNKKPGM_OLJONBLIMLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKHNKKPGM_OLJONBLIMLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KJOFHPFEFIO = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_KJOFHPFEFIO { static constexpr ::std::uintptr_t rva = 0x1E401340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJOFHPFEFIO"; using Fn = Fn_KJOFHPFEFIO; };
    static ::System::Boolean KJOFHPFEFIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKHNKKPGM_KJOFHPFEFIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKHNKKPGM_KJOFHPFEFIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FIEOEFKGIJE = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_FIEOEFKGIJE { static constexpr ::std::uintptr_t rva = 0x1E4013A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIEOEFKGIJE"; using Fn = Fn_FIEOEFKGIJE; };
    static ::System::Void FIEOEFKGIJE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKHNKKPGM_FIEOEFKGIJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKHNKKPGM_FIEOEFKGIJE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OMBLDFAGIEJ = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_OMBLDFAGIEJ { static constexpr ::std::uintptr_t rva = 0x1E401550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBLDFAGIEJ"; using Fn = Fn_OMBLDFAGIEJ; };
    static ::System::Boolean OMBLDFAGIEJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLEKHNKKPGM_OMBLDFAGIEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLEKHNKKPGM_OMBLDFAGIEJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLEKHNKKPGM) == 0x10, "BLEKHNKKPGM size mismatch");
UNITYSDK_DIAG_POP
