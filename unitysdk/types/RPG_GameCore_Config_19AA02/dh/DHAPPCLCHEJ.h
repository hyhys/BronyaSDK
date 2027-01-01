#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeGroupType.h"

#define DHAPPCLCHEJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED65FA0)
#define DHAPPCLCHEJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED65E10)

namespace offsets {
struct DHAPPCLCHEJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13380u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEBFIEHMLJB = 0x10u;
    static constexpr ::std::size_t kField_NAGOAODFACD = 0x14u;
    static constexpr ::std::size_t kField_NDEEOPGAILP = 0x18u;
    static constexpr ::std::size_t kField_CEELPELAICJ = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED65FA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED65E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAPPCLCHEJ_TypeDefinitionIndex = 13380u;
#pragma pack(push, 1)
class DHAPPCLCHEJ : public ::Il2CppObject {
public:
    ::System::UInt32 NEBFIEHMLJB; // 0x10
    ::System::UInt32 NAGOAODFACD; // 0x14
    ::RPG::GameCore::ChallengeGroupType NDEEOPGAILP; // 0x18
    ::System::UInt32 CEELPELAICJ; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED65FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAPPCLCHEJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAPPCLCHEJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DHAPPCLCHEJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED65E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DHAPPCLCHEJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAPPCLCHEJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DHAPPCLCHEJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAPPCLCHEJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAPPCLCHEJ) == 0x20, "DHAPPCLCHEJ size mismatch");
static_assert(offsetof(DHAPPCLCHEJ, NEBFIEHMLJB) == 0x10, "DHAPPCLCHEJ.NEBFIEHMLJB offset mismatch");
static_assert(offsetof(DHAPPCLCHEJ, NAGOAODFACD) == 0x14, "DHAPPCLCHEJ.NAGOAODFACD offset mismatch");
static_assert(offsetof(DHAPPCLCHEJ, NDEEOPGAILP) == 0x18, "DHAPPCLCHEJ.NDEEOPGAILP offset mismatch");
static_assert(offsetof(DHAPPCLCHEJ, CEELPELAICJ) == 0x1C, "DHAPPCLCHEJ.CEELPELAICJ offset mismatch");
UNITYSDK_DIAG_POP
