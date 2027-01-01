#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bh/BHHMPNJIIDI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hc/HCNODPOFADM.h"

#define IDGLMPJJINO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF5FDE0)
#define IDGLMPJJINO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF5FDB0)
#define IDGLMPJJINO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF5FDF0)

namespace offsets {
struct IDGLMPJJINO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16725u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEINMBJINCO = 0x10u;
    static constexpr ::std::size_t kField_PDGDHKFFGEH = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF5FDE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF5FDB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF5FDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDGLMPJJINO_TypeDefinitionIndex = 16725u;
#pragma pack(push, 1)
class IDGLMPJJINO : public ::HCNODPOFADM {
public:
    ::ELACAGJJJHJ* IEINMBJINCO; // 0x10
    ::BHHMPNJIIDI PDGDHKFFGEH; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF5FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGLMPJJINO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGLMPJJINO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IDGLMPJJINO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF5FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IDGLMPJJINO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGLMPJJINO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IDGLMPJJINO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGLMPJJINO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IDGLMPJJINO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF5FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IDGLMPJJINO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGLMPJJINO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IDGLMPJJINO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGLMPJJINO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDGLMPJJINO) == 0x20, "IDGLMPJJINO size mismatch");
static_assert(offsetof(IDGLMPJJINO, IEINMBJINCO) == 0x10, "IDGLMPJJINO.IEINMBJINCO offset mismatch");
static_assert(offsetof(IDGLMPJJINO, PDGDHKFFGEH) == 0x18, "IDGLMPJJINO.PDGDHKFFGEH offset mismatch");
UNITYSDK_DIAG_POP
