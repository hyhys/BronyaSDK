#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define AEFGJJICLON_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC3490)
#define AEFGJJICLON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC3460)
#define AEFGJJICLON_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECC34A0)

namespace offsets {
struct AEFGJJICLON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25260u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFPGDCJCLBL = 0x18u;
    static constexpr ::std::size_t kField_HJJKMPOCPOE = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC3490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC3460u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECC34A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AEFGJJICLON_TypeDefinitionIndex = 25260u;
#pragma pack(push, 1)
class AEFGJJICLON : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* EFPGDCJCLBL; // 0x18
    ::RPG::GameCore::TeamType HJJKMPOCPOE; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFGJJICLON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFGJJICLON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AEFGJJICLON**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC3460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AEFGJJICLON** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFGJJICLON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AEFGJJICLON**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFGJJICLON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AEFGJJICLON*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECC34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AEFGJJICLON* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AEFGJJICLON_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AEFGJJICLON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AEFGJJICLON_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AEFGJJICLON) == 0x28, "AEFGJJICLON size mismatch");
static_assert(offsetof(AEFGJJICLON, EFPGDCJCLBL) == 0x18, "AEFGJJICLON.EFPGDCJCLBL offset mismatch");
static_assert(offsetof(AEFGJJICLON, HJJKMPOCPOE) == 0x20, "AEFGJJICLON.HJJKMPOCPOE offset mismatch");
UNITYSDK_DIAG_POP
