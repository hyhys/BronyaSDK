#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPGJKPEOAEL_CTOR_OFFSET UNITYSDK_OFFSET(0x144BFD80)
#define DPGJKPEOAEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144BFD90)
#define DPGJKPEOAEL_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0x144BFE30)
#define DPGJKPEOAEL_GET_FORMULA_OFFSET UNITYSDK_OFFSET(0x144BFEA0)

namespace offsets {
struct DPGJKPEOAEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70141u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Formula_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144BFD80u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x144BFD90u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0x144BFE30u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_Formula = 0x144BFEA0u;
    static constexpr int kSlot_get_Formula = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPGJKPEOAEL_TypeDefinitionIndex = 70141u;
#pragma pack(push, 1)
class DPGJKPEOAEL : public ::Il2CppObject {
public:
    ::RPG::Client::RogueFormulaData* m_Formula_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144BFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueFormulaData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGJKPEOAEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueFormulaData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGJKPEOAEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x144BFD90u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGJKPEOAEL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGJKPEOAEL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0x144BFE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGJKPEOAEL_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGJKPEOAEL_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Formula = ::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Formula { static constexpr ::std::uintptr_t rva = 0x144BFEA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Formula"; using Fn = Fn_get_Formula; };
    ::RPG::Client::RogueFormulaData* get_Formula(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPGJKPEOAEL_GET_FORMULA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPGJKPEOAEL_GET_FORMULA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueFormulaData* CallVirtual_get_Formula() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueFormulaData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPGJKPEOAEL) == 0x18, "DPGJKPEOAEL size mismatch");
static_assert(offsetof(DPGJKPEOAEL, m_Formula_k_u_BackingField) == 0x10, "DPGJKPEOAEL.m_Formula_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
