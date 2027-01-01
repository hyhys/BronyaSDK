#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define JEGCOJLAAOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F099AA0)
#define JEGCOJLAAOL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F099970)

namespace offsets {
struct JEGCOJLAAOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22048u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x10u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F099AA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F099970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEGCOJLAAOL_TypeDefinitionIndex = 22048u;
#pragma pack(push, 1)
class JEGCOJLAAOL : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 LOLLEGPLMOO; // 0x10
    ::RPG::MVector3 AIBGEDIGEOO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F099AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGCOJLAAOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGCOJLAAOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JEGCOJLAAOL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F099970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JEGCOJLAAOL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEGCOJLAAOL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JEGCOJLAAOL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEGCOJLAAOL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEGCOJLAAOL) == 0x28, "JEGCOJLAAOL size mismatch");
static_assert(offsetof(JEGCOJLAAOL, LOLLEGPLMOO) == 0x10, "JEGCOJLAAOL.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(JEGCOJLAAOL, AIBGEDIGEOO) == 0x1C, "JEGCOJLAAOL.AIBGEDIGEOO offset mismatch");
UNITYSDK_DIAG_POP
