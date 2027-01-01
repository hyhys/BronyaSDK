#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define IONGMCIAHEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF9AE60)
#define IONGMCIAHEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF9AE30)
#define IONGMCIAHEL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF9AE70)

namespace offsets {
struct IONGMCIAHEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21150u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKPLJHHOCGP = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_GNPPKDGOEDG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF9AE60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF9AE30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF9AE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IONGMCIAHEL_TypeDefinitionIndex = 21150u;
#pragma pack(push, 1)
class IONGMCIAHEL : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* OKPLJHHOCGP; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::DynamicString* GNPPKDGOEDG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF9AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONGMCIAHEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONGMCIAHEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IONGMCIAHEL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF9AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IONGMCIAHEL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONGMCIAHEL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IONGMCIAHEL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONGMCIAHEL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IONGMCIAHEL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF9AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IONGMCIAHEL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IONGMCIAHEL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IONGMCIAHEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IONGMCIAHEL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IONGMCIAHEL) == 0x30, "IONGMCIAHEL size mismatch");
static_assert(offsetof(IONGMCIAHEL, OKPLJHHOCGP) == 0x18, "IONGMCIAHEL.OKPLJHHOCGP offset mismatch");
static_assert(offsetof(IONGMCIAHEL, HILNFHCPEAD) == 0x20, "IONGMCIAHEL.HILNFHCPEAD offset mismatch");
static_assert(offsetof(IONGMCIAHEL, GNPPKDGOEDG) == 0x28, "IONGMCIAHEL.GNPPKDGOEDG offset mismatch");
UNITYSDK_DIAG_POP
