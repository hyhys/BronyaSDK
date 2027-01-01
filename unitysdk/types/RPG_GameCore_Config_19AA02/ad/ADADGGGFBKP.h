#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define ADADGGGFBKP_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECBDC10)
#define ADADGGGFBKP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECBDBE0)
#define ADADGGGFBKP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECBDC20)

namespace offsets {
struct ADADGGGFBKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10528u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENJBCDBBPFN = 0x18u;
    static constexpr ::std::size_t kField_LCLPEGNKIBF = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECBDC10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECBDBE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECBDC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADADGGGFBKP_TypeDefinitionIndex = 10528u;
#pragma pack(push, 1)
class ADADGGGFBKP : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean ENJBCDBBPFN; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 LCLPEGNKIBF; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECBDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADADGGGFBKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADADGGGFBKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ADADGGGFBKP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECBDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ADADGGGFBKP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADADGGGFBKP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ADADGGGFBKP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADADGGGFBKP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ADADGGGFBKP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECBDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ADADGGGFBKP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADADGGGFBKP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ADADGGGFBKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADADGGGFBKP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADADGGGFBKP) == 0x20, "ADADGGGFBKP size mismatch");
static_assert(offsetof(ADADGGGFBKP, ENJBCDBBPFN) == 0x18, "ADADGGGFBKP.ENJBCDBBPFN offset mismatch");
static_assert(offsetof(ADADGGGFBKP, LCLPEGNKIBF) == 0x1C, "ADADGGGFBKP.LCLPEGNKIBF offset mismatch");
UNITYSDK_DIAG_POP
