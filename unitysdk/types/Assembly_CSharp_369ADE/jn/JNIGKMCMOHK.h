#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define JNIGKMCMOHK_KDMFMIFMBFI_OFFSET UNITYSDK_OFFSET(0xC19E2A0)
#define JNIGKMCMOHK_LLKPNINALOJ_OFFSET UNITYSDK_OFFSET(0xC19E330)
#define JNIGKMCMOHK_CDEKGCBDEGP_OFFSET UNITYSDK_OFFSET(0xC19E3A0)

namespace offsets {
struct JNIGKMCMOHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64760u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KDMFMIFMBFI = 0xC19E2A0u;
    static constexpr ::std::uintptr_t kRva_LLKPNINALOJ = 0xC19E330u;
    static constexpr ::std::uintptr_t kRva_CDEKGCBDEGP = 0xC19E3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNIGKMCMOHK_TypeDefinitionIndex = 64760u;
#pragma pack(push, 1)
class JNIGKMCMOHK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KDMFMIFMBFI = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KDMFMIFMBFI { static constexpr ::std::uintptr_t rva = 0xC19E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDMFMIFMBFI"; using Fn = Fn_KDMFMIFMBFI; };
    static ::System::Boolean KDMFMIFMBFI(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIGKMCMOHK_KDMFMIFMBFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIGKMCMOHK_KDMFMIFMBFI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LLKPNINALOJ = ::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_LLKPNINALOJ { static constexpr ::std::uintptr_t rva = 0xC19E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLKPNINALOJ"; using Fn = Fn_LLKPNINALOJ; };
    static ::System::Single LLKPNINALOJ(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIGKMCMOHK_LLKPNINALOJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIGKMCMOHK_LLKPNINALOJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CDEKGCBDEGP = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_CDEKGCBDEGP { static constexpr ::std::uintptr_t rva = 0xC19E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDEKGCBDEGP"; using Fn = Fn_CDEKGCBDEGP; };
    static ::System::Boolean CDEKGCBDEGP(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, ::UnityEngine::Vector2 a4, ::UnityEngine::Vector2* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNIGKMCMOHK_CDEKGCBDEGP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNIGKMCMOHK_CDEKGCBDEGP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNIGKMCMOHK) == 0x10, "JNIGKMCMOHK size mismatch");
UNITYSDK_DIAG_POP
