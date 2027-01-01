#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEFBFJIOIMO_CTOR_OFFSET UNITYSDK_OFFSET(0xD190820)
#define PEFBFJIOIMO_GHANHFMOGPA_OFFSET UNITYSDK_OFFSET(0xD1908B0)
#define PEFBFJIOIMO_BAHFHEKBONE_OFFSET UNITYSDK_OFFSET(0xD190970)

namespace offsets {
struct PEFBFJIOIMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81512u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD190820u;
    static constexpr ::std::uintptr_t kRva_GHANHFMOGPA = 0xD1908B0u;
    static constexpr ::std::uintptr_t kRva_BAHFHEKBONE = 0xD190970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEFBFJIOIMO_TypeDefinitionIndex = 81512u;
#pragma pack(push, 1)
class PEFBFJIOIMO : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
    ::JMHHBMNIJJB* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, ::MJAOHLLPLGK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD190820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, ::MJAOHLLPLGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFBFJIOIMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, ::MJAOHLLPLGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFBFJIOIMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GHANHFMOGPA = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GHANHFMOGPA { static constexpr ::std::uintptr_t rva = 0xD1908B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHANHFMOGPA"; using Fn = Fn_GHANHFMOGPA; };
    ::System::UInt32 GHANHFMOGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFBFJIOIMO_GHANHFMOGPA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFBFJIOIMO_GHANHFMOGPA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BAHFHEKBONE = ::System::UInt32 (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*);
    struct Hook_BAHFHEKBONE { static constexpr ::std::uintptr_t rva = 0xD190970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAHFHEKBONE"; using Fn = Fn_BAHFHEKBONE; };
    ::System::UInt32 BAHFHEKBONE(::LPHINGPIEAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEFBFJIOIMO_BAHFHEKBONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::LPHINGPIEAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEFBFJIOIMO_BAHFHEKBONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEFBFJIOIMO) == 0x20, "PEFBFJIOIMO size mismatch");
static_assert(offsetof(PEFBFJIOIMO, PDENFEFCAGN) == 0x10, "PEFBFJIOIMO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(PEFBFJIOIMO, EEFMDEHLLFI) == 0x18, "PEFBFJIOIMO.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
