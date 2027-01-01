#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAEMPNFFBGE_CTOR_OFFSET UNITYSDK_OFFSET(0x14B01B40)
#define EAEMPNFFBGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14B01B50)
#define EAEMPNFFBGE_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0x14B01C10)
#define EAEMPNFFBGE_GET_BUFF_OFFSET UNITYSDK_OFFSET(0x14B01C90)
#define EAEMPNFFBGE_GET_ISSHOWIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x14B01CA0)

namespace offsets {
struct EAEMPNFFBGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70129u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buff_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsShowImmediately_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B01B40u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x14B01B50u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0x14B01C10u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_Buff = 0x14B01C90u;
    static constexpr int kSlot_get_Buff = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShowImmediately = 0x14B01CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAEMPNFFBGE_TypeDefinitionIndex = 70129u;
#pragma pack(push, 1)
class EAEMPNFFBGE : public ::Il2CppObject {
public:
    ::RPG::Client::RogueBuffData* m_Buff_k_u_BackingField; // 0x10
    ::System::Boolean m_IsShowImmediately_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B01B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueBuffData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEMPNFFBGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEMPNFFBGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x14B01B50u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEMPNFFBGE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEMPNFFBGE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0x14B01C10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEMPNFFBGE_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEMPNFFBGE_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Buff = ::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buff { static constexpr ::std::uintptr_t rva = 0x14B01C90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Buff"; using Fn = Fn_get_Buff; };
    ::RPG::Client::RogueBuffData* get_Buff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEMPNFFBGE_GET_BUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEMPNFFBGE_GET_BUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueBuffData* CallVirtual_get_Buff() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueBuffData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShowImmediately = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowImmediately { static constexpr ::std::uintptr_t rva = 0x14B01CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowImmediately"; using Fn = Fn_get_IsShowImmediately; };
    ::System::Boolean get_IsShowImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAEMPNFFBGE_GET_ISSHOWIMMEDIATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAEMPNFFBGE_GET_ISSHOWIMMEDIATELY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAEMPNFFBGE) == 0x20, "EAEMPNFFBGE size mismatch");
static_assert(offsetof(EAEMPNFFBGE, m_Buff_k_u_BackingField) == 0x10, "EAEMPNFFBGE.m_Buff_k_u_BackingField offset mismatch");
static_assert(offsetof(EAEMPNFFBGE, m_IsShowImmediately_k_u_BackingField) == 0x18, "EAEMPNFFBGE.m_IsShowImmediately_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
