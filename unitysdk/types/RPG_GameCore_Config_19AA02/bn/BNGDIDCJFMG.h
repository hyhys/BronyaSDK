#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleResultConditionType.h"

#define BNGDIDCJFMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA14380)
#define BNGDIDCJFMG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA141D0)

namespace offsets {
struct BNGDIDCJFMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15666u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOAGIPDPLFM = 0x10u;
    static constexpr ::std::size_t kField_KJJEEBJNAAA = 0x14u;
    static constexpr ::std::size_t kField_JCDIEKGKCPP = 0x18u;
    static constexpr ::std::size_t kField_ONPPBOKMMKL = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA14380u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA141D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNGDIDCJFMG_TypeDefinitionIndex = 15666u;
#pragma pack(push, 1)
class BNGDIDCJFMG : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleResultConditionType LOAGIPDPLFM; // 0x10
    ::System::UInt32 KJJEEBJNAAA; // 0x14
    ::System::UInt32 JCDIEKGKCPP; // 0x18
    ::System::UInt32 ONPPBOKMMKL; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA14380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGDIDCJFMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGDIDCJFMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BNGDIDCJFMG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA141D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BNGDIDCJFMG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNGDIDCJFMG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BNGDIDCJFMG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNGDIDCJFMG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNGDIDCJFMG) == 0x20, "BNGDIDCJFMG size mismatch");
static_assert(offsetof(BNGDIDCJFMG, LOAGIPDPLFM) == 0x10, "BNGDIDCJFMG.LOAGIPDPLFM offset mismatch");
static_assert(offsetof(BNGDIDCJFMG, KJJEEBJNAAA) == 0x14, "BNGDIDCJFMG.KJJEEBJNAAA offset mismatch");
static_assert(offsetof(BNGDIDCJFMG, JCDIEKGKCPP) == 0x18, "BNGDIDCJFMG.JCDIEKGKCPP offset mismatch");
static_assert(offsetof(BNGDIDCJFMG, ONPPBOKMMKL) == 0x1C, "BNGDIDCJFMG.ONPPBOKMMKL offset mismatch");
UNITYSDK_DIAG_POP
