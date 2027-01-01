#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleResultConditionType.h"

#define HGDOFGNAMDM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF06000)
#define HGDOFGNAMDM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF05ED0)

namespace offsets {
struct HGDOFGNAMDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15665u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOAGIPDPLFM = 0x10u;
    static constexpr ::std::size_t kField_JIDLKIHJLFL = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF06000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF05ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGDOFGNAMDM_TypeDefinitionIndex = 15665u;
#pragma pack(push, 1)
class HGDOFGNAMDM : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleResultConditionType LOAGIPDPLFM; // 0x10
    ::System::UInt32 JIDLKIHJLFL; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF06000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDOFGNAMDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDOFGNAMDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HGDOFGNAMDM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF05ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HGDOFGNAMDM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGDOFGNAMDM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HGDOFGNAMDM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGDOFGNAMDM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGDOFGNAMDM) == 0x18, "HGDOFGNAMDM size mismatch");
static_assert(offsetof(HGDOFGNAMDM, LOAGIPDPLFM) == 0x10, "HGDOFGNAMDM.LOAGIPDPLFM offset mismatch");
static_assert(offsetof(HGDOFGNAMDM, JIDLKIHJLFL) == 0x14, "HGDOFGNAMDM.JIDLKIHJLFL offset mismatch");
UNITYSDK_DIAG_POP
