#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define OOADBMLOOEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F347ED0)
#define OOADBMLOOEI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F347E70)
#define OOADBMLOOEI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F347F10)
#define OOADBMLOOEI_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F348090)
#define OOADBMLOOEI_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F3480F0)

namespace offsets {
struct OOADBMLOOEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20881u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F347ED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F347E70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F347F10u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F348090u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F3480F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOADBMLOOEI_TypeDefinitionIndex = 20881u;
#pragma pack(push, 1)
class OOADBMLOOEI : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F347ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADBMLOOEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADBMLOOEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OOADBMLOOEI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F347E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OOADBMLOOEI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADBMLOOEI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OOADBMLOOEI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADBMLOOEI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OOADBMLOOEI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F347F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OOADBMLOOEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADBMLOOEI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OOADBMLOOEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADBMLOOEI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OOADBMLOOEI**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F348090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::OOADBMLOOEI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADBMLOOEI_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OOADBMLOOEI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADBMLOOEI_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OOADBMLOOEI*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F3480F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::OOADBMLOOEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOADBMLOOEI_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OOADBMLOOEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOADBMLOOEI_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOADBMLOOEI) == 0x28, "OOADBMLOOEI size mismatch");
static_assert(offsetof(OOADBMLOOEI, HILNFHCPEAD) == 0x20, "OOADBMLOOEI.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
