#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGJFAFONDHN.h"

#define JCAMAKMFPNP_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8E140)
#define JCAMAKMFPNP_CCTOR_OFFSET UNITYSDK_OFFSET(0xBF8E170)
#define JCAMAKMFPNP_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xBF8DAC0)

namespace offsets {
struct JCAMAKMFPNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51468u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KBOHHDHCDDM = 0x78320u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8E140u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBF8E170u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xBF8DAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCAMAKMFPNP_TypeDefinitionIndex = 51468u;
#pragma pack(push, 1)
class JCAMAKMFPNP : public ::GGJFAFONDHN {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::GGJFAFONDHN__EEKAKLHGDHM*>** StaticGet_KBOHHDHCDDM() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::GGJFAFONDHN__EEKAKLHGDHM*>**>(::Il2CppClass::GetStaticFieldFromIndex(JCAMAKMFPNP_TypeDefinitionIndex, 0x78320u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCAMAKMFPNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCAMAKMFPNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBF8E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCAMAKMFPNP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCAMAKMFPNP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::GGJFAFONDHN* (*)(::EnviromentSystemV2Space::BlendingValBase*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xBF8DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::GGJFAFONDHN* ACMKLFOMPFC(::EnviromentSystemV2Space::BlendingValBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCAMAKMFPNP_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGJFAFONDHN* (*)(::EnviromentSystemV2Space::BlendingValBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCAMAKMFPNP_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCAMAKMFPNP) == 0x40, "JCAMAKMFPNP size mismatch");
UNITYSDK_DIAG_POP
