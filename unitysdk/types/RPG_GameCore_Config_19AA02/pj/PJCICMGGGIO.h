#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bl/BLGLCHAIDCK.h"

#define PJCICMGGGIO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3980B0)
#define PJCICMGGGIO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F398080)
#define PJCICMGGGIO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3980C0)

namespace offsets {
struct PJCICMGGGIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16760u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCLKGJKCHLJ = 0x20u;
    static constexpr ::std::size_t kField_MNONIBHNAIE = 0x28u;
    static constexpr ::std::size_t kField_MLNJPHGHNHL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3980B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F398080u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3980C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJCICMGGGIO_TypeDefinitionIndex = 16760u;
#pragma pack(push, 1)
class PJCICMGGGIO : public ::BLGLCHAIDCK {
public:
    ::HCNODPOFADM* GCLKGJKCHLJ; // 0x20
    ::HCNODPOFADM* MNONIBHNAIE; // 0x28
    ::HCNODPOFADM* MLNJPHGHNHL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3980B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJCICMGGGIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJCICMGGGIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PJCICMGGGIO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F398080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PJCICMGGGIO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJCICMGGGIO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PJCICMGGGIO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJCICMGGGIO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PJCICMGGGIO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3980C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PJCICMGGGIO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJCICMGGGIO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PJCICMGGGIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJCICMGGGIO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJCICMGGGIO) == 0x38, "PJCICMGGGIO size mismatch");
static_assert(offsetof(PJCICMGGGIO, GCLKGJKCHLJ) == 0x20, "PJCICMGGGIO.GCLKGJKCHLJ offset mismatch");
static_assert(offsetof(PJCICMGGGIO, MNONIBHNAIE) == 0x28, "PJCICMGGGIO.MNONIBHNAIE offset mismatch");
static_assert(offsetof(PJCICMGGGIO, MLNJPHGHNHL) == 0x30, "PJCICMGGGIO.MLNJPHGHNHL offset mismatch");
UNITYSDK_DIAG_POP
