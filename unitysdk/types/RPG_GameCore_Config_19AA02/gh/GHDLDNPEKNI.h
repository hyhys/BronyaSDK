#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GHDLDNPEKNI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEA2E70)
#define GHDLDNPEKNI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEA2E40)
#define GHDLDNPEKNI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEA2E80)

namespace offsets {
struct GHDLDNPEKNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20895u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEA2E70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEA2E40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEA2E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHDLDNPEKNI_TypeDefinitionIndex = 20895u;
#pragma pack(push, 1)
class GHDLDNPEKNI : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Single IEHPFADHJFD; // 0x18
    ::System::Single NEMDKBKDFDN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEA2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDLDNPEKNI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDLDNPEKNI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GHDLDNPEKNI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEA2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GHDLDNPEKNI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDLDNPEKNI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GHDLDNPEKNI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDLDNPEKNI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GHDLDNPEKNI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEA2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GHDLDNPEKNI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHDLDNPEKNI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GHDLDNPEKNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHDLDNPEKNI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHDLDNPEKNI) == 0x20, "GHDLDNPEKNI size mismatch");
static_assert(offsetof(GHDLDNPEKNI, IEHPFADHJFD) == 0x18, "GHDLDNPEKNI.IEHPFADHJFD offset mismatch");
static_assert(offsetof(GHDLDNPEKNI, NEMDKBKDFDN) == 0x1C, "GHDLDNPEKNI.NEMDKBKDFDN offset mismatch");
UNITYSDK_DIAG_POP
