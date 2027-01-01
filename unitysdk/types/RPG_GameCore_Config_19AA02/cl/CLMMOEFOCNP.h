#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define CLMMOEFOCNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD82040)
#define CLMMOEFOCNP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD82000)
#define CLMMOEFOCNP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD82050)

namespace offsets {
struct CLMMOEFOCNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24429u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGMFFAEKMBP = 0x18u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x20u;
    static constexpr ::std::size_t kField_OLOKHEMMGOH = 0x28u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD82040u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD82000u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD82050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLMMOEFOCNP_TypeDefinitionIndex = 24429u;
#pragma pack(push, 1)
class CLMMOEFOCNP : public ::RPG::GameCore::TaskConfig {
public:
    ::GBCGKOIEMKF* JGMFFAEKMBP; // 0x18
    ::System::String* GFNAPNFFGPJ; // 0x20
    ::BNCHFPFHIJL* OLOKHEMMGOH; // 0x28
    ::System::Boolean GNDCCBNILML; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD82040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMOEFOCNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMOEFOCNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CLMMOEFOCNP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD82000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CLMMOEFOCNP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMOEFOCNP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CLMMOEFOCNP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMOEFOCNP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::CLMMOEFOCNP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD82050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CLMMOEFOCNP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLMMOEFOCNP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CLMMOEFOCNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLMMOEFOCNP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLMMOEFOCNP) == 0x38, "CLMMOEFOCNP size mismatch");
static_assert(offsetof(CLMMOEFOCNP, JGMFFAEKMBP) == 0x18, "CLMMOEFOCNP.JGMFFAEKMBP offset mismatch");
static_assert(offsetof(CLMMOEFOCNP, GFNAPNFFGPJ) == 0x20, "CLMMOEFOCNP.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(CLMMOEFOCNP, OLOKHEMMGOH) == 0x28, "CLMMOEFOCNP.OLOKHEMMGOH offset mismatch");
static_assert(offsetof(CLMMOEFOCNP, GNDCCBNILML) == 0x30, "CLMMOEFOCNP.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
