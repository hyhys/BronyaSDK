#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TutorialB51RacingGameButtonType.h"

#define FCFHBICBEKD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE243B0)
#define FCFHBICBEKD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE24380)
#define FCFHBICBEKD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE243C0)

namespace offsets {
struct FCFHBICBEKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25500u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PGOHOFMMIAJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE243B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE24380u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE243C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFHBICBEKD_TypeDefinitionIndex = 25500u;
#pragma pack(push, 1)
class FCFHBICBEKD : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TutorialB51RacingGameButtonType PGOHOFMMIAJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE243B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFHBICBEKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFHBICBEKD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FCFHBICBEKD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE24380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FCFHBICBEKD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFHBICBEKD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FCFHBICBEKD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFHBICBEKD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FCFHBICBEKD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE243C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FCFHBICBEKD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFHBICBEKD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FCFHBICBEKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFHBICBEKD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFHBICBEKD) == 0x20, "FCFHBICBEKD size mismatch");
static_assert(offsetof(FCFHBICBEKD, PGOHOFMMIAJ) == 0x18, "FCFHBICBEKD.PGOHOFMMIAJ offset mismatch");
UNITYSDK_DIAG_POP
