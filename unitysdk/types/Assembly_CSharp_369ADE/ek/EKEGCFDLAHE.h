#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKEGCFDLAHE_CTOR_OFFSET UNITYSDK_OFFSET(0x16F09680)
#define EKEGCFDLAHE_ICCGMLBAINJ_OFFSET UNITYSDK_OFFSET(0x16F09330)
#define EKEGCFDLAHE_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0x16F09770)
#define EKEGCFDLAHE_CMFKPHDJJAK_OFFSET UNITYSDK_OFFSET(0x16F096E0)
#define EKEGCFDLAHE_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET UNITYSDK_OFFSET(0x16F09940)
#define EKEGCFDLAHE_BFJGBKJEAHO_OFFSET UNITYSDK_OFFSET(0x16F099A0)

namespace offsets {
struct EKEGCFDLAHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71375u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x10u;
    static constexpr ::std::size_t kField_LJJMMELAPOL = 0x18u;
    static constexpr ::std::size_t kField_KANADECCJMH = 0x20u;
    static constexpr ::std::size_t kField_LDBMGPMFMOL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F09680u;
    static constexpr ::std::uintptr_t kRva_ICCGMLBAINJ = 0x16F09330u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0x16F09770u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
    static constexpr ::std::uintptr_t kRva_CMFKPHDJJAK = 0x16F096E0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 0x16F09940u;
    static constexpr int kSlot_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 5;
    static constexpr ::std::uintptr_t kRva_BFJGBKJEAHO = 0x16F099A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKEGCFDLAHE_TypeDefinitionIndex = 71375u;
#pragma pack(push, 1)
class EKEGCFDLAHE : public ::Il2CppObject {
public:
    ::System::Action* MPKAFEJFNKN; // 0x10
    ::System::Type* LJJMMELAPOL; // 0x18
    ::RPG::Client::LongPressEvent* KANADECCJMH; // 0x20
    ::System::Type* LDBMGPMFMOL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F09680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKEGCFDLAHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKEGCFDLAHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ICCGMLBAINJ = ::EKEGCFDLAHE* (*)(::UnityEngine::Transform*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ICCGMLBAINJ { static constexpr ::std::uintptr_t rva = 0x16F09330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCGMLBAINJ"; using Fn = Fn_ICCGMLBAINJ; };
    static ::EKEGCFDLAHE* ICCGMLBAINJ(::UnityEngine::Transform* a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKEGCFDLAHE_ICCGMLBAINJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKEGCFDLAHE* (*)(::UnityEngine::Transform*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKEGCFDLAHE_ICCGMLBAINJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0x16F09770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKEGCFDLAHE_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKEGCFDLAHE_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CMFKPHDJJAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMFKPHDJJAK { static constexpr ::std::uintptr_t rva = 0x16F096E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFKPHDJJAK"; using Fn = Fn_CMFKPHDJJAK; };
    ::System::Void CMFKPHDJJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKEGCFDLAHE_CMFKPHDJJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKEGCFDLAHE_CMFKPHDJJAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock { static constexpr ::std::uintptr_t rva = 0x16F09940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IExecuteEventBlocker.IsEventBlock"; using Fn = Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock; };
    ::System::Boolean UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKEGCFDLAHE_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKEGCFDLAHE_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_BFJGBKJEAHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFJGBKJEAHO { static constexpr ::std::uintptr_t rva = 0x16F099A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFJGBKJEAHO"; using Fn = Fn_BFJGBKJEAHO; };
    ::System::Void BFJGBKJEAHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKEGCFDLAHE_BFJGBKJEAHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKEGCFDLAHE_BFJGBKJEAHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKEGCFDLAHE) == 0x30, "EKEGCFDLAHE size mismatch");
static_assert(offsetof(EKEGCFDLAHE, MPKAFEJFNKN) == 0x10, "EKEGCFDLAHE.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(EKEGCFDLAHE, LJJMMELAPOL) == 0x18, "EKEGCFDLAHE.LJJMMELAPOL offset mismatch");
static_assert(offsetof(EKEGCFDLAHE, KANADECCJMH) == 0x20, "EKEGCFDLAHE.KANADECCJMH offset mismatch");
static_assert(offsetof(EKEGCFDLAHE, LDBMGPMFMOL) == 0x28, "EKEGCFDLAHE.LDBMGPMFMOL offset mismatch");
UNITYSDK_DIAG_POP
