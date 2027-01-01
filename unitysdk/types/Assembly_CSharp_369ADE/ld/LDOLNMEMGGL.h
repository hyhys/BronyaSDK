#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/nh/NHHMEPILLHL.h"

#define LDOLNMEMGGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC627BA0)
#define LDOLNMEMGGL_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC627BB0)
#define LDOLNMEMGGL_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xC627C50)
#define LDOLNMEMGGL_GET_MIRACLE_OFFSET UNITYSDK_OFFSET(0xC627D00)
#define LDOLNMEMGGL_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xC627D10)

namespace offsets {
struct LDOLNMEMGGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70162u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Miracle_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC627BA0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC627BB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xC627C50u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_Miracle = 0xC627D00u;
    static constexpr int kSlot_get_Miracle = 4;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xC627D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDOLNMEMGGL_TypeDefinitionIndex = 70162u;
#pragma pack(push, 1)
class LDOLNMEMGGL : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueMiracle* m_Miracle_k_u_BackingField; // 0x10
    ::NHHMEPILLHL m_Source_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IRogueMiracle*, ::NHHMEPILLHL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC627BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IRogueMiracle* a1, ::NHHMEPILLHL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOLNMEMGGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueMiracle*, ::NHHMEPILLHL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOLNMEMGGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC627BB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOLNMEMGGL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOLNMEMGGL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xC627C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOLNMEMGGL_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOLNMEMGGL_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Miracle = ::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Miracle { static constexpr ::std::uintptr_t rva = 0xC627D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Miracle"; using Fn = Fn_get_Miracle; };
    ::RPG::Client::IRogueMiracle* get_Miracle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOLNMEMGGL_GET_MIRACLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOLNMEMGGL_GET_MIRACLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracle* CallVirtual_get_Miracle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracle*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Source = ::NHHMEPILLHL (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xC627D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::NHHMEPILLHL get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDOLNMEMGGL_GET_SOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NHHMEPILLHL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDOLNMEMGGL_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDOLNMEMGGL) == 0x20, "LDOLNMEMGGL size mismatch");
static_assert(offsetof(LDOLNMEMGGL, m_Miracle_k_u_BackingField) == 0x10, "LDOLNMEMGGL.m_Miracle_k_u_BackingField offset mismatch");
static_assert(offsetof(LDOLNMEMGGL, m_Source_k_u_BackingField) == 0x18, "LDOLNMEMGGL.m_Source_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
