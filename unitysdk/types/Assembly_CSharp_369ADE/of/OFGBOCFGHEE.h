#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFGBOCFGHEE_CTOR_OFFSET UNITYSDK_OFFSET(0xCF1C700)
#define OFGBOCFGHEE_EPNEGKHHBJO_OFFSET UNITYSDK_OFFSET(0xCF1C500)
#define OFGBOCFGHEE_PDAAPIILFOP_OFFSET UNITYSDK_OFFSET(0xCF1C670)

namespace offsets {
struct OFGBOCFGHEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80149u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKEGFOPHOKL = 0x10u;
    static constexpr ::std::size_t kField_EDHFCGNFFBF = 0x18u;
    static constexpr ::std::size_t kField_GKCIFCIHJBK = 0x20u;
    static constexpr ::std::size_t kField_IHAPLODILIG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF1C700u;
    static constexpr ::std::uintptr_t kRva_EPNEGKHHBJO = 0xCF1C500u;
    static constexpr ::std::uintptr_t kRva_PDAAPIILFOP = 0xCF1C670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFGBOCFGHEE_TypeDefinitionIndex = 80149u;
#pragma pack(push, 1)
class OFGBOCFGHEE : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::OFGBOCFGHEE__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* BKEGFOPHOKL; // 0x10
    ::System::Action* EDHFCGNFFBF; // 0x18
    ::Il2CppList<::IFEABBJBIGK*>* GKCIFCIHJBK; // 0x20
    ::Il2CppList<::IFEABBJBIGK*>* IHAPLODILIG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF1C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGBOCFGHEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGBOCFGHEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EPNEGKHHBJO = ::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_EPNEGKHHBJO { static constexpr ::std::uintptr_t rva = 0xCF1C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPNEGKHHBJO"; using Fn = Fn_EPNEGKHHBJO; };
    ::System::Void EPNEGKHHBJO(::IFEABBJBIGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGBOCFGHEE_EPNEGKHHBJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGBOCFGHEE_EPNEGKHHBJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDAAPIILFOP = ::System::Void (*)(void*, ::System::Boolean, ::IFEABBJBIGK*, const ::MethodInfo*);
    struct Hook_PDAAPIILFOP { static constexpr ::std::uintptr_t rva = 0xCF1C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDAAPIILFOP"; using Fn = Fn_PDAAPIILFOP; };
    ::System::Void PDAAPIILFOP(::System::Boolean a1, ::IFEABBJBIGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGBOCFGHEE_PDAAPIILFOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::IFEABBJBIGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGBOCFGHEE_PDAAPIILFOP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFGBOCFGHEE) == 0x30, "OFGBOCFGHEE size mismatch");
static_assert(offsetof(OFGBOCFGHEE, BKEGFOPHOKL) == 0x10, "OFGBOCFGHEE.BKEGFOPHOKL offset mismatch");
static_assert(offsetof(OFGBOCFGHEE, EDHFCGNFFBF) == 0x18, "OFGBOCFGHEE.EDHFCGNFFBF offset mismatch");
static_assert(offsetof(OFGBOCFGHEE, GKCIFCIHJBK) == 0x20, "OFGBOCFGHEE.GKCIFCIHJBK offset mismatch");
static_assert(offsetof(OFGBOCFGHEE, IHAPLODILIG) == 0x28, "OFGBOCFGHEE.IHAPLODILIG offset mismatch");
UNITYSDK_DIAG_POP
