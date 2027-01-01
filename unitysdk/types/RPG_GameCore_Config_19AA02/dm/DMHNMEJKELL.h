#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsOfficeSurveyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DMHNMEJKELL_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED8CE00)
#define DMHNMEJKELL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED8CC30)

namespace offsets {
struct DMHNMEJKELL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14454u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJGHNNBHFML = 0x10u;
    static constexpr ::std::size_t kField_BCNPCBKGFBK = 0x18u;
    static constexpr ::std::size_t kField_AAPEGNAHMJB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED8CE00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED8CC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMHNMEJKELL_TypeDefinitionIndex = 14454u;
#pragma pack(push, 1)
class DMHNMEJKELL : public ::Il2CppObject {
public:
    ::System::String* MJGHNNBHFML; // 0x10
    ::RPG::Client::TextID BCNPCBKGFBK; // 0x18
    ::RPG::GameCore::LimaoNewsOfficeSurveyType AAPEGNAHMJB; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED8CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHNMEJKELL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHNMEJKELL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DMHNMEJKELL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED8CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DMHNMEJKELL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMHNMEJKELL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DMHNMEJKELL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMHNMEJKELL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMHNMEJKELL) == 0x30, "DMHNMEJKELL size mismatch");
static_assert(offsetof(DMHNMEJKELL, MJGHNNBHFML) == 0x10, "DMHNMEJKELL.MJGHNNBHFML offset mismatch");
static_assert(offsetof(DMHNMEJKELL, BCNPCBKGFBK) == 0x18, "DMHNMEJKELL.BCNPCBKGFBK offset mismatch");
static_assert(offsetof(DMHNMEJKELL, AAPEGNAHMJB) == 0x28, "DMHNMEJKELL.AAPEGNAHMJB offset mismatch");
UNITYSDK_DIAG_POP
