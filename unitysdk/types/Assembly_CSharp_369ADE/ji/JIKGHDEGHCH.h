#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ko/KOINLDBGPJB.h"

#define JIKGHDEGHCH_CTOR_OFFSET UNITYSDK_OFFSET(0xC105BB0)
#define JIKGHDEGHCH_DOSUBSCRIBE_OFFSET UNITYSDK_OFFSET(0xC106260)
#define JIKGHDEGHCH_DOCHECK_OFFSET UNITYSDK_OFFSET(0xC1062C0)

namespace offsets {
struct JIKGHDEGHCH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87916u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLOAGDPKCOE = 0x30u;
    static constexpr ::std::size_t kField_DDGIBMIJFIA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC105BB0u;
    static constexpr ::std::uintptr_t kRva_m_DoSubscribe = 0xC106260u;
    static constexpr int kSlot_m_DoSubscribe = 15;
    static constexpr ::std::uintptr_t kRva_m_DoCheck = 0xC1062C0u;
    static constexpr int kSlot_m_DoCheck = 16;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIKGHDEGHCH_TypeDefinitionIndex = 87916u;
#pragma pack(push, 1)
class JIKGHDEGHCH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::GFJLJCGAJLA* JLOAGDPKCOE; // 0x30
    ::Il2CppObject* DDGIBMIJFIA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GFJLJCGAJLA*, ::BABLCPBFOHB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC105BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GFJLJCGAJLA* a1, ::BABLCPBFOHB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKGHDEGHCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFJLJCGAJLA*, ::BABLCPBFOHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKGHDEGHCH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DoSubscribe = ::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*);
    struct Hook_m_DoSubscribe { static constexpr ::std::uintptr_t rva = 0xC106260u; static constexpr int slot = 15; static constexpr ::std::string_view name = "_DoSubscribe"; using Fn = Fn_m_DoSubscribe; };
    ::System::Void m_DoSubscribe(::KOINLDBGPJB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKGHDEGHCH_DOSUBSCRIBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KOINLDBGPJB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKGHDEGHCH_DOSUBSCRIBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoSubscribe(::KOINLDBGPJB a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_DoCheck = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DoCheck { static constexpr ::std::uintptr_t rva = 0xC1062C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_DoCheck"; using Fn = Fn_m_DoCheck; };
    ::System::Void m_DoCheck(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIKGHDEGHCH_DOCHECK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIKGHDEGHCH_DOCHECK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DoCheck(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIKGHDEGHCH) == 0x40, "JIKGHDEGHCH size mismatch");
static_assert(offsetof(JIKGHDEGHCH, JLOAGDPKCOE) == 0x30, "JIKGHDEGHCH.JLOAGDPKCOE offset mismatch");
static_assert(offsetof(JIKGHDEGHCH, DDGIBMIJFIA) == 0x38, "JIKGHDEGHCH.DDGIBMIJFIA offset mismatch");
UNITYSDK_DIAG_POP
