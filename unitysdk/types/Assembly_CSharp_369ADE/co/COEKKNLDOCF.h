#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define COEKKNLDOCF_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A5D0)
#define COEKKNLDOCF_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF00A5E0)
#define COEKKNLDOCF_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF00A760)
#define COEKKNLDOCF_GET_MIRACLE_OFFSET UNITYSDK_OFFSET(0xF00A8D0)
#define COEKKNLDOCF_GET_BROKENCHANGEMIRACLEID_OFFSET UNITYSDK_OFFSET(0xF00A8E0)
#define COEKKNLDOCF_GET_BROKENCHANGEHINTID_OFFSET UNITYSDK_OFFSET(0xF00A8F0)

namespace offsets {
struct COEKKNLDOCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70164u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Miracle_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BrokenChangeHintID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BrokenChangeMiracleID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF00A5D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF00A5E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF00A760u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_get_Miracle = 0xF00A8D0u;
    static constexpr int kSlot_get_Miracle = 4;
    static constexpr ::std::uintptr_t kRva_get_BrokenChangeMiracleID = 0xF00A8E0u;
    static constexpr ::std::uintptr_t kRva_get_BrokenChangeHintID = 0xF00A8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COEKKNLDOCF_TypeDefinitionIndex = 70164u;
#pragma pack(push, 1)
class COEKKNLDOCF : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueMiracle* m_Miracle_k_u_BackingField; // 0x10
    ::System::UInt32 m_BrokenChangeHintID_k_u_BackingField; // 0x18
    ::System::UInt32 m_BrokenChangeMiracleID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::IRogueMiracle*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF00A5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::IRogueMiracle* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COEKKNLDOCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueMiracle*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COEKKNLDOCF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF00A5E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COEKKNLDOCF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COEKKNLDOCF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF00A760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COEKKNLDOCF_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COEKKNLDOCF_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Miracle = ::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Miracle { static constexpr ::std::uintptr_t rva = 0xF00A8D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Miracle"; using Fn = Fn_get_Miracle; };
    ::RPG::Client::IRogueMiracle* get_Miracle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COEKKNLDOCF_GET_MIRACLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COEKKNLDOCF_GET_MIRACLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracle* CallVirtual_get_Miracle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracle*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BrokenChangeMiracleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrokenChangeMiracleID { static constexpr ::std::uintptr_t rva = 0xF00A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrokenChangeMiracleID"; using Fn = Fn_get_BrokenChangeMiracleID; };
    ::System::UInt32 get_BrokenChangeMiracleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COEKKNLDOCF_GET_BROKENCHANGEMIRACLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COEKKNLDOCF_GET_BROKENCHANGEMIRACLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BrokenChangeHintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrokenChangeHintID { static constexpr ::std::uintptr_t rva = 0xF00A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrokenChangeHintID"; using Fn = Fn_get_BrokenChangeHintID; };
    ::System::UInt32 get_BrokenChangeHintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COEKKNLDOCF_GET_BROKENCHANGEHINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COEKKNLDOCF_GET_BROKENCHANGEHINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COEKKNLDOCF) == 0x20, "COEKKNLDOCF size mismatch");
static_assert(offsetof(COEKKNLDOCF, m_Miracle_k_u_BackingField) == 0x10, "COEKKNLDOCF.m_Miracle_k_u_BackingField offset mismatch");
static_assert(offsetof(COEKKNLDOCF, m_BrokenChangeHintID_k_u_BackingField) == 0x18, "COEKKNLDOCF.m_BrokenChangeHintID_k_u_BackingField offset mismatch");
static_assert(offsetof(COEKKNLDOCF, m_BrokenChangeMiracleID_k_u_BackingField) == 0x1C, "COEKKNLDOCF.m_BrokenChangeMiracleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
