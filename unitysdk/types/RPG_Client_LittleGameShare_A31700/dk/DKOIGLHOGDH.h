#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DKOIGLHOGDH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5BA1F0)
#define DKOIGLHOGDH_HJJFOBGFBIO_OFFSET UNITYSDK_OFFSET(0x1E5ACFA0)

namespace offsets {
struct DKOIGLHOGDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39017u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JMAPGFDDINP = 0x4D190u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5BA1F0u;
    static constexpr ::std::uintptr_t kRva_HJJFOBGFBIO = 0x1E5ACFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKOIGLHOGDH_TypeDefinitionIndex = 39017u;
#pragma pack(push, 1)
class DKOIGLHOGDH : public ::Il2CppObject {
public:
    using HHLMJBAEGNN = ::DKOIGLHOGDH__HHLMJBAEGNN;
    using u_u_c = ::DKOIGLHOGDH__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::DKOIGLHOGDH__HHLMJBAEGNN*>** StaticGet_JMAPGFDDINP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::DKOIGLHOGDH__HHLMJBAEGNN*>**>(::Il2CppClass::GetStaticFieldFromIndex(DKOIGLHOGDH_TypeDefinitionIndex, 0x4D190u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5BA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_HJJFOBGFBIO = ::LMIOHCMPBJB* (*)(::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HJJFOBGFBIO { static constexpr ::std::uintptr_t rva = 0x1E5ACFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJFOBGFBIO"; using Fn = Fn_HJJFOBGFBIO; };
    static ::LMIOHCMPBJB* HJJFOBGFBIO(::System::Int32 a1, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* a2, ::PBGNKMMDBGD* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKOIGLHOGDH_HJJFOBGFBIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMIOHCMPBJB* (*)(::System::Int32, ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig*, ::PBGNKMMDBGD*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKOIGLHOGDH_HJJFOBGFBIO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKOIGLHOGDH) == 0x10, "DKOIGLHOGDH size mismatch");
UNITYSDK_DIAG_POP
