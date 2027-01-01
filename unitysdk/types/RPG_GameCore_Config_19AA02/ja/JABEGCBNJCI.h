#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define JABEGCBNJCI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EFA4CC0)
#define JABEGCBNJCI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EFA4AA0)
#define JABEGCBNJCI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EFA4CD0)

namespace offsets {
struct JABEGCBNJCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22523u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKDFIMCIKFJ = 0x18u;
    static constexpr ::std::size_t kField_MGDIFJEGDNG = 0x20u;
    static constexpr ::std::size_t kField_GBMPICBMFID = 0x28u;
    static constexpr ::std::size_t kField_KPAGIHOPPLI = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EFA4CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EFA4AA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EFA4CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JABEGCBNJCI_TypeDefinitionIndex = 22523u;
#pragma pack(push, 1)
class JABEGCBNJCI : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::Single>* JKDFIMCIKFJ; // 0x18
    ::Il2CppArray<::RPG::GameCore::ComicDessertComplexityRestriction*>* MGDIFJEGDNG; // 0x20
    ::System::Single GBMPICBMFID; // 0x28
    ::System::UInt32 KPAGIHOPPLI; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EFA4CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABEGCBNJCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABEGCBNJCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JABEGCBNJCI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EFA4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JABEGCBNJCI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABEGCBNJCI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JABEGCBNJCI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABEGCBNJCI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::JABEGCBNJCI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EFA4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::JABEGCBNJCI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JABEGCBNJCI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JABEGCBNJCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JABEGCBNJCI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JABEGCBNJCI) == 0x30, "JABEGCBNJCI size mismatch");
static_assert(offsetof(JABEGCBNJCI, JKDFIMCIKFJ) == 0x18, "JABEGCBNJCI.JKDFIMCIKFJ offset mismatch");
static_assert(offsetof(JABEGCBNJCI, MGDIFJEGDNG) == 0x20, "JABEGCBNJCI.MGDIFJEGDNG offset mismatch");
static_assert(offsetof(JABEGCBNJCI, GBMPICBMFID) == 0x28, "JABEGCBNJCI.GBMPICBMFID offset mismatch");
static_assert(offsetof(JABEGCBNJCI, KPAGIHOPPLI) == 0x2C, "JABEGCBNJCI.KPAGIHOPPLI offset mismatch");
UNITYSDK_DIAG_POP
