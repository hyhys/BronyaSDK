#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLMOKNLHELE_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE78F0)
#define BLMOKNLHELE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCAE7900)
#define BLMOKNLHELE_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xCAE79A0)
#define BLMOKNLHELE_GET_MIRACLE_OFFSET UNITYSDK_OFFSET(0xCAE7A10)

namespace offsets {
struct BLMOKNLHELE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70170u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Miracle_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE78F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCAE7900u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xCAE79A0u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_Miracle = 0xCAE7A10u;
    static constexpr int kSlot_get_Miracle = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLMOKNLHELE_TypeDefinitionIndex = 70170u;
#pragma pack(push, 1)
class BLMOKNLHELE : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueMiracle* m_Miracle_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IRogueMiracle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IRogueMiracle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMOKNLHELE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueMiracle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMOKNLHELE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCAE7900u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMOKNLHELE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMOKNLHELE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xCAE79A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMOKNLHELE_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMOKNLHELE_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Miracle = ::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Miracle { static constexpr ::std::uintptr_t rva = 0xCAE7A10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Miracle"; using Fn = Fn_get_Miracle; };
    ::RPG::Client::IRogueMiracle* get_Miracle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLMOKNLHELE_GET_MIRACLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLMOKNLHELE_GET_MIRACLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracle* CallVirtual_get_Miracle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracle*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLMOKNLHELE) == 0x18, "BLMOKNLHELE size mismatch");
static_assert(offsetof(BLMOKNLHELE, m_Miracle_k_u_BackingField) == 0x10, "BLMOKNLHELE.m_Miracle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
