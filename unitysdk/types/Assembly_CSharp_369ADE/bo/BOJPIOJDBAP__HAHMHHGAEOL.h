#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BOJPIOJDBAP_HAHMHHGAEOL_FKKNPACOCEF_OFFSET UNITYSDK_OFFSET(0x318B0)

namespace offsets {
struct BOJPIOJDBAP__HAHMHHGAEOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72760u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x0u;
    static constexpr ::std::size_t kField_IFJHHDGEKGO = 0xCu;
    static constexpr ::std::size_t kField_DKMJCCCAHDJ = 0x1Cu;
    static constexpr ::std::size_t kField_MOLIKLCAILM = 0x20u;
    static constexpr ::std::uintptr_t kRva_FKKNPACOCEF = 0x318B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOJPIOJDBAP__HAHMHHGAEOL_TypeDefinitionIndex = 72760u;
#pragma pack(push, 1)
struct BOJPIOJDBAP__HAHMHHGAEOL {
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x0
    ::UnityEngine::Quaternion IFJHHDGEKGO; // 0xC
    ::System::Single DKMJCCCAHDJ; // 0x1C
    ::System::Single MOLIKLCAILM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FKKNPACOCEF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_FKKNPACOCEF { static constexpr ::std::uintptr_t rva = 0x318B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKKNPACOCEF"; using Fn = Fn_FKKNPACOCEF; };
    ::UnityEngine::Vector3 FKKNPACOCEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOJPIOJDBAP_HAHMHHGAEOL_FKKNPACOCEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOJPIOJDBAP_HAHMHHGAEOL_FKKNPACOCEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOJPIOJDBAP__HAHMHHGAEOL) == 0x24, "BOJPIOJDBAP__HAHMHHGAEOL size mismatch");
static_assert(offsetof(BOJPIOJDBAP__HAHMHHGAEOL, PECPBEOHOJC) == 0x0, "BOJPIOJDBAP__HAHMHHGAEOL.PECPBEOHOJC offset mismatch");
static_assert(offsetof(BOJPIOJDBAP__HAHMHHGAEOL, IFJHHDGEKGO) == 0xC, "BOJPIOJDBAP__HAHMHHGAEOL.IFJHHDGEKGO offset mismatch");
static_assert(offsetof(BOJPIOJDBAP__HAHMHHGAEOL, DKMJCCCAHDJ) == 0x1C, "BOJPIOJDBAP__HAHMHHGAEOL.DKMJCCCAHDJ offset mismatch");
static_assert(offsetof(BOJPIOJDBAP__HAHMHHGAEOL, MOLIKLCAILM) == 0x20, "BOJPIOJDBAP__HAHMHHGAEOL.MOLIKLCAILM offset mismatch");
UNITYSDK_DIAG_POP
