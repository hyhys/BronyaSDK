#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IFBGOELGAMP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF68C70)
#define IFBGOELGAMP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF68C10)
#define IFBGOELGAMP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF68CB0)

namespace offsets {
struct IFBGOELGAMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23299u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x18u;
    static constexpr ::std::size_t kField_KMMOBDNHPBN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF68C70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF68C10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF68CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFBGOELGAMP_TypeDefinitionIndex = 23299u;
#pragma pack(push, 1)
class IFBGOELGAMP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x18
    ::System::Boolean KMMOBDNHPBN; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF68C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBGOELGAMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBGOELGAMP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IFBGOELGAMP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF68C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IFBGOELGAMP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBGOELGAMP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IFBGOELGAMP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBGOELGAMP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IFBGOELGAMP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF68CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IFBGOELGAMP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFBGOELGAMP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IFBGOELGAMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFBGOELGAMP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFBGOELGAMP) == 0x28, "IFBGOELGAMP size mismatch");
static_assert(offsetof(IFBGOELGAMP, HILNFHCPEAD) == 0x18, "IFBGOELGAMP.HILNFHCPEAD offset mismatch");
static_assert(offsetof(IFBGOELGAMP, KMMOBDNHPBN) == 0x20, "IFBGOELGAMP.KMMOBDNHPBN offset mismatch");
UNITYSDK_DIAG_POP
