#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define HJAFDDGGKOE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF2A190)
#define HJAFDDGGKOE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF29FC0)

namespace offsets {
struct HJAFDDGGKOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23940u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGHAOCCGGPD = 0x10u;
    static constexpr ::std::size_t kField_PPAEKJBDKAD = 0x18u;
    static constexpr ::std::size_t kField_BNGJDBHHMFO = 0x24u;
    static constexpr ::std::size_t kField_LAJKDIGIBOF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF2A190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF29FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJAFDDGGKOE_TypeDefinitionIndex = 23940u;
#pragma pack(push, 1)
class HJAFDDGGKOE : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* JGHAOCCGGPD; // 0x10
    ::RPG::MVector3 PPAEKJBDKAD; // 0x18
    ::RPG::MVector3 BNGJDBHHMFO; // 0x24
    ::System::Single LAJKDIGIBOF; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF2A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJAFDDGGKOE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJAFDDGGKOE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HJAFDDGGKOE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF29FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HJAFDDGGKOE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJAFDDGGKOE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HJAFDDGGKOE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJAFDDGGKOE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJAFDDGGKOE) == 0x38, "HJAFDDGGKOE size mismatch");
static_assert(offsetof(HJAFDDGGKOE, JGHAOCCGGPD) == 0x10, "HJAFDDGGKOE.JGHAOCCGGPD offset mismatch");
static_assert(offsetof(HJAFDDGGKOE, PPAEKJBDKAD) == 0x18, "HJAFDDGGKOE.PPAEKJBDKAD offset mismatch");
static_assert(offsetof(HJAFDDGGKOE, BNGJDBHHMFO) == 0x24, "HJAFDDGGKOE.BNGJDBHHMFO offset mismatch");
static_assert(offsetof(HJAFDDGGKOE, LAJKDIGIBOF) == 0x30, "HJAFDDGGKOE.LAJKDIGIBOF offset mismatch");
UNITYSDK_DIAG_POP
