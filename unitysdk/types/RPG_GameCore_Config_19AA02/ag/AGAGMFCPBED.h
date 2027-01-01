#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormatString.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define AGAGMFCPBED_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECCA1C0)
#define AGAGMFCPBED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECCA190)
#define AGAGMFCPBED_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECCA1D0)
#define AGAGMFCPBED_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ECCA3D0)
#define AGAGMFCPBED_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1ECCA400)

namespace offsets {
struct AGAGMFCPBED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23613u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECCA1C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECCA190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECCA1D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1ECCA3D0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1ECCA400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGAGMFCPBED_TypeDefinitionIndex = 23613u;
#pragma pack(push, 1)
class AGAGMFCPBED : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::FormatString FHLJGDGMMHK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECCA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAGMFCPBED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAGMFCPBED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::AGAGMFCPBED**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECCA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AGAGMFCPBED** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAGMFCPBED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGAGMFCPBED**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAGMFCPBED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::AGAGMFCPBED*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECCA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AGAGMFCPBED* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAGMFCPBED_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::AGAGMFCPBED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAGMFCPBED_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::AGAGMFCPBED**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1ECCA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::AGAGMFCPBED** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAGMFCPBED_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::AGAGMFCPBED**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAGMFCPBED_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::AGAGMFCPBED*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1ECCA400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::AGAGMFCPBED* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAGMFCPBED_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::AGAGMFCPBED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAGMFCPBED_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGAGMFCPBED) == 0x30, "AGAGMFCPBED size mismatch");
static_assert(offsetof(AGAGMFCPBED, HILNFHCPEAD) == 0x20, "AGAGMFCPBED.HILNFHCPEAD offset mismatch");
static_assert(offsetof(AGAGMFCPBED, FHLJGDGMMHK) == 0x28, "AGAGMFCPBED.FHLJGDGMMHK offset mismatch");
UNITYSDK_DIAG_POP
