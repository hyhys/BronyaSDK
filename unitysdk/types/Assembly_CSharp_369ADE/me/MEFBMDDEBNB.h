#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MEFBMDDEBNB_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F6360)
#define MEFBMDDEBNB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC8F5BC0)
#define MEFBMDDEBNB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC8F61C0)
#define MEFBMDDEBNB_GAFBHHEODNE_OFFSET UNITYSDK_OFFSET(0xC8F6240)
#define MEFBMDDEBNB_AAIPDDMMKNJ_OFFSET UNITYSDK_OFFSET(0xC8F6280)
#define MEFBMDDEBNB_DKKJNPPHDPM_OFFSET UNITYSDK_OFFSET(0xC8F62C0)

namespace offsets {
struct MEFBMDDEBNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75637u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLNMCMCCNPE = 0x10u;
    static constexpr ::std::size_t kField_ODGHHCHLMOP = 0x18u;
    static constexpr ::std::size_t kField_PAAPGIOKLKO = 0x20u;
    static constexpr ::std::size_t kField_KMODPFBDEPE = 0x28u;
    static constexpr ::std::size_t kField_NDFKDAAHIBN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8F6360u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC8F5BC0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC8F61C0u;
    static constexpr ::std::uintptr_t kRva_GAFBHHEODNE = 0xC8F6240u;
    static constexpr ::std::uintptr_t kRva_AAIPDDMMKNJ = 0xC8F6280u;
    static constexpr ::std::uintptr_t kRva_DKKJNPPHDPM = 0xC8F62C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEFBMDDEBNB_TypeDefinitionIndex = 75637u;
#pragma pack(push, 1)
class MEFBMDDEBNB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::String*>* OLNMCMCCNPE; // 0x10
    ::UnityEngine::GameObject* ODGHHCHLMOP; // 0x18
    ::UnityEngine::Transform* PAAPGIOKLKO; // 0x20
    ::RPG::GameCore::TurnBasedModifierInstance* KMODPFBDEPE; // 0x28
    ::UnityEngine::Animation* NDFKDAAHIBN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8F6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBMDDEBNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBMDDEBNB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC8F5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::System::Void BPLPBPMEODA(::UnityEngine::Transform* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBMDDEBNB_BPLPBPMEODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBMDDEBNB_BPLPBPMEODA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC8F61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBMDDEBNB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBMDDEBNB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAFBHHEODNE = ::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_GAFBHHEODNE { static constexpr ::std::uintptr_t rva = 0xC8F6240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAFBHHEODNE"; using Fn = Fn_GAFBHHEODNE; };
    ::RPG::GameCore::TurnBasedModifierInstance* GAFBHHEODNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBMDDEBNB_GAFBHHEODNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBMDDEBNB_GAFBHHEODNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAIPDDMMKNJ = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_AAIPDDMMKNJ { static constexpr ::std::uintptr_t rva = 0xC8F6280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAIPDDMMKNJ"; using Fn = Fn_AAIPDDMMKNJ; };
    ::UnityEngine::Transform* AAIPDDMMKNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBMDDEBNB_AAIPDDMMKNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBMDDEBNB_AAIPDDMMKNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DKKJNPPHDPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKKJNPPHDPM { static constexpr ::std::uintptr_t rva = 0xC8F62C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKKJNPPHDPM"; using Fn = Fn_DKKJNPPHDPM; };
    ::System::Void DKKJNPPHDPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFBMDDEBNB_DKKJNPPHDPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFBMDDEBNB_DKKJNPPHDPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEFBMDDEBNB) == 0x38, "MEFBMDDEBNB size mismatch");
static_assert(offsetof(MEFBMDDEBNB, OLNMCMCCNPE) == 0x10, "MEFBMDDEBNB.OLNMCMCCNPE offset mismatch");
static_assert(offsetof(MEFBMDDEBNB, ODGHHCHLMOP) == 0x18, "MEFBMDDEBNB.ODGHHCHLMOP offset mismatch");
static_assert(offsetof(MEFBMDDEBNB, PAAPGIOKLKO) == 0x20, "MEFBMDDEBNB.PAAPGIOKLKO offset mismatch");
static_assert(offsetof(MEFBMDDEBNB, KMODPFBDEPE) == 0x28, "MEFBMDDEBNB.KMODPFBDEPE offset mismatch");
static_assert(offsetof(MEFBMDDEBNB, NDFKDAAHIBN) == 0x30, "MEFBMDDEBNB.NDFKDAAHIBN offset mismatch");
UNITYSDK_DIAG_POP
