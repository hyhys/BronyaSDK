#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define NOLOGOCDLLO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2DD850)
#define NOLOGOCDLLO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2DD810)
#define NOLOGOCDLLO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2DD860)

namespace offsets {
struct NOLOGOCDLLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23438u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HIJAJMAFHKA = 0x18u;
    static constexpr ::std::size_t kField_GJKFNFEBDKJ = 0x20u;
    static constexpr ::std::size_t kField_AHGHKEIDBLN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2DD850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2DD810u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2DD860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOLOGOCDLLO_TypeDefinitionIndex = 23438u;
#pragma pack(push, 1)
class NOLOGOCDLLO : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* HIJAJMAFHKA; // 0x18
    ::System::String* GJKFNFEBDKJ; // 0x20
    ::System::Single AHGHKEIDBLN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2DD850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLOGOCDLLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLOGOCDLLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NOLOGOCDLLO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2DD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NOLOGOCDLLO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLOGOCDLLO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NOLOGOCDLLO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLOGOCDLLO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NOLOGOCDLLO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2DD860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NOLOGOCDLLO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLOGOCDLLO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NOLOGOCDLLO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLOGOCDLLO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOLOGOCDLLO) == 0x30, "NOLOGOCDLLO size mismatch");
static_assert(offsetof(NOLOGOCDLLO, HIJAJMAFHKA) == 0x18, "NOLOGOCDLLO.HIJAJMAFHKA offset mismatch");
static_assert(offsetof(NOLOGOCDLLO, GJKFNFEBDKJ) == 0x20, "NOLOGOCDLLO.GJKFNFEBDKJ offset mismatch");
static_assert(offsetof(NOLOGOCDLLO, AHGHKEIDBLN) == 0x28, "NOLOGOCDLLO.AHGHKEIDBLN offset mismatch");
UNITYSDK_DIAG_POP
