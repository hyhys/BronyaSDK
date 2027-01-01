#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ba/BAMPJJAPJJG.h"

#define DOHFONHNBJP_CTOR_OFFSET UNITYSDK_OFFSET(0x13E99350)
#define DOHFONHNBJP_HKCONCPENCG_OFFSET UNITYSDK_OFFSET(0x13E99380)
#define DOHFONHNBJP_BJEMKDAEPCG_OFFSET UNITYSDK_OFFSET(0x13E993C0)

namespace offsets {
struct DOHFONHNBJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82241u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E99350u;
    static constexpr ::std::uintptr_t kRva_HKCONCPENCG = 0x13E99380u;
    static constexpr ::std::uintptr_t kRva_BJEMKDAEPCG = 0x13E993C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOHFONHNBJP_TypeDefinitionIndex = 82241u;
#pragma pack(push, 1)
class DOHFONHNBJP : public ::BAMPJJAPJJG {
public:
    ::CIIKBJFOKHL* EEFMDEHLLFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E99350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIIKBJFOKHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHFONHNBJP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHFONHNBJP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKCONCPENCG = ::CIIKBJFOKHL* (*)(void*, const ::MethodInfo*);
    struct Hook_HKCONCPENCG { static constexpr ::std::uintptr_t rva = 0x13E99380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCONCPENCG"; using Fn = Fn_HKCONCPENCG; };
    ::CIIKBJFOKHL* HKCONCPENCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHFONHNBJP_HKCONCPENCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIIKBJFOKHL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHFONHNBJP_HKCONCPENCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJEMKDAEPCG = ::IPHBKALPNFC* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BJEMKDAEPCG { static constexpr ::std::uintptr_t rva = 0x13E993C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEMKDAEPCG"; using Fn = Fn_BJEMKDAEPCG; };
    ::IPHBKALPNFC* BJEMKDAEPCG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHFONHNBJP_BJEMKDAEPCG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPHBKALPNFC* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHFONHNBJP_BJEMKDAEPCG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOHFONHNBJP) == 0x18, "DOHFONHNBJP size mismatch");
static_assert(offsetof(DOHFONHNBJP, EEFMDEHLLFI) == 0x10, "DOHFONHNBJP.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
