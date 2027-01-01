#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

#define MCBAJHHJAMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC89C390)
#define MCBAJHHJAMD_PLFJCMLDIKG_OFFSET UNITYSDK_OFFSET(0xC89C100)
#define MCBAJHHJAMD_BJPOGNABBLE_OFFSET UNITYSDK_OFFSET(0xC89C1E0)
#define MCBAJHHJAMD_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xC89C2E0)

namespace offsets {
struct MCBAJHHJAMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54276u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x10u;
    static constexpr ::std::size_t kField_HAHMJKDKEKC = 0x1Cu;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89C390u;
    static constexpr ::std::uintptr_t kRva_PLFJCMLDIKG = 0xC89C100u;
    static constexpr ::std::uintptr_t kRva_BJPOGNABBLE = 0xC89C1E0u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0xC89C2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCBAJHHJAMD_TypeDefinitionIndex = 54276u;
#pragma pack(push, 1)
class MCBAJHHJAMD : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3Int BBFOLEOPPPL; // 0x10
    ::System::Single HAHMJKDKEKC; // 0x1C
    ::UnityEngine::Vector3Int OGPDIJFMIHM; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBAJHHJAMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBAJHHJAMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLFJCMLDIKG = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PLFJCMLDIKG { static constexpr ::std::uintptr_t rva = 0xC89C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFJCMLDIKG"; using Fn = Fn_PLFJCMLDIKG; };
    ::UnityEngine::Vector3 PLFJCMLDIKG(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBAJHHJAMD_PLFJCMLDIKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBAJHHJAMD_PLFJCMLDIKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJPOGNABBLE = ::UnityEngine::Vector3Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BJPOGNABBLE { static constexpr ::std::uintptr_t rva = 0xC89C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJPOGNABBLE"; using Fn = Fn_BJPOGNABBLE; };
    ::UnityEngine::Vector3Int BJPOGNABBLE(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBAJHHJAMD_BJPOGNABBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3Int (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBAJHHJAMD_BJPOGNABBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0xC89C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCBAJHHJAMD_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCBAJHHJAMD_NINDHOGICJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCBAJHHJAMD) == 0x30, "MCBAJHHJAMD size mismatch");
static_assert(offsetof(MCBAJHHJAMD, BBFOLEOPPPL) == 0x10, "MCBAJHHJAMD.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(MCBAJHHJAMD, HAHMJKDKEKC) == 0x1C, "MCBAJHHJAMD.HAHMJKDKEKC offset mismatch");
static_assert(offsetof(MCBAJHHJAMD, OGPDIJFMIHM) == 0x20, "MCBAJHHJAMD.OGPDIJFMIHM offset mismatch");
UNITYSDK_DIAG_POP
