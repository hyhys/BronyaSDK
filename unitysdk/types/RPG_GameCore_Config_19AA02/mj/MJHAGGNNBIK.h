#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MJHAGGNNBIK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25C720)
#define MJHAGGNNBIK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25C6E0)
#define MJHAGGNNBIK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F25C730)

namespace offsets {
struct MJHAGGNNBIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23797u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAFJFMNACDO = 0x18u;
    static constexpr ::std::size_t kField_IGFNFLBGLEP = 0x19u;
    static constexpr ::std::size_t kField_EADOPLLMICI = 0x1Au;
    static constexpr ::std::size_t kField_PGLPJMGJNMO = 0x1Bu;
    static constexpr ::std::size_t kField_KLCKBECJHFM = 0x1Cu;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F25C720u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F25C6E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F25C730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJHAGGNNBIK_TypeDefinitionIndex = 23797u;
#pragma pack(push, 1)
class MJHAGGNNBIK : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean GAFJFMNACDO; // 0x18
    ::System::Boolean IGFNFLBGLEP; // 0x19
    ::System::Boolean EADOPLLMICI; // 0x1A
    ::System::Boolean PGLPJMGJNMO; // 0x1B
    ::System::Boolean KLCKBECJHFM; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single NEMDKBKDFDN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F25C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHAGGNNBIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHAGGNNBIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MJHAGGNNBIK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F25C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MJHAGGNNBIK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHAGGNNBIK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJHAGGNNBIK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHAGGNNBIK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MJHAGGNNBIK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F25C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MJHAGGNNBIK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJHAGGNNBIK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJHAGGNNBIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJHAGGNNBIK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJHAGGNNBIK) == 0x28, "MJHAGGNNBIK size mismatch");
static_assert(offsetof(MJHAGGNNBIK, GAFJFMNACDO) == 0x18, "MJHAGGNNBIK.GAFJFMNACDO offset mismatch");
static_assert(offsetof(MJHAGGNNBIK, IGFNFLBGLEP) == 0x19, "MJHAGGNNBIK.IGFNFLBGLEP offset mismatch");
static_assert(offsetof(MJHAGGNNBIK, EADOPLLMICI) == 0x1A, "MJHAGGNNBIK.EADOPLLMICI offset mismatch");
static_assert(offsetof(MJHAGGNNBIK, PGLPJMGJNMO) == 0x1B, "MJHAGGNNBIK.PGLPJMGJNMO offset mismatch");
static_assert(offsetof(MJHAGGNNBIK, KLCKBECJHFM) == 0x1C, "MJHAGGNNBIK.KLCKBECJHFM offset mismatch");
static_assert(offsetof(MJHAGGNNBIK, NEMDKBKDFDN) == 0x20, "MJHAGGNNBIK.NEMDKBKDFDN offset mismatch");
UNITYSDK_DIAG_POP
