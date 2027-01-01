#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBehaviorFlag.h"

#define GPGGGPJOGID_CTOR_OFFSET UNITYSDK_OFFSET(0x1EED5600)
#define GPGGGPJOGID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EED55D0)
#define GPGGGPJOGID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EED5610)
#define GPGGGPJOGID_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1EED57E0)
#define GPGGGPJOGID_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1EED5810)

namespace offsets {
struct GPGGGPJOGID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25310u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_FNPGDNFLMPC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EED5600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EED55D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EED5610u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1EED57E0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1EED5810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPGGGPJOGID_TypeDefinitionIndex = 25310u;
#pragma pack(push, 1)
class GPGGGPJOGID : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::RtBehaviorFlag FNPGDNFLMPC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EED5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGGGPJOGID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGGGPJOGID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GPGGGPJOGID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EED55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GPGGGPJOGID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGGGPJOGID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GPGGGPJOGID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGGGPJOGID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GPGGGPJOGID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EED5610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GPGGGPJOGID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGGGPJOGID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GPGGGPJOGID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGGGPJOGID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::GPGGGPJOGID**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1EED57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::GPGGGPJOGID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGGGPJOGID_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::GPGGGPJOGID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGGGPJOGID_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::GPGGGPJOGID*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1EED5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::GPGGGPJOGID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPGGGPJOGID_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::GPGGGPJOGID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPGGGPJOGID_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPGGGPJOGID) == 0x30, "GPGGGPJOGID size mismatch");
static_assert(offsetof(GPGGGPJOGID, HILNFHCPEAD) == 0x20, "GPGGGPJOGID.HILNFHCPEAD offset mismatch");
static_assert(offsetof(GPGGGPJOGID, FNPGDNFLMPC) == 0x28, "GPGGGPJOGID.FNPGDNFLMPC offset mismatch");
UNITYSDK_DIAG_POP
