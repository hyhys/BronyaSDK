#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define OPGCGKNDLOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F35ECF0)
#define OPGCGKNDLOE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F35ECC0)
#define OPGCGKNDLOE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F35ED00)

namespace offsets {
struct OPGCGKNDLOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25417u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKJLMNLCMBK = 0x18u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x1Cu;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F35ECF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F35ECC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F35ED00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPGCGKNDLOE_TypeDefinitionIndex = 25417u;
#pragma pack(push, 1)
class OPGCGKNDLOE : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean KKJLMNLCMBK; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 EBJKJAGJGPK; // 0x1C
    ::System::Int32 GAOAMKBNDPN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F35ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGCGKNDLOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGCGKNDLOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OPGCGKNDLOE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F35ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OPGCGKNDLOE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGCGKNDLOE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OPGCGKNDLOE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGCGKNDLOE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OPGCGKNDLOE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F35ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OPGCGKNDLOE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGCGKNDLOE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OPGCGKNDLOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGCGKNDLOE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPGCGKNDLOE) == 0x28, "OPGCGKNDLOE size mismatch");
static_assert(offsetof(OPGCGKNDLOE, KKJLMNLCMBK) == 0x18, "OPGCGKNDLOE.KKJLMNLCMBK offset mismatch");
static_assert(offsetof(OPGCGKNDLOE, EBJKJAGJGPK) == 0x1C, "OPGCGKNDLOE.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(OPGCGKNDLOE, GAOAMKBNDPN) == 0x20, "OPGCGKNDLOE.GAOAMKBNDPN offset mismatch");
UNITYSDK_DIAG_POP
