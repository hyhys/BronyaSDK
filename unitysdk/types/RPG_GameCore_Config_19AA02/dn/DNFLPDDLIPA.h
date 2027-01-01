#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lj/LJGCILDAOEP.h"

#define DNFLPDDLIPA_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED92DA0)
#define DNFLPDDLIPA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED92C20)

namespace offsets {
struct DNFLPDDLIPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12441u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJFFBFCEMKL = 0x10u;
    static constexpr ::std::size_t kField_OAPONHEHCOJ = 0x18u;
    static constexpr ::std::size_t kField_EHLMAJICIGJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED92DA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED92C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNFLPDDLIPA_TypeDefinitionIndex = 12441u;
#pragma pack(push, 1)
class DNFLPDDLIPA : public ::Il2CppObject {
public:
    ::System::String* OJFFBFCEMKL; // 0x10
    ::LJGCILDAOEP OAPONHEHCOJ; // 0x18
    ::System::UInt32 EHLMAJICIGJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED92DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFLPDDLIPA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFLPDDLIPA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DNFLPDDLIPA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED92C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DNFLPDDLIPA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNFLPDDLIPA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DNFLPDDLIPA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNFLPDDLIPA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNFLPDDLIPA) == 0x20, "DNFLPDDLIPA size mismatch");
static_assert(offsetof(DNFLPDDLIPA, OJFFBFCEMKL) == 0x10, "DNFLPDDLIPA.OJFFBFCEMKL offset mismatch");
static_assert(offsetof(DNFLPDDLIPA, OAPONHEHCOJ) == 0x18, "DNFLPDDLIPA.OAPONHEHCOJ offset mismatch");
static_assert(offsetof(DNFLPDDLIPA, EHLMAJICIGJ) == 0x1C, "DNFLPDDLIPA.EHLMAJICIGJ offset mismatch");
UNITYSDK_DIAG_POP
