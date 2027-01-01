#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EEANPGAPLDB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDBE580)
#define EEANPGAPLDB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDBE550)
#define EEANPGAPLDB_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDBE590)

namespace offsets {
struct EEANPGAPLDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25262u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDABEACCKPM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDBE580u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDBE550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDBE590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEANPGAPLDB_TypeDefinitionIndex = 25262u;
#pragma pack(push, 1)
class EEANPGAPLDB : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::JsonEnum* JDABEACCKPM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDBE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEANPGAPLDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEANPGAPLDB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EEANPGAPLDB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDBE550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EEANPGAPLDB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEANPGAPLDB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEANPGAPLDB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEANPGAPLDB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EEANPGAPLDB*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDBE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EEANPGAPLDB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEANPGAPLDB_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EEANPGAPLDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEANPGAPLDB_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEANPGAPLDB) == 0x20, "EEANPGAPLDB size mismatch");
static_assert(offsetof(EEANPGAPLDB, JDABEACCKPM) == 0x18, "EEANPGAPLDB.JDABEACCKPM offset mismatch");
UNITYSDK_DIAG_POP
