#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define AOOPAHPBLHI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECFFAC0)
#define AOOPAHPBLHI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECFFA70)
#define AOOPAHPBLHI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECFFAD0)

namespace offsets {
struct AOOPAHPBLHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17632u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECFFAC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECFFA70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECFFAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOOPAHPBLHI_TypeDefinitionIndex = 17632u;
#pragma pack(push, 1)
class AOOPAHPBLHI : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::RPG::GameCore::MarbleTarget HILNFHCPEAD; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECFFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOOPAHPBLHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOOPAHPBLHI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AOOPAHPBLHI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECFFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AOOPAHPBLHI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOOPAHPBLHI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AOOPAHPBLHI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOOPAHPBLHI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AOOPAHPBLHI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECFFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AOOPAHPBLHI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOOPAHPBLHI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AOOPAHPBLHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOOPAHPBLHI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOOPAHPBLHI) == 0x18, "AOOPAHPBLHI size mismatch");
static_assert(offsetof(AOOPAHPBLHI, HILNFHCPEAD) == 0x10, "AOOPAHPBLHI.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
