#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define HKOACDGAJNO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF336A0)
#define HKOACDGAJNO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF33670)
#define HKOACDGAJNO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EF336B0)
#define HKOACDGAJNO_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1EF33870)
#define HKOACDGAJNO_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1EF338A0)

namespace offsets {
struct HKOACDGAJNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23626u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHLJGDGMMHK = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF336A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF33670u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EF336B0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1EF33870u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1EF338A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKOACDGAJNO_TypeDefinitionIndex = 23626u;
#pragma pack(push, 1)
class HKOACDGAJNO : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* FHLJGDGMMHK; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF336A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKOACDGAJNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKOACDGAJNO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HKOACDGAJNO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF33670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HKOACDGAJNO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKOACDGAJNO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HKOACDGAJNO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKOACDGAJNO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::HKOACDGAJNO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EF336B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HKOACDGAJNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKOACDGAJNO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HKOACDGAJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKOACDGAJNO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::HKOACDGAJNO**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1EF33870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::HKOACDGAJNO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKOACDGAJNO_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::HKOACDGAJNO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKOACDGAJNO_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::HKOACDGAJNO*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1EF338A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::HKOACDGAJNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKOACDGAJNO_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::HKOACDGAJNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKOACDGAJNO_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKOACDGAJNO) == 0x30, "HKOACDGAJNO size mismatch");
static_assert(offsetof(HKOACDGAJNO, FHLJGDGMMHK) == 0x20, "HKOACDGAJNO.FHLJGDGMMHK offset mismatch");
static_assert(offsetof(HKOACDGAJNO, HILNFHCPEAD) == 0x28, "HKOACDGAJNO.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
