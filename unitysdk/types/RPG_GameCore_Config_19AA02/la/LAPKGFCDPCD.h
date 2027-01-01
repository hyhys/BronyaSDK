#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LAPKGFCDPCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F159330)
#define LAPKGFCDPCD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F159300)
#define LAPKGFCDPCD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F159340)

namespace offsets {
struct LAPKGFCDPCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24371u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NMMJBGFDNAI = 0x18u;
    static constexpr ::std::size_t kField_IBOHLAIEOLJ = 0x19u;
    static constexpr ::std::size_t kField_LJDLDJHAFAI = 0x1Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F159330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F159300u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F159340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAPKGFCDPCD_TypeDefinitionIndex = 24371u;
#pragma pack(push, 1)
class LAPKGFCDPCD : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean NMMJBGFDNAI; // 0x18
    ::System::Boolean IBOHLAIEOLJ; // 0x19
    ::System::Boolean LJDLDJHAFAI; // 0x1A
    ::std::uint8_t _tail_pad_0x1B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F159330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAPKGFCDPCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAPKGFCDPCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LAPKGFCDPCD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F159300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LAPKGFCDPCD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAPKGFCDPCD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LAPKGFCDPCD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAPKGFCDPCD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LAPKGFCDPCD*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F159340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LAPKGFCDPCD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAPKGFCDPCD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LAPKGFCDPCD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAPKGFCDPCD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAPKGFCDPCD) == 0x20, "LAPKGFCDPCD size mismatch");
static_assert(offsetof(LAPKGFCDPCD, NMMJBGFDNAI) == 0x18, "LAPKGFCDPCD.NMMJBGFDNAI offset mismatch");
static_assert(offsetof(LAPKGFCDPCD, IBOHLAIEOLJ) == 0x19, "LAPKGFCDPCD.IBOHLAIEOLJ offset mismatch");
static_assert(offsetof(LAPKGFCDPCD, LJDLDJHAFAI) == 0x1A, "LAPKGFCDPCD.LJDLDJHAFAI offset mismatch");
UNITYSDK_DIAG_POP
