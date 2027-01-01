#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define EDOAKFMPPAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDBD6C0)
#define EDOAKFMPPAP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDBD690)
#define EDOAKFMPPAP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDBD6D0)

namespace offsets {
struct EDOAKFMPPAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25199u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKEEENLAOGF = 0x18u;
    static constexpr ::std::size_t kField_FAHLGFCIDMN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EDBD6C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EDBD690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EDBD6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDOAKFMPPAP_TypeDefinitionIndex = 25199u;
#pragma pack(push, 1)
class EDOAKFMPPAP : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::RtCharacterFlagVisual*>* CKEEENLAOGF; // 0x18
    ::RPG::GameCore::RtCharacterVisual* FAHLGFCIDMN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EDBD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOAKFMPPAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOAKFMPPAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::EDOAKFMPPAP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EDBD690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EDOAKFMPPAP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOAKFMPPAP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EDOAKFMPPAP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOAKFMPPAP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::EDOAKFMPPAP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EDBD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EDOAKFMPPAP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDOAKFMPPAP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::EDOAKFMPPAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDOAKFMPPAP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDOAKFMPPAP) == 0x28, "EDOAKFMPPAP size mismatch");
static_assert(offsetof(EDOAKFMPPAP, CKEEENLAOGF) == 0x18, "EDOAKFMPPAP.CKEEENLAOGF offset mismatch");
static_assert(offsetof(EDOAKFMPPAP, FAHLGFCIDMN) == 0x20, "EDOAKFMPPAP.FAHLGFCIDMN offset mismatch");
UNITYSDK_DIAG_POP
