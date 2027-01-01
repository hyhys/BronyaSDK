#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/or/OrbitAreaState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define OGCPMCECAPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F30BD10)
#define OGCPMCECAPG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F30BCE0)
#define OGCPMCECAPG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F30BD20)
#define OGCPMCECAPG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F30BF60)
#define OGCPMCECAPG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F30BF90)

namespace offsets {
struct OGCPMCECAPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23932u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECHFEMAFJNN = 0x20u;
    static constexpr ::std::size_t kField_BPIBFOGDDHD = 0x28u;
    static constexpr ::std::size_t kField_NCLIOKFBKHD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F30BD10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F30BCE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F30BD20u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F30BF60u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F30BF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OGCPMCECAPG_TypeDefinitionIndex = 23932u;
#pragma pack(push, 1)
class OGCPMCECAPG : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* ECHFEMAFJNN; // 0x20
    ::RPG::GameCore::TargetEvaluator* BPIBFOGDDHD; // 0x28
    ::RPG::GameCore::OrbitAreaState NCLIOKFBKHD; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F30BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCPMCECAPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCPMCECAPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OGCPMCECAPG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F30BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OGCPMCECAPG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCPMCECAPG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OGCPMCECAPG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCPMCECAPG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OGCPMCECAPG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F30BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OGCPMCECAPG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCPMCECAPG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OGCPMCECAPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCPMCECAPG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OGCPMCECAPG**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F30BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::OGCPMCECAPG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCPMCECAPG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OGCPMCECAPG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCPMCECAPG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OGCPMCECAPG*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F30BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::OGCPMCECAPG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OGCPMCECAPG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OGCPMCECAPG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OGCPMCECAPG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OGCPMCECAPG) == 0x38, "OGCPMCECAPG size mismatch");
static_assert(offsetof(OGCPMCECAPG, ECHFEMAFJNN) == 0x20, "OGCPMCECAPG.ECHFEMAFJNN offset mismatch");
static_assert(offsetof(OGCPMCECAPG, BPIBFOGDDHD) == 0x28, "OGCPMCECAPG.BPIBFOGDDHD offset mismatch");
static_assert(offsetof(OGCPMCECAPG, NCLIOKFBKHD) == 0x30, "OGCPMCECAPG.NCLIOKFBKHD offset mismatch");
UNITYSDK_DIAG_POP
