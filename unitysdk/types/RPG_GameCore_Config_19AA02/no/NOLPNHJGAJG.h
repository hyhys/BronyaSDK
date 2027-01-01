#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define NOLPNHJGAJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2DDAA0)
#define NOLPNHJGAJG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2DDA70)
#define NOLPNHJGAJG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2DDAB0)
#define NOLPNHJGAJG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F2DDC30)
#define NOLPNHJGAJG_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F2DDC60)

namespace offsets {
struct NOLPNHJGAJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22506u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MINCCILIJNN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2DDAA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2DDA70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2DDAB0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F2DDC30u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F2DDC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOLPNHJGAJG_TypeDefinitionIndex = 22506u;
#pragma pack(push, 1)
class NOLPNHJGAJG : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::String* MINCCILIJNN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2DDAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLPNHJGAJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLPNHJGAJG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NOLPNHJGAJG**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2DDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NOLPNHJGAJG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLPNHJGAJG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NOLPNHJGAJG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLPNHJGAJG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::NOLPNHJGAJG*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2DDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::NOLPNHJGAJG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLPNHJGAJG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NOLPNHJGAJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLPNHJGAJG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::NOLPNHJGAJG**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F2DDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::NOLPNHJGAJG** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLPNHJGAJG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::NOLPNHJGAJG**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLPNHJGAJG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::NOLPNHJGAJG*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F2DDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::NOLPNHJGAJG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOLPNHJGAJG_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::NOLPNHJGAJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOLPNHJGAJG_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOLPNHJGAJG) == 0x28, "NOLPNHJGAJG size mismatch");
static_assert(offsetof(NOLPNHJGAJG, MINCCILIJNN) == 0x20, "NOLPNHJGAJG.MINCCILIJNN offset mismatch");
UNITYSDK_DIAG_POP
