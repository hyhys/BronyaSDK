#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LILFFGAGIHG_IBFMFANCBCM_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D2360)
#define LILFFGAGIHG_IBFMFANCBCM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC6D2370)
#define LILFFGAGIHG_IBFMFANCBCM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC6D23C0)

namespace offsets {
struct LILFFGAGIHG__IBFMFANCBCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86946u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNAGLIGKIO = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_LDGFHGDKLIE = 0x20u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D2360u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC6D2370u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC6D23C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LILFFGAGIHG__IBFMFANCBCM_TypeDefinitionIndex = 86946u;
#pragma pack(push, 1)
class LILFFGAGIHG__IBFMFANCBCM : public ::Il2CppObject {
public:
    ::NHCHDKJLNBJ* LBNAGLIGKIO; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::MNALCKHBLKN* LDGFHGDKLIE; // 0x20
    ::OMOEFAHFJFL* MJHHLOPFDNK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMOEFAHFJFL*, ::OBJANKHLNGO*, ::MNALCKHBLKN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMOEFAHFJFL* a1, ::OBJANKHLNGO* a2, ::MNALCKHBLKN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILFFGAGIHG_IBFMFANCBCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMOEFAHFJFL*, ::OBJANKHLNGO*, ::MNALCKHBLKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILFFGAGIHG_IBFMFANCBCM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::NHCHDKJLNBJ*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC6D2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::NHCHDKJLNBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILFFGAGIHG_IBFMFANCBCM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHCHDKJLNBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILFFGAGIHG_IBFMFANCBCM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LILFFGAGIHG* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC6D23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::LILFFGAGIHG* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LILFFGAGIHG_IBFMFANCBCM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LILFFGAGIHG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LILFFGAGIHG_IBFMFANCBCM_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LILFFGAGIHG__IBFMFANCBCM) == 0x30, "LILFFGAGIHG__IBFMFANCBCM size mismatch");
static_assert(offsetof(LILFFGAGIHG__IBFMFANCBCM, LBNAGLIGKIO) == 0x10, "LILFFGAGIHG__IBFMFANCBCM.LBNAGLIGKIO offset mismatch");
static_assert(offsetof(LILFFGAGIHG__IBFMFANCBCM, GJALMBBNNOF) == 0x18, "LILFFGAGIHG__IBFMFANCBCM.GJALMBBNNOF offset mismatch");
static_assert(offsetof(LILFFGAGIHG__IBFMFANCBCM, LDGFHGDKLIE) == 0x20, "LILFFGAGIHG__IBFMFANCBCM.LDGFHGDKLIE offset mismatch");
static_assert(offsetof(LILFFGAGIHG__IBFMFANCBCM, MJHHLOPFDNK) == 0x28, "LILFFGAGIHG__IBFMFANCBCM.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
