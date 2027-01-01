#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMGDNCNDAKK_CTOR_OFFSET UNITYSDK_OFFSET(0xC78D2A0)
#define LMGDNCNDAKK_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xC78D2B0)
#define LMGDNCNDAKK_GET_STYLE_OFFSET UNITYSDK_OFFSET(0xC78D300)

namespace offsets {
struct LMGDNCNDAKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70183u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Style_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC78D2A0u;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xC78D2B0u;
    static constexpr int kSlot_TriggerAction = 4;
    static constexpr ::std::uintptr_t kRva_get_Style = 0xC78D300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMGDNCNDAKK_TypeDefinitionIndex = 70183u;
#pragma pack(push, 1)
class LMGDNCNDAKK : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournPersonaStyle* m_Style_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStyle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC78D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IRogueTournPersonaStyle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGDNCNDAKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournPersonaStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGDNCNDAKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xC78D2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGDNCNDAKK_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGDNCNDAKK_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Style = ::RPG::Client::IRogueTournPersonaStyle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Style { static constexpr ::std::uintptr_t rva = 0xC78D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Style"; using Fn = Fn_get_Style; };
    ::RPG::Client::IRogueTournPersonaStyle* get_Style(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMGDNCNDAKK_GET_STYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournPersonaStyle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMGDNCNDAKK_GET_STYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMGDNCNDAKK) == 0x18, "LMGDNCNDAKK size mismatch");
static_assert(offsetof(LMGDNCNDAKK, m_Style_k_u_BackingField) == 0x10, "LMGDNCNDAKK.m_Style_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
