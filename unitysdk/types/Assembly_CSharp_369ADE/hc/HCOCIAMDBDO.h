#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCOCIAMDBDO_CTOR_OFFSET UNITYSDK_OFFSET(0x176D8CF0)
#define HCOCIAMDBDO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x176D8D00)
#define HCOCIAMDBDO_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0x176D8DA0)
#define HCOCIAMDBDO_GET_BUFF_OFFSET UNITYSDK_OFFSET(0x176D8E10)

namespace offsets {
struct HCOCIAMDBDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70128u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buff_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176D8CF0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x176D8D00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0x176D8DA0u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_Buff = 0x176D8E10u;
    static constexpr int kSlot_get_Buff = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCOCIAMDBDO_TypeDefinitionIndex = 70128u;
#pragma pack(push, 1)
class HCOCIAMDBDO : public ::Il2CppObject {
public:
    ::RPG::Client::RogueBuffData* m_Buff_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176D8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOCIAMDBDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOCIAMDBDO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x176D8D00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOCIAMDBDO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOCIAMDBDO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0x176D8DA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOCIAMDBDO_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOCIAMDBDO_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Buff = ::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buff { static constexpr ::std::uintptr_t rva = 0x176D8E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Buff"; using Fn = Fn_get_Buff; };
    ::RPG::Client::RogueBuffData* get_Buff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCOCIAMDBDO_GET_BUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCOCIAMDBDO_GET_BUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueBuffData* CallVirtual_get_Buff() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueBuffData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCOCIAMDBDO) == 0x18, "HCOCIAMDBDO size mismatch");
static_assert(offsetof(HCOCIAMDBDO, m_Buff_k_u_BackingField) == 0x10, "HCOCIAMDBDO.m_Buff_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
