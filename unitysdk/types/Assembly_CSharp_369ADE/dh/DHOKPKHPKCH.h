#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHOKPKHPKCH_CTOR_OFFSET UNITYSDK_OFFSET(0x109D3180)
#define DHOKPKHPKCH_EPNEGKHHBJO_OFFSET UNITYSDK_OFFSET(0x109D2F80)
#define DHOKPKHPKCH_PDAAPIILFOP_OFFSET UNITYSDK_OFFSET(0x109D30F0)

namespace offsets {
struct DHOKPKHPKCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80147u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKCIFCIHJBK = 0x10u;
    static constexpr ::std::size_t kField_BKEGFOPHOKL = 0x18u;
    static constexpr ::std::size_t kField_EDHFCGNFFBF = 0x20u;
    static constexpr ::std::size_t kField_IHAPLODILIG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D3180u;
    static constexpr ::std::uintptr_t kRva_EPNEGKHHBJO = 0x109D2F80u;
    static constexpr ::std::uintptr_t kRva_PDAAPIILFOP = 0x109D30F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHOKPKHPKCH_TypeDefinitionIndex = 80147u;
#pragma pack(push, 1)
class DHOKPKHPKCH : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::DHOKPKHPKCH__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::IFEABBJBIGK*>* GKCIFCIHJBK; // 0x10
    ::Il2CppObject* BKEGFOPHOKL; // 0x18
    ::System::Action* EDHFCGNFFBF; // 0x20
    ::Il2CppList<::IFEABBJBIGK*>* IHAPLODILIG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOKPKHPKCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOKPKHPKCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPNEGKHHBJO = ::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_EPNEGKHHBJO { static constexpr ::std::uintptr_t rva = 0x109D2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNEGKHHBJO"; using Fn = Fn_EPNEGKHHBJO; };
    ::System::Void EPNEGKHHBJO(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOKPKHPKCH_EPNEGKHHBJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOKPKHPKCH_EPNEGKHHBJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDAAPIILFOP = ::System::Void (*)(void*, ::System::Boolean, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_PDAAPIILFOP { static constexpr ::std::uintptr_t rva = 0x109D30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAAPIILFOP"; using Fn = Fn_PDAAPIILFOP; };
    ::System::Void PDAAPIILFOP(::System::Boolean a1, ::IFEABBJBIGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOKPKHPKCH_PDAAPIILFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOKPKHPKCH_PDAAPIILFOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHOKPKHPKCH) == 0x30, "DHOKPKHPKCH size mismatch");
static_assert(offsetof(DHOKPKHPKCH, GKCIFCIHJBK) == 0x10, "DHOKPKHPKCH.GKCIFCIHJBK offset mismatch");
static_assert(offsetof(DHOKPKHPKCH, BKEGFOPHOKL) == 0x18, "DHOKPKHPKCH.BKEGFOPHOKL offset mismatch");
static_assert(offsetof(DHOKPKHPKCH, EDHFCGNFFBF) == 0x20, "DHOKPKHPKCH.EDHFCGNFFBF offset mismatch");
static_assert(offsetof(DHOKPKHPKCH, IHAPLODILIG) == 0x28, "DHOKPKHPKCH.IHAPLODILIG offset mismatch");
UNITYSDK_DIAG_POP
