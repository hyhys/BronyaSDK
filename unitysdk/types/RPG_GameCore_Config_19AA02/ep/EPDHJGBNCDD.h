#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EPDHJGBNCDD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE11960)
#define EPDHJGBNCDD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE11920)
#define EPDHJGBNCDD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE11970)

namespace offsets {
struct EPDHJGBNCDD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20901u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJJNPLOLJGE = 0x18u;
    static constexpr ::std::size_t kField_IKPNCBJBLHO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE11960u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE11920u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE11970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPDHJGBNCDD_TypeDefinitionIndex = 20901u;
#pragma pack(push, 1)
class EPDHJGBNCDD : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FateRinCaseBoardTeamType>* JJJNPLOLJGE; // 0x18
    ::System::Single IKPNCBJBLHO; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE11960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDHJGBNCDD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDHJGBNCDD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EPDHJGBNCDD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE11920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EPDHJGBNCDD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDHJGBNCDD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPDHJGBNCDD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDHJGBNCDD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EPDHJGBNCDD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE11970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EPDHJGBNCDD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPDHJGBNCDD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EPDHJGBNCDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPDHJGBNCDD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPDHJGBNCDD) == 0x28, "EPDHJGBNCDD size mismatch");
static_assert(offsetof(EPDHJGBNCDD, JJJNPLOLJGE) == 0x18, "EPDHJGBNCDD.JJJNPLOLJGE offset mismatch");
static_assert(offsetof(EPDHJGBNCDD, IKPNCBJBLHO) == 0x20, "EPDHJGBNCDD.IKPNCBJBLHO offset mismatch");
UNITYSDK_DIAG_POP
