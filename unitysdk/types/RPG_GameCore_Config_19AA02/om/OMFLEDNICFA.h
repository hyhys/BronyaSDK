#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OMFLEDNICFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F33C340)
#define OMFLEDNICFA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F33C300)
#define OMFLEDNICFA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F33C360)

namespace offsets {
struct OMFLEDNICFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25179u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNOKEEBHONE = 0x18u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F33C340u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F33C300u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F33C360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMFLEDNICFA_TypeDefinitionIndex = 25179u;
#pragma pack(push, 1)
class OMFLEDNICFA : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::String* GNOKEEBHONE; // 0x18
    ::RPG::GameCore::FixPoint GAFENHHEBPG; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F33C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFLEDNICFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFLEDNICFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OMFLEDNICFA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F33C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OMFLEDNICFA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFLEDNICFA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OMFLEDNICFA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFLEDNICFA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OMFLEDNICFA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F33C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OMFLEDNICFA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMFLEDNICFA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OMFLEDNICFA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMFLEDNICFA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMFLEDNICFA) == 0x28, "OMFLEDNICFA size mismatch");
static_assert(offsetof(OMFLEDNICFA, GNOKEEBHONE) == 0x18, "OMFLEDNICFA.GNOKEEBHONE offset mismatch");
static_assert(offsetof(OMFLEDNICFA, GAFENHHEBPG) == 0x20, "OMFLEDNICFA.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
