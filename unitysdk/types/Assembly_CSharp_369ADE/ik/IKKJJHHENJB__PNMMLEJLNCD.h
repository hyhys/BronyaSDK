#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCSubType.h"

#define IKKJJHHENJB_PNMMLEJLNCD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE39840)
#define IKKJJHHENJB_PNMMLEJLNCD_GHOKNPBDLJC_OFFSET UNITYSDK_OFFSET(0xBE37A80)
#define IKKJJHHENJB_PNMMLEJLNCD_LGNHBFIENBC_OFFSET UNITYSDK_OFFSET(0xBE37AD0)
#define IKKJJHHENJB_PNMMLEJLNCD_NGIIIPMKPND_OFFSET UNITYSDK_OFFSET(0xBE394C0)
#define IKKJJHHENJB_PNMMLEJLNCD_PNFAHABNEMH_OFFSET UNITYSDK_OFFSET(0xBE38530)
#define IKKJJHHENJB_PNMMLEJLNCD_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE397F0)

namespace offsets {
struct IKKJJHHENJB__PNMMLEJLNCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63284u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x10u;
    static constexpr ::std::size_t kField_NNHJMGCALHP = 0x18u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x20u;
    static constexpr ::std::size_t kField_FAFAPHPDMFF = 0x28u;
    static constexpr ::std::size_t kField_JBDPKIJKMIO = 0x29u;
    static constexpr ::std::size_t kField_DEFDAIHJLAK = 0x2Au;
    static constexpr ::std::size_t kField_MFAFKCOAPKO = 0x2Cu;
    static constexpr ::std::size_t kField_EPFHBGNGBBK = 0x30u;
    static constexpr ::std::size_t kField_FJOJKLGJOGO = 0x34u;
    static constexpr ::std::size_t kField_EIBNDELGJCK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE39840u;
    static constexpr ::std::uintptr_t kRva_GHOKNPBDLJC = 0xBE37A80u;
    static constexpr ::std::uintptr_t kRva_LGNHBFIENBC = 0xBE37AD0u;
    static constexpr ::std::uintptr_t kRva_NGIIIPMKPND = 0xBE394C0u;
    static constexpr ::std::uintptr_t kRva_PNFAHABNEMH = 0xBE38530u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBE397F0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKKJJHHENJB__PNMMLEJLNCD_TypeDefinitionIndex = 63284u;
#pragma pack(push, 1)
class IKKJJHHENJB__PNMMLEJLNCD : public ::Il2CppObject {
public:
    ::System::String* GFNAPNFFGPJ; // 0x10
    ::UnityEngine::Transform* NNHJMGCALHP; // 0x18
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x20
    ::System::Boolean FAFAPHPDMFF; // 0x28
    ::System::Boolean JBDPKIJKMIO; // 0x29
    ::System::Boolean DEFDAIHJLAK; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single MFAFKCOAPKO; // 0x2C
    ::RPG::GameCore::NPCSubType EPFHBGNGBBK; // 0x30
    ::System::Int32 FJOJKLGJOGO; // 0x34
    ::System::Int32 EIBNDELGJCK; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE39840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKJJHHENJB_PNMMLEJLNCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKJJHHENJB_PNMMLEJLNCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHOKNPBDLJC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GHOKNPBDLJC { static constexpr ::std::uintptr_t rva = 0xBE37A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHOKNPBDLJC"; using Fn = Fn_GHOKNPBDLJC; };
    ::System::Boolean GHOKNPBDLJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKJJHHENJB_PNMMLEJLNCD_GHOKNPBDLJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKJJHHENJB_PNMMLEJLNCD_GHOKNPBDLJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGNHBFIENBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LGNHBFIENBC { static constexpr ::std::uintptr_t rva = 0xBE37AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGNHBFIENBC"; using Fn = Fn_LGNHBFIENBC; };
    ::System::Boolean LGNHBFIENBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKJJHHENJB_PNMMLEJLNCD_LGNHBFIENBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKJJHHENJB_PNMMLEJLNCD_LGNHBFIENBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NGIIIPMKPND = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NGIIIPMKPND { static constexpr ::std::uintptr_t rva = 0xBE394C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGIIIPMKPND"; using Fn = Fn_NGIIIPMKPND; };
    ::System::String* NGIIIPMKPND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKJJHHENJB_PNMMLEJLNCD_NGIIIPMKPND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKJJHHENJB_PNMMLEJLNCD_NGIIIPMKPND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNFAHABNEMH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PNFAHABNEMH { static constexpr ::std::uintptr_t rva = 0xBE38530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNFAHABNEMH"; using Fn = Fn_PNFAHABNEMH; };
    ::System::Void PNFAHABNEMH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKJJHHENJB_PNMMLEJLNCD_PNFAHABNEMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKJJHHENJB_PNMMLEJLNCD_PNFAHABNEMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBE397F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IKKJJHHENJB_PNMMLEJLNCD_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IKKJJHHENJB_PNMMLEJLNCD_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKKJJHHENJB__PNMMLEJLNCD) == 0x40, "IKKJJHHENJB__PNMMLEJLNCD size mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, GFNAPNFFGPJ) == 0x10, "IKKJJHHENJB__PNMMLEJLNCD.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, NNHJMGCALHP) == 0x18, "IKKJJHHENJB__PNMMLEJLNCD.NNHJMGCALHP offset mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, GGKGFABFGFE) == 0x20, "IKKJJHHENJB__PNMMLEJLNCD.GGKGFABFGFE offset mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, FAFAPHPDMFF) == 0x28, "IKKJJHHENJB__PNMMLEJLNCD.FAFAPHPDMFF offset mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, JBDPKIJKMIO) == 0x29, "IKKJJHHENJB__PNMMLEJLNCD.JBDPKIJKMIO offset mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, DEFDAIHJLAK) == 0x2A, "IKKJJHHENJB__PNMMLEJLNCD.DEFDAIHJLAK offset mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, MFAFKCOAPKO) == 0x2C, "IKKJJHHENJB__PNMMLEJLNCD.MFAFKCOAPKO offset mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, EPFHBGNGBBK) == 0x30, "IKKJJHHENJB__PNMMLEJLNCD.EPFHBGNGBBK offset mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, FJOJKLGJOGO) == 0x34, "IKKJJHHENJB__PNMMLEJLNCD.FJOJKLGJOGO offset mismatch");
static_assert(offsetof(IKKJJHHENJB__PNMMLEJLNCD, EIBNDELGJCK) == 0x38, "IKKJJHHENJB__PNMMLEJLNCD.EIBNDELGJCK offset mismatch");
UNITYSDK_DIAG_POP
