#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/og/OGANCPOAIIP.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JBAPFPNFAIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F08C740)
#define JBAPFPNFAIE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F08C5C0)

namespace offsets {
struct JBAPFPNFAIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12396u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F08C740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F08C5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBAPFPNFAIE_TypeDefinitionIndex = 12396u;
#pragma pack(push, 1)
class JBAPFPNFAIE : public ::Il2CppObject {
public:
    ::RPG::Client::TextID NMAHGFAPENI; // 0x10
    ::OGANCPOAIIP GMPGDEINODK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F08C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAPFPNFAIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAPFPNFAIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JBAPFPNFAIE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F08C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JBAPFPNFAIE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBAPFPNFAIE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JBAPFPNFAIE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBAPFPNFAIE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBAPFPNFAIE) == 0x28, "JBAPFPNFAIE size mismatch");
static_assert(offsetof(JBAPFPNFAIE, NMAHGFAPENI) == 0x10, "JBAPFPNFAIE.NMAHGFAPENI offset mismatch");
static_assert(offsetof(JBAPFPNFAIE, GMPGDEINODK) == 0x20, "JBAPFPNFAIE.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
