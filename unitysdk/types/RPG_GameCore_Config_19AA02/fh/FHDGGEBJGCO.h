#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define FHDGGEBJGCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE479A0)
#define FHDGGEBJGCO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE47960)
#define FHDGGEBJGCO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE479B0)

namespace offsets {
struct FHDGGEBJGCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22475u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDJDBKFDIPB = 0x18u;
    static constexpr ::std::size_t kField_OKILLMNGPGB = 0x20u;
    static constexpr ::std::size_t kField_AHGIENEMKFI = 0x24u;
    static constexpr ::std::size_t kField_LHPMNOHBIMI = 0x28u;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE479A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE47960u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE479B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHDGGEBJGCO_TypeDefinitionIndex = 22475u;
#pragma pack(push, 1)
class FHDGGEBJGCO : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::FiveDimRandomBubbleTalkInfoGroup*>* JDJDBKFDIPB; // 0x18
    ::System::Single OKILLMNGPGB; // 0x20
    ::System::UInt32 AHGIENEMKFI; // 0x24
    ::System::Boolean LHPMNOHBIMI; // 0x28
    ::System::Boolean BNIMJJNOLAI; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE479A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDGGEBJGCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDGGEBJGCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FHDGGEBJGCO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE47960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FHDGGEBJGCO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDGGEBJGCO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FHDGGEBJGCO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDGGEBJGCO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::FHDGGEBJGCO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE479B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::FHDGGEBJGCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDGGEBJGCO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FHDGGEBJGCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDGGEBJGCO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHDGGEBJGCO) == 0x30, "FHDGGEBJGCO size mismatch");
static_assert(offsetof(FHDGGEBJGCO, JDJDBKFDIPB) == 0x18, "FHDGGEBJGCO.JDJDBKFDIPB offset mismatch");
static_assert(offsetof(FHDGGEBJGCO, OKILLMNGPGB) == 0x20, "FHDGGEBJGCO.OKILLMNGPGB offset mismatch");
static_assert(offsetof(FHDGGEBJGCO, AHGIENEMKFI) == 0x24, "FHDGGEBJGCO.AHGIENEMKFI offset mismatch");
static_assert(offsetof(FHDGGEBJGCO, LHPMNOHBIMI) == 0x28, "FHDGGEBJGCO.LHPMNOHBIMI offset mismatch");
static_assert(offsetof(FHDGGEBJGCO, BNIMJJNOLAI) == 0x29, "FHDGGEBJGCO.BNIMJJNOLAI offset mismatch");
UNITYSDK_DIAG_POP
