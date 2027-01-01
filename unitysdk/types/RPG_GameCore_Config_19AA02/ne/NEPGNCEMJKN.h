#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NEPGNCEMJKN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2A8540)
#define NEPGNCEMJKN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2A8510)
#define NEPGNCEMJKN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2A8550)

namespace offsets {
struct NEPGNCEMJKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25252u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IPKCFNKIDMB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2A8540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2A8510u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2A8550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEPGNCEMJKN_TypeDefinitionIndex = 25252u;
#pragma pack(push, 1)
class NEPGNCEMJKN : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* IPKCFNKIDMB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2A8540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPGNCEMJKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPGNCEMJKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NEPGNCEMJKN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2A8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NEPGNCEMJKN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPGNCEMJKN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NEPGNCEMJKN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPGNCEMJKN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NEPGNCEMJKN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2A8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NEPGNCEMJKN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPGNCEMJKN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NEPGNCEMJKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPGNCEMJKN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEPGNCEMJKN) == 0x20, "NEPGNCEMJKN size mismatch");
static_assert(offsetof(NEPGNCEMJKN, IPKCFNKIDMB) == 0x18, "NEPGNCEMJKN.IPKCFNKIDMB offset mismatch");
UNITYSDK_DIAG_POP
