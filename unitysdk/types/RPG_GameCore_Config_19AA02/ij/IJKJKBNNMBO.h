#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IJKJKBNNMBO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF86780)
#define IJKJKBNNMBO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF86750)
#define IJKJKBNNMBO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF86790)

namespace offsets {
struct IJKJKBNNMBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22479u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONLODCLDLIO = 0x18u;
    static constexpr ::std::size_t kField_IOBCIMIPEOM = 0x28u;
    static constexpr ::std::size_t kField_EONCGACNBFG = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF86780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF86750u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF86790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJKJKBNNMBO_TypeDefinitionIndex = 22479u;
#pragma pack(push, 1)
class IJKJKBNNMBO : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::Client::TextID ONLODCLDLIO; // 0x18
    ::System::Boolean IOBCIMIPEOM; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::TextID EONCGACNBFG; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF86780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJKJKBNNMBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJKJKBNNMBO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::IJKJKBNNMBO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF86750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::IJKJKBNNMBO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJKJKBNNMBO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IJKJKBNNMBO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJKJKBNNMBO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::IJKJKBNNMBO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF86790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::IJKJKBNNMBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJKJKBNNMBO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::IJKJKBNNMBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJKJKBNNMBO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJKJKBNNMBO) == 0x40, "IJKJKBNNMBO size mismatch");
static_assert(offsetof(IJKJKBNNMBO, ONLODCLDLIO) == 0x18, "IJKJKBNNMBO.ONLODCLDLIO offset mismatch");
static_assert(offsetof(IJKJKBNNMBO, IOBCIMIPEOM) == 0x28, "IJKJKBNNMBO.IOBCIMIPEOM offset mismatch");
static_assert(offsetof(IJKJKBNNMBO, EONCGACNBFG) == 0x30, "IJKJKBNNMBO.EONCGACNBFG offset mismatch");
UNITYSDK_DIAG_POP
