#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardCasterSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define NNMNLEFGMOC_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2D86F0)
#define NNMNLEFGMOC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2D86C0)
#define NNMNLEFGMOC_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2D8700)
#define NNMNLEFGMOC_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F2D88B0)
#define NNMNLEFGMOC_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F2D88E0)

namespace offsets {
struct NNMNLEFGMOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20885u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JHBCCLOFBEN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2D86F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2D86C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2D8700u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F2D88B0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F2D88E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNMNLEFGMOC_TypeDefinitionIndex = 20885u;
#pragma pack(push, 1)
class NNMNLEFGMOC : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::FateRinCardCasterSource JHBCCLOFBEN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2D86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMNLEFGMOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMNLEFGMOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NNMNLEFGMOC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2D86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NNMNLEFGMOC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMNLEFGMOC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NNMNLEFGMOC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMNLEFGMOC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NNMNLEFGMOC*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2D8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NNMNLEFGMOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMNLEFGMOC_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NNMNLEFGMOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMNLEFGMOC_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::NNMNLEFGMOC**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F2D88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::NNMNLEFGMOC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMNLEFGMOC_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::NNMNLEFGMOC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMNLEFGMOC_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::NNMNLEFGMOC*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F2D88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::NNMNLEFGMOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMNLEFGMOC_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::NNMNLEFGMOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMNLEFGMOC_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNMNLEFGMOC) == 0x28, "NNMNLEFGMOC size mismatch");
static_assert(offsetof(NNMNLEFGMOC, JHBCCLOFBEN) == 0x20, "NNMNLEFGMOC.JHBCCLOFBEN offset mismatch");
UNITYSDK_DIAG_POP
