#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fe/FEBNPKEKGFM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BAKIAFMAECJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED05CC0)
#define BAKIAFMAECJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED05C90)
#define BAKIAFMAECJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED05CD0)

namespace offsets {
struct BAKIAFMAECJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20893u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBBAMBGCGPL = 0x18u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED05CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED05C90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED05CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAKIAFMAECJ_TypeDefinitionIndex = 20893u;
#pragma pack(push, 1)
class BAKIAFMAECJ : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::StringHash BBBAMBGCGPL; // 0x18
    ::FEBNPKEKGFM MCLLALGABAB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED05CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKIAFMAECJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKIAFMAECJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BAKIAFMAECJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED05C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BAKIAFMAECJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKIAFMAECJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BAKIAFMAECJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKIAFMAECJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BAKIAFMAECJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED05CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BAKIAFMAECJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAKIAFMAECJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BAKIAFMAECJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAKIAFMAECJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAKIAFMAECJ) == 0x20, "BAKIAFMAECJ size mismatch");
static_assert(offsetof(BAKIAFMAECJ, BBBAMBGCGPL) == 0x18, "BAKIAFMAECJ.BBBAMBGCGPL offset mismatch");
static_assert(offsetof(BAKIAFMAECJ, MCLLALGABAB) == 0x1C, "BAKIAFMAECJ.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
