#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MFEAIMEDPNF_CTOR_OFFSET UNITYSDK_OFFSET(0xC9264D0)
#define MFEAIMEDPNF_GET_TOKENQUEUE_OFFSET UNITYSDK_OFFSET(0xC9263F0)
#define MFEAIMEDPNF_SET_TOKENQUEUE_OFFSET UNITYSDK_OFFSET(0xC926400)
#define MFEAIMEDPNF_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC926410)
#define MFEAIMEDPNF_CLEAR_OFFSET UNITYSDK_OFFSET(0xC926470)

namespace offsets {
struct MFEAIMEDPNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56545u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TokenQueue_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9264D0u;
    static constexpr ::std::uintptr_t kRva_get_TokenQueue = 0xC9263F0u;
    static constexpr int kSlot_get_TokenQueue = 4;
    static constexpr ::std::uintptr_t kRva_set_TokenQueue = 0xC926400u;
    static constexpr int kSlot_set_TokenQueue = 5;
    static constexpr ::std::uintptr_t kRva_JKEONEEPIHH = 0xC926410u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC926470u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFEAIMEDPNF_TypeDefinitionIndex = 56545u;
#pragma pack(push, 1)
class MFEAIMEDPNF : public ::Il2CppObject {
public:
    ::NEJPLEFGALN* m_TokenQueue_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9264D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFEAIMEDPNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFEAIMEDPNF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TokenQueue = ::NEJPLEFGALN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TokenQueue { static constexpr ::std::uintptr_t rva = 0xC9263F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TokenQueue"; using Fn = Fn_get_TokenQueue; };
    ::NEJPLEFGALN* get_TokenQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFEAIMEDPNF_GET_TOKENQUEUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NEJPLEFGALN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFEAIMEDPNF_GET_TOKENQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::NEJPLEFGALN* CallVirtual_get_TokenQueue() {
        return ::unitysdk::invoke_virtual<::NEJPLEFGALN*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_TokenQueue = ::System::Void (*)(void*, ::NEJPLEFGALN*, const ::MethodInfo*);
    struct Hook_set_TokenQueue { static constexpr ::std::uintptr_t rva = 0xC926400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_TokenQueue"; using Fn = Fn_set_TokenQueue; };
    ::System::Void set_TokenQueue(::NEJPLEFGALN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFEAIMEDPNF_SET_TOKENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEJPLEFGALN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFEAIMEDPNF_SET_TOKENQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_TokenQueue(::NEJPLEFGALN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JKEONEEPIHH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JKEONEEPIHH { static constexpr ::std::uintptr_t rva = 0xC926410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKEONEEPIHH"; using Fn = Fn_JKEONEEPIHH; };
    ::System::Boolean JKEONEEPIHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFEAIMEDPNF_JKEONEEPIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFEAIMEDPNF_JKEONEEPIHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC926470u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFEAIMEDPNF_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFEAIMEDPNF_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFEAIMEDPNF) == 0x18, "MFEAIMEDPNF size mismatch");
static_assert(offsetof(MFEAIMEDPNF, m_TokenQueue_k_u_BackingField) == 0x10, "MFEAIMEDPNF.m_TokenQueue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
