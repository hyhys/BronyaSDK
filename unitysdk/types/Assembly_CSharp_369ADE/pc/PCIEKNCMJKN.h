#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PCIEKNCMJKN_CTOR_OFFSET UNITYSDK_OFFSET(0xD116820)
#define PCIEKNCMJKN_PKBGADFFCCP_OFFSET UNITYSDK_OFFSET(0xD116640)
#define PCIEKNCMJKN_ECGALHNIEOC_OFFSET UNITYSDK_OFFSET(0xD116880)
#define PCIEKNCMJKN_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xD116B50)
#define PCIEKNCMJKN_CMFKPHDJJAK_OFFSET UNITYSDK_OFFSET(0xD1169D0)
#define PCIEKNCMJKN_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET UNITYSDK_OFFSET(0xD116CE0)
#define PCIEKNCMJKN_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0xD116D40)

namespace offsets {
struct PCIEKNCMJKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71373u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KHDHIHPFLJI = 0x10u;
    static constexpr ::std::size_t kField_LHHFPDJMFBO = 0x18u;
    static constexpr ::std::size_t kField_ELMOAJCPPJE = 0x20u;
    static constexpr ::std::size_t kField_FPBKFKHEFJC = 0x28u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD116820u;
    static constexpr ::std::uintptr_t kRva_PKBGADFFCCP = 0xD116640u;
    static constexpr ::std::uintptr_t kRva_ECGALHNIEOC = 0xD116880u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xD116B50u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
    static constexpr ::std::uintptr_t kRva_CMFKPHDJJAK = 0xD1169D0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 0xD116CE0u;
    static constexpr int kSlot_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 5;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0xD116D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCIEKNCMJKN_TypeDefinitionIndex = 71373u;
#pragma pack(push, 1)
class PCIEKNCMJKN : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Button* KHDHIHPFLJI; // 0x10
    ::System::Type* LHHFPDJMFBO; // 0x18
    ::System::Type* ELMOAJCPPJE; // 0x20
    ::UnityEngine::UI::Button__ButtonClickedEvent* FPBKFKHEFJC; // 0x28
    ::System::Action* MPKAFEJFNKN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD116820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIEKNCMJKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIEKNCMJKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKBGADFFCCP = ::PCIEKNCMJKN* (*)(::UnityEngine::Transform*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PKBGADFFCCP { static constexpr ::std::uintptr_t rva = 0xD116640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBGADFFCCP"; using Fn = Fn_PKBGADFFCCP; };
    static ::PCIEKNCMJKN* PKBGADFFCCP(::UnityEngine::Transform* a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIEKNCMJKN_PKBGADFFCCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PCIEKNCMJKN* (*)(::UnityEngine::Transform*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIEKNCMJKN_PKBGADFFCCP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ECGALHNIEOC = ::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ECGALHNIEOC { static constexpr ::std::uintptr_t rva = 0xD116880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGALHNIEOC"; using Fn = Fn_ECGALHNIEOC; };
    ::System::Void ECGALHNIEOC(::UnityEngine::UI::Button* a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIEKNCMJKN_ECGALHNIEOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Button*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIEKNCMJKN_ECGALHNIEOC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xD116B50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIEKNCMJKN_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIEKNCMJKN_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CMFKPHDJJAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMFKPHDJJAK { static constexpr ::std::uintptr_t rva = 0xD1169D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFKPHDJJAK"; using Fn = Fn_CMFKPHDJJAK; };
    ::System::Void CMFKPHDJJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIEKNCMJKN_CMFKPHDJJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIEKNCMJKN_CMFKPHDJJAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock { static constexpr ::std::uintptr_t rva = 0xD116CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IExecuteEventBlocker.IsEventBlock"; using Fn = Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock; };
    ::System::Boolean UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIEKNCMJKN_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIEKNCMJKN_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0xD116D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCIEKNCMJKN_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCIEKNCMJKN_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCIEKNCMJKN) == 0x38, "PCIEKNCMJKN size mismatch");
static_assert(offsetof(PCIEKNCMJKN, KHDHIHPFLJI) == 0x10, "PCIEKNCMJKN.KHDHIHPFLJI offset mismatch");
static_assert(offsetof(PCIEKNCMJKN, LHHFPDJMFBO) == 0x18, "PCIEKNCMJKN.LHHFPDJMFBO offset mismatch");
static_assert(offsetof(PCIEKNCMJKN, ELMOAJCPPJE) == 0x20, "PCIEKNCMJKN.ELMOAJCPPJE offset mismatch");
static_assert(offsetof(PCIEKNCMJKN, FPBKFKHEFJC) == 0x28, "PCIEKNCMJKN.FPBKFKHEFJC offset mismatch");
static_assert(offsetof(PCIEKNCMJKN, MPKAFEJFNKN) == 0x30, "PCIEKNCMJKN.MPKAFEJFNKN offset mismatch");
UNITYSDK_DIAG_POP
