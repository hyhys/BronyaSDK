#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KBFMLFJCDEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0DBFE0)
#define KBFMLFJCDEI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0DBF00)
#define KBFMLFJCDEI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0DC090)

namespace offsets {
struct KBFMLFJCDEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24246u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBDCAKFILLA = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_PPFJEOOPFMM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0DBFE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0DBF00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F0DC090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBFMLFJCDEI_TypeDefinitionIndex = 24246u;
#pragma pack(push, 1)
class KBFMLFJCDEI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* FBDCAKFILLA; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::DynamicFloat* PPFJEOOPFMM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0DBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFMLFJCDEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFMLFJCDEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KBFMLFJCDEI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0DBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KBFMLFJCDEI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFMLFJCDEI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KBFMLFJCDEI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFMLFJCDEI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KBFMLFJCDEI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F0DC090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KBFMLFJCDEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBFMLFJCDEI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KBFMLFJCDEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBFMLFJCDEI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBFMLFJCDEI) == 0x30, "KBFMLFJCDEI size mismatch");
static_assert(offsetof(KBFMLFJCDEI, FBDCAKFILLA) == 0x18, "KBFMLFJCDEI.FBDCAKFILLA offset mismatch");
static_assert(offsetof(KBFMLFJCDEI, HILNFHCPEAD) == 0x20, "KBFMLFJCDEI.HILNFHCPEAD offset mismatch");
static_assert(offsetof(KBFMLFJCDEI, PPFJEOOPFMM) == 0x28, "KBFMLFJCDEI.PPFJEOOPFMM offset mismatch");
UNITYSDK_DIAG_POP
