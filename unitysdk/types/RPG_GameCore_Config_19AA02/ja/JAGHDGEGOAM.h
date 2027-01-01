#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bh/BHHMPNJIIDI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PLHBGIAIELH.h"

#define JAGHDGEGOAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EFA5F90)
#define JAGHDGEGOAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EFA5F60)
#define JAGHDGEGOAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EFA5FA0)

namespace offsets {
struct JAGHDGEGOAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16741u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OECCCFIBMJK = 0x18u;
    static constexpr ::std::size_t kField_IEINMBJINCO = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EFA5F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EFA5F60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EFA5FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JAGHDGEGOAM_TypeDefinitionIndex = 16741u;
#pragma pack(push, 1)
class JAGHDGEGOAM : public ::PLHBGIAIELH {
public:
    ::GINMPOCBEOL* OECCCFIBMJK; // 0x18
    ::ELACAGJJJHJ* IEINMBJINCO; // 0x20
    ::BHHMPNJIIDI HILNFHCPEAD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EFA5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAGHDGEGOAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAGHDGEGOAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JAGHDGEGOAM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EFA5F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JAGHDGEGOAM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAGHDGEGOAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JAGHDGEGOAM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAGHDGEGOAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JAGHDGEGOAM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EFA5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JAGHDGEGOAM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JAGHDGEGOAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JAGHDGEGOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JAGHDGEGOAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JAGHDGEGOAM) == 0x30, "JAGHDGEGOAM size mismatch");
static_assert(offsetof(JAGHDGEGOAM, OECCCFIBMJK) == 0x18, "JAGHDGEGOAM.OECCCFIBMJK offset mismatch");
static_assert(offsetof(JAGHDGEGOAM, IEINMBJINCO) == 0x20, "JAGHDGEGOAM.IEINMBJINCO offset mismatch");
static_assert(offsetof(JAGHDGEGOAM, HILNFHCPEAD) == 0x28, "JAGHDGEGOAM.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
