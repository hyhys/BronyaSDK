#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElationTimeTotalDamageToastType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MJAPKPPJNLF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F25A970)
#define MJAPKPPJNLF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F25A930)
#define MJAPKPPJNLF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F25A980)

namespace offsets {
struct MJAPKPPJNLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23684u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x20u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F25A970u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F25A930u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F25A980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJAPKPPJNLF_TypeDefinitionIndex = 23684u;
#pragma pack(push, 1)
class MJAPKPPJNLF : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* IEHPFADHJFD; // 0x18
    ::RPG::GameCore::ElationTimeTotalDamageToastType GMPGDEINODK; // 0x20
    ::System::Boolean GNDCCBNILML; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F25A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAPKPPJNLF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAPKPPJNLF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MJAPKPPJNLF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F25A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MJAPKPPJNLF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAPKPPJNLF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJAPKPPJNLF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAPKPPJNLF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MJAPKPPJNLF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F25A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MJAPKPPJNLF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJAPKPPJNLF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MJAPKPPJNLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJAPKPPJNLF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJAPKPPJNLF) == 0x28, "MJAPKPPJNLF size mismatch");
static_assert(offsetof(MJAPKPPJNLF, IEHPFADHJFD) == 0x18, "MJAPKPPJNLF.IEHPFADHJFD offset mismatch");
static_assert(offsetof(MJAPKPPJNLF, GMPGDEINODK) == 0x20, "MJAPKPPJNLF.GMPGDEINODK offset mismatch");
static_assert(offsetof(MJAPKPPJNLF, GNDCCBNILML) == 0x24, "MJAPKPPJNLF.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
