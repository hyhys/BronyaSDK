#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define EKCDBPBNIEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDE2BA0)
#define EKCDBPBNIEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDE2940)

namespace offsets {
struct EKCDBPBNIEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23938u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJOGMCBIPGM = 0x10u;
    static constexpr ::std::size_t kField_GOICKEFFKNP = 0x18u;
    static constexpr ::std::size_t kField_COKBFAHFMPB = 0x20u;
    static constexpr ::std::size_t kField_PHPNFMOOFBK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDE2BA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDE2940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKCDBPBNIEM_TypeDefinitionIndex = 23938u;
#pragma pack(push, 1)
class EKCDBPBNIEM : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* FJOGMCBIPGM; // 0x10
    ::RPG::GameCore::DynamicFloat* GOICKEFFKNP; // 0x18
    ::RPG::GameCore::DynamicFloat* COKBFAHFMPB; // 0x20
    ::RPG::GameCore::DynamicFloat* PHPNFMOOFBK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDE2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCDBPBNIEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCDBPBNIEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EKCDBPBNIEM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDE2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EKCDBPBNIEM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKCDBPBNIEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EKCDBPBNIEM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKCDBPBNIEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKCDBPBNIEM) == 0x30, "EKCDBPBNIEM size mismatch");
static_assert(offsetof(EKCDBPBNIEM, FJOGMCBIPGM) == 0x10, "EKCDBPBNIEM.FJOGMCBIPGM offset mismatch");
static_assert(offsetof(EKCDBPBNIEM, GOICKEFFKNP) == 0x18, "EKCDBPBNIEM.GOICKEFFKNP offset mismatch");
static_assert(offsetof(EKCDBPBNIEM, COKBFAHFMPB) == 0x20, "EKCDBPBNIEM.COKBFAHFMPB offset mismatch");
static_assert(offsetof(EKCDBPBNIEM, PHPNFMOOFBK) == 0x28, "EKCDBPBNIEM.PHPNFMOOFBK offset mismatch");
UNITYSDK_DIAG_POP
