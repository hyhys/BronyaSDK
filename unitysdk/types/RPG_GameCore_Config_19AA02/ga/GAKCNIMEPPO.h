#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"

#define GAKCNIMEPPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE7ADC0)
#define GAKCNIMEPPO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE7AD90)
#define GAKCNIMEPPO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE7ADD0)
#define GAKCNIMEPPO_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1EE7B0C0)
#define GAKCNIMEPPO_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1EE7B0F0)

namespace offsets {
struct GAKCNIMEPPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25418u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x20u;
    static constexpr ::std::size_t kField_HBLOBGINFBM = 0x24u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x28u;
    static constexpr ::std::size_t kField_OGAAHLLDJHC = 0x2Cu;
    static constexpr ::std::size_t kField_AGFMMBCEPAO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE7ADC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE7AD90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE7ADD0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1EE7B0C0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1EE7B0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAKCNIMEPPO_TypeDefinitionIndex = 25418u;
#pragma pack(push, 1)
class GAKCNIMEPPO : public ::RPG::GameCore::PredicateConfig {
public:
    ::System::Int32 GAOAMKBNDPN; // 0x20
    ::System::Int32 HBLOBGINFBM; // 0x24
    ::System::Int32 EBJKJAGJGPK; // 0x28
    ::System::UInt32 OGAAHLLDJHC; // 0x2C
    ::System::Int32 AGFMMBCEPAO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE7ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKCNIMEPPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKCNIMEPPO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GAKCNIMEPPO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE7AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GAKCNIMEPPO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKCNIMEPPO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GAKCNIMEPPO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKCNIMEPPO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GAKCNIMEPPO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE7ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GAKCNIMEPPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKCNIMEPPO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GAKCNIMEPPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKCNIMEPPO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::GAKCNIMEPPO**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1EE7B0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::GAKCNIMEPPO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKCNIMEPPO_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::GAKCNIMEPPO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKCNIMEPPO_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::GAKCNIMEPPO*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1EE7B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::GAKCNIMEPPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAKCNIMEPPO_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::GAKCNIMEPPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAKCNIMEPPO_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAKCNIMEPPO) == 0x38, "GAKCNIMEPPO size mismatch");
static_assert(offsetof(GAKCNIMEPPO, GAOAMKBNDPN) == 0x20, "GAKCNIMEPPO.GAOAMKBNDPN offset mismatch");
static_assert(offsetof(GAKCNIMEPPO, HBLOBGINFBM) == 0x24, "GAKCNIMEPPO.HBLOBGINFBM offset mismatch");
static_assert(offsetof(GAKCNIMEPPO, EBJKJAGJGPK) == 0x28, "GAKCNIMEPPO.EBJKJAGJGPK offset mismatch");
static_assert(offsetof(GAKCNIMEPPO, OGAAHLLDJHC) == 0x2C, "GAKCNIMEPPO.OGAAHLLDJHC offset mismatch");
static_assert(offsetof(GAKCNIMEPPO, AGFMMBCEPAO) == 0x30, "GAKCNIMEPPO.AGFMMBCEPAO offset mismatch");
UNITYSDK_DIAG_POP
