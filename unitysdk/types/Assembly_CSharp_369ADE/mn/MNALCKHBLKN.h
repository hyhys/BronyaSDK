#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNALCKHBLKN_CTOR_OFFSET UNITYSDK_OFFSET(0xCA34520)
#define MNALCKHBLKN_PMJANNPMPAK_OFFSET UNITYSDK_OFFSET(0xCA345F0)
#define MNALCKHBLKN_NFLFJANAICB_OFFSET UNITYSDK_OFFSET(0xCA34680)
#define MNALCKHBLKN_ALELFIAFCMD_OFFSET UNITYSDK_OFFSET(0xCA346E0)

namespace offsets {
struct MNALCKHBLKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86954u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNBJKHLPFJG = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA34520u;
    static constexpr ::std::uintptr_t kRva_PMJANNPMPAK = 0xCA345F0u;
    static constexpr ::std::uintptr_t kRva_NFLFJANAICB = 0xCA34680u;
    static constexpr ::std::uintptr_t kRva_ALELFIAFCMD = 0xCA346E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNALCKHBLKN_TypeDefinitionIndex = 86954u;
#pragma pack(push, 1)
class MNALCKHBLKN : public ::Il2CppObject {
public:
    ::Il2CppObject* GNBJKHLPFJG; // 0x10
    ::OMOEFAHFJFL* MJHHLOPFDNK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMOEFAHFJFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA34520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMOEFAHFJFL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNALCKHBLKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMOEFAHFJFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNALCKHBLKN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMJANNPMPAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMJANNPMPAK { static constexpr ::std::uintptr_t rva = 0xCA345F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMJANNPMPAK"; using Fn = Fn_PMJANNPMPAK; };
    ::System::Void PMJANNPMPAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNALCKHBLKN_PMJANNPMPAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNALCKHBLKN_PMJANNPMPAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFLFJANAICB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NFLFJANAICB { static constexpr ::std::uintptr_t rva = 0xCA34680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFLFJANAICB"; using Fn = Fn_NFLFJANAICB; };
    ::System::Boolean NFLFJANAICB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNALCKHBLKN_NFLFJANAICB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNALCKHBLKN_NFLFJANAICB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ALELFIAFCMD = ::System::Void (*)(void*, ::FLIPNFHAMPO*, const ::MethodInfo*);
    struct Hook_ALELFIAFCMD { static constexpr ::std::uintptr_t rva = 0xCA346E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALELFIAFCMD"; using Fn = Fn_ALELFIAFCMD; };
    ::System::Void ALELFIAFCMD(::FLIPNFHAMPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNALCKHBLKN_ALELFIAFCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLIPNFHAMPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNALCKHBLKN_ALELFIAFCMD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNALCKHBLKN) == 0x20, "MNALCKHBLKN size mismatch");
static_assert(offsetof(MNALCKHBLKN, GNBJKHLPFJG) == 0x10, "MNALCKHBLKN.GNBJKHLPFJG offset mismatch");
static_assert(offsetof(MNALCKHBLKN, MJHHLOPFDNK) == 0x18, "MNALCKHBLKN.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
