#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenEffectType.h"

#define AENHJIPFJPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC52B0)
#define AENHJIPFJPA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECC50E0)

namespace offsets {
struct AENHJIPFJPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12079u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAIAEKDKMMK = 0x10u;
    static constexpr ::std::size_t kField_EJHODPJIFIN = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x20u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECC52B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECC50E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AENHJIPFJPA_TypeDefinitionIndex = 12079u;
#pragma pack(push, 1)
class AENHJIPFJPA : public ::Il2CppObject {
public:
    ::Il2CppArray<::AOIOJIPNOAL*>* AAIAEKDKMMK; // 0x10
    ::System::String* EJHODPJIFIN; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x20
    ::RPG::GameCore::HipplenEffectType GMPGDEINODK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECC52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENHJIPFJPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENHJIPFJPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AENHJIPFJPA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECC50E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AENHJIPFJPA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AENHJIPFJPA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AENHJIPFJPA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AENHJIPFJPA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AENHJIPFJPA) == 0x28, "AENHJIPFJPA size mismatch");
static_assert(offsetof(AENHJIPFJPA, AAIAEKDKMMK) == 0x10, "AENHJIPFJPA.AAIAEKDKMMK offset mismatch");
static_assert(offsetof(AENHJIPFJPA, EJHODPJIFIN) == 0x18, "AENHJIPFJPA.EJHODPJIFIN offset mismatch");
static_assert(offsetof(AENHJIPFJPA, PHFMCACHFIJ) == 0x20, "AENHJIPFJPA.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(AENHJIPFJPA, GMPGDEINODK) == 0x24, "AENHJIPFJPA.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
