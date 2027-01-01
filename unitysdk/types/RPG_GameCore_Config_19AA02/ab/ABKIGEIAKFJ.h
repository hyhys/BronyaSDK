#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define ABKIGEIAKFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECAFCD0)
#define ABKIGEIAKFJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECAFCA0)
#define ABKIGEIAKFJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECAFCE0)
#define ABKIGEIAKFJ_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1ECAFEB0)
#define ABKIGEIAKFJ_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1ECAFEE0)

namespace offsets {
struct ABKIGEIAKFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20859u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLBDBGHGPKK = 0x20u;
    static constexpr ::std::size_t kField_BDCOFIOCJFO = 0x28u;
    static constexpr ::std::size_t kField_KMAAFAEHIGB = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECAFCD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECAFCA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ECAFCE0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1ECAFEB0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1ECAFEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABKIGEIAKFJ_TypeDefinitionIndex = 20859u;
#pragma pack(push, 1)
class ABKIGEIAKFJ : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::BangbooTutorialCellCoord* MLBDBGHGPKK; // 0x20
    ::System::UInt32 BDCOFIOCJFO; // 0x28
    ::System::UInt32 KMAAFAEHIGB; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECAFCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABKIGEIAKFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABKIGEIAKFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ABKIGEIAKFJ**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECAFCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ABKIGEIAKFJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABKIGEIAKFJ_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ABKIGEIAKFJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABKIGEIAKFJ_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::ABKIGEIAKFJ*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ECAFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ABKIGEIAKFJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABKIGEIAKFJ_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ABKIGEIAKFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABKIGEIAKFJ_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::ABKIGEIAKFJ**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1ECAFEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::ABKIGEIAKFJ** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABKIGEIAKFJ_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::ABKIGEIAKFJ**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABKIGEIAKFJ_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::ABKIGEIAKFJ*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1ECAFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::ABKIGEIAKFJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABKIGEIAKFJ_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::ABKIGEIAKFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABKIGEIAKFJ_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABKIGEIAKFJ) == 0x30, "ABKIGEIAKFJ size mismatch");
static_assert(offsetof(ABKIGEIAKFJ, MLBDBGHGPKK) == 0x20, "ABKIGEIAKFJ.MLBDBGHGPKK offset mismatch");
static_assert(offsetof(ABKIGEIAKFJ, BDCOFIOCJFO) == 0x28, "ABKIGEIAKFJ.BDCOFIOCJFO offset mismatch");
static_assert(offsetof(ABKIGEIAKFJ, KMAAFAEHIGB) == 0x2C, "ABKIGEIAKFJ.KMAAFAEHIGB offset mismatch");
UNITYSDK_DIAG_POP
