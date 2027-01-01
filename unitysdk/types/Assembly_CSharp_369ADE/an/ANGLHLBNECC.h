#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANGLHLBNECC_CTOR_OFFSET UNITYSDK_OFFSET(0x170B43F0)
#define ANGLHLBNECC_IILBHCGJCEA_OFFSET UNITYSDK_OFFSET(0x170B40A0)
#define ANGLHLBNECC_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0x170B44E0)
#define ANGLHLBNECC_CMFKPHDJJAK_OFFSET UNITYSDK_OFFSET(0x170B4450)
#define ANGLHLBNECC_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET UNITYSDK_OFFSET(0x170B46B0)
#define ANGLHLBNECC_FIAHFEFLCCI_OFFSET UNITYSDK_OFFSET(0x170B4710)

namespace offsets {
struct ANGLHLBNECC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71376u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KANADECCJMH = 0x10u;
    static constexpr ::std::size_t kField_LJJMMELAPOL = 0x18u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x20u;
    static constexpr ::std::size_t kField_LDBMGPMFMOL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B43F0u;
    static constexpr ::std::uintptr_t kRva_IILBHCGJCEA = 0x170B40A0u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0x170B44E0u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
    static constexpr ::std::uintptr_t kRva_CMFKPHDJJAK = 0x170B4450u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 0x170B46B0u;
    static constexpr int kSlot_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 5;
    static constexpr ::std::uintptr_t kRva_FIAHFEFLCCI = 0x170B4710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANGLHLBNECC_TypeDefinitionIndex = 71376u;
#pragma pack(push, 1)
class ANGLHLBNECC : public ::Il2CppObject {
public:
    ::RPG::Client::LongPressEvent* KANADECCJMH; // 0x10
    ::System::Type* LJJMMELAPOL; // 0x18
    ::System::Action* MPKAFEJFNKN; // 0x20
    ::System::Type* LDBMGPMFMOL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANGLHLBNECC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANGLHLBNECC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IILBHCGJCEA = ::ANGLHLBNECC* (*)(::UnityEngine::Transform*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IILBHCGJCEA { static constexpr ::std::uintptr_t rva = 0x170B40A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILBHCGJCEA"; using Fn = Fn_IILBHCGJCEA; };
    static ::ANGLHLBNECC* IILBHCGJCEA(::UnityEngine::Transform* a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANGLHLBNECC_IILBHCGJCEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANGLHLBNECC* (*)(::UnityEngine::Transform*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANGLHLBNECC_IILBHCGJCEA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0x170B44E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANGLHLBNECC_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANGLHLBNECC_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CMFKPHDJJAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMFKPHDJJAK { static constexpr ::std::uintptr_t rva = 0x170B4450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFKPHDJJAK"; using Fn = Fn_CMFKPHDJJAK; };
    ::System::Void CMFKPHDJJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANGLHLBNECC_CMFKPHDJJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANGLHLBNECC_CMFKPHDJJAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock { static constexpr ::std::uintptr_t rva = 0x170B46B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IExecuteEventBlocker.IsEventBlock"; using Fn = Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock; };
    ::System::Boolean UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANGLHLBNECC_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANGLHLBNECC_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FIAHFEFLCCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FIAHFEFLCCI { static constexpr ::std::uintptr_t rva = 0x170B4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAHFEFLCCI"; using Fn = Fn_FIAHFEFLCCI; };
    ::System::Void FIAHFEFLCCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANGLHLBNECC_FIAHFEFLCCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANGLHLBNECC_FIAHFEFLCCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANGLHLBNECC) == 0x30, "ANGLHLBNECC size mismatch");
static_assert(offsetof(ANGLHLBNECC, KANADECCJMH) == 0x10, "ANGLHLBNECC.KANADECCJMH offset mismatch");
static_assert(offsetof(ANGLHLBNECC, LJJMMELAPOL) == 0x18, "ANGLHLBNECC.LJJMMELAPOL offset mismatch");
static_assert(offsetof(ANGLHLBNECC, MPKAFEJFNKN) == 0x20, "ANGLHLBNECC.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(ANGLHLBNECC, LDBMGPMFMOL) == 0x28, "ANGLHLBNECC.LDBMGPMFMOL offset mismatch");
UNITYSDK_DIAG_POP
