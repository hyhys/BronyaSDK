#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GFJHLACJMNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE99310)
#define GFJHLACJMNK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE992E0)
#define GFJHLACJMNK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE99320)

namespace offsets {
struct GFJHLACJMNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24419u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELHMCCNLMNC = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE99310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE992E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE99320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFJHLACJMNK_TypeDefinitionIndex = 24419u;
#pragma pack(push, 1)
class GFJHLACJMNK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ELHMCCNLMNC; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE99310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJHLACJMNK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJHLACJMNK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GFJHLACJMNK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE992E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GFJHLACJMNK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJHLACJMNK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GFJHLACJMNK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJHLACJMNK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GFJHLACJMNK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE99320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GFJHLACJMNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFJHLACJMNK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GFJHLACJMNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFJHLACJMNK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFJHLACJMNK) == 0x20, "GFJHLACJMNK size mismatch");
static_assert(offsetof(GFJHLACJMNK, ELHMCCNLMNC) == 0x18, "GFJHLACJMNK.ELHMCCNLMNC offset mismatch");
UNITYSDK_DIAG_POP
