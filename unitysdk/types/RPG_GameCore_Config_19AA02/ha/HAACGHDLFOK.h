#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define HAACGHDLFOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEDA5C0)
#define HAACGHDLFOK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEDA580)
#define HAACGHDLFOK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEDA5D0)

namespace offsets {
struct HAACGHDLFOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22480u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x18u;
    static constexpr ::std::size_t kField_NBLBECMDHKB = 0x20u;
    static constexpr ::std::size_t kField_HODEGKDKNIM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEDA5C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEDA580u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEDA5D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAACGHDLFOK_TypeDefinitionIndex = 22480u;
#pragma pack(push, 1)
class HAACGHDLFOK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* GFNAPNFFGPJ; // 0x18
    ::System::Boolean NBLBECMDHKB; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::TextID HODEGKDKNIM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEDA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAACGHDLFOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAACGHDLFOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HAACGHDLFOK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEDA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HAACGHDLFOK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAACGHDLFOK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HAACGHDLFOK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAACGHDLFOK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HAACGHDLFOK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEDA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HAACGHDLFOK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAACGHDLFOK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HAACGHDLFOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAACGHDLFOK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAACGHDLFOK) == 0x38, "HAACGHDLFOK size mismatch");
static_assert(offsetof(HAACGHDLFOK, GFNAPNFFGPJ) == 0x18, "HAACGHDLFOK.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(HAACGHDLFOK, NBLBECMDHKB) == 0x20, "HAACGHDLFOK.NBLBECMDHKB offset mismatch");
static_assert(offsetof(HAACGHDLFOK, HODEGKDKNIM) == 0x28, "HAACGHDLFOK.HODEGKDKNIM offset mismatch");
UNITYSDK_DIAG_POP
