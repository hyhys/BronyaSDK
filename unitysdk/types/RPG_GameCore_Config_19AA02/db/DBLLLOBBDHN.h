#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DBLLLOBBDHN_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED202C0)
#define DBLLLOBBDHN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED20290)
#define DBLLLOBBDHN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED202D0)

namespace offsets {
struct DBLLLOBBDHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22466u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOGNJOACCJJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED202C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED20290u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED202D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBLLLOBBDHN_TypeDefinitionIndex = 22466u;
#pragma pack(push, 1)
class DBLLLOBBDHN : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* EOGNJOACCJJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED202C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLLLOBBDHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLLLOBBDHN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DBLLLOBBDHN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED20290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DBLLLOBBDHN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLLLOBBDHN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DBLLLOBBDHN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLLLOBBDHN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DBLLLOBBDHN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED202D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DBLLLOBBDHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBLLLOBBDHN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DBLLLOBBDHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBLLLOBBDHN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBLLLOBBDHN) == 0x20, "DBLLLOBBDHN size mismatch");
static_assert(offsetof(DBLLLOBBDHN, EOGNJOACCJJ) == 0x18, "DBLLLOBBDHN.EOGNJOACCJJ offset mismatch");
UNITYSDK_DIAG_POP
