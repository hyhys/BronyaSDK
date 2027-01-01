#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define LNFKIOADLAN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1AB0D0)
#define LNFKIOADLAN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1AB0A0)
#define LNFKIOADLAN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1AB0E0)

namespace offsets {
struct LNFKIOADLAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22916u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHMHJFANEIF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1AB0D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1AB0A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1AB0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNFKIOADLAN_TypeDefinitionIndex = 22916u;
#pragma pack(push, 1)
class LNFKIOADLAN : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean OHMHJFANEIF; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1AB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFKIOADLAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFKIOADLAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LNFKIOADLAN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1AB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LNFKIOADLAN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFKIOADLAN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LNFKIOADLAN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFKIOADLAN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::LNFKIOADLAN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1AB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::LNFKIOADLAN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNFKIOADLAN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LNFKIOADLAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNFKIOADLAN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNFKIOADLAN) == 0x20, "LNFKIOADLAN size mismatch");
static_assert(offsetof(LNFKIOADLAN, OHMHJFANEIF) == 0x18, "LNFKIOADLAN.OHMHJFANEIF offset mismatch");
UNITYSDK_DIAG_POP
