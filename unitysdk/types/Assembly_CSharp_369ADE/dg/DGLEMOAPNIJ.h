#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGLEMOAPNIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x10369350)
#define DGLEMOAPNIJ_NAEDCDKDKCN_OFFSET UNITYSDK_OFFSET(0x10369000)
#define DGLEMOAPNIJ_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0x10369440)
#define DGLEMOAPNIJ_CMFKPHDJJAK_OFFSET UNITYSDK_OFFSET(0x103693B0)
#define DGLEMOAPNIJ_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET UNITYSDK_OFFSET(0x10369610)
#define DGLEMOAPNIJ_LCBAGLPOCPE_OFFSET UNITYSDK_OFFSET(0x10369670)

namespace offsets {
struct DGLEMOAPNIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71374u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDBMGPMFMOL = 0x10u;
    static constexpr ::std::size_t kField_KANADECCJMH = 0x18u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x20u;
    static constexpr ::std::size_t kField_LJJMMELAPOL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10369350u;
    static constexpr ::std::uintptr_t kRva_NAEDCDKDKCN = 0x10369000u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0x10369440u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
    static constexpr ::std::uintptr_t kRva_CMFKPHDJJAK = 0x103693B0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 0x10369610u;
    static constexpr int kSlot_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 5;
    static constexpr ::std::uintptr_t kRva_LCBAGLPOCPE = 0x10369670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGLEMOAPNIJ_TypeDefinitionIndex = 71374u;
#pragma pack(push, 1)
class DGLEMOAPNIJ : public ::Il2CppObject {
public:
    ::System::Type* LDBMGPMFMOL; // 0x10
    ::RPG::Client::LongPressEvent* KANADECCJMH; // 0x18
    ::System::Action* MPKAFEJFNKN; // 0x20
    ::System::Type* LJJMMELAPOL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10369350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLEMOAPNIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLEMOAPNIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAEDCDKDKCN = ::DGLEMOAPNIJ* (*)(::UnityEngine::Transform*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NAEDCDKDKCN { static constexpr ::std::uintptr_t rva = 0x10369000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAEDCDKDKCN"; using Fn = Fn_NAEDCDKDKCN; };
    static ::DGLEMOAPNIJ* NAEDCDKDKCN(::UnityEngine::Transform* a1, ::System::Action* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLEMOAPNIJ_NAEDCDKDKCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGLEMOAPNIJ* (*)(::UnityEngine::Transform*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLEMOAPNIJ_NAEDCDKDKCN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0x10369440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLEMOAPNIJ_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLEMOAPNIJ_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CMFKPHDJJAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMFKPHDJJAK { static constexpr ::std::uintptr_t rva = 0x103693B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFKPHDJJAK"; using Fn = Fn_CMFKPHDJJAK; };
    ::System::Void CMFKPHDJJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLEMOAPNIJ_CMFKPHDJJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLEMOAPNIJ_CMFKPHDJJAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock { static constexpr ::std::uintptr_t rva = 0x10369610u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IExecuteEventBlocker.IsEventBlock"; using Fn = Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock; };
    ::System::Boolean UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLEMOAPNIJ_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLEMOAPNIJ_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_LCBAGLPOCPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCBAGLPOCPE { static constexpr ::std::uintptr_t rva = 0x10369670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCBAGLPOCPE"; using Fn = Fn_LCBAGLPOCPE; };
    ::System::Void LCBAGLPOCPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGLEMOAPNIJ_LCBAGLPOCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGLEMOAPNIJ_LCBAGLPOCPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGLEMOAPNIJ) == 0x30, "DGLEMOAPNIJ size mismatch");
static_assert(offsetof(DGLEMOAPNIJ, LDBMGPMFMOL) == 0x10, "DGLEMOAPNIJ.LDBMGPMFMOL offset mismatch");
static_assert(offsetof(DGLEMOAPNIJ, KANADECCJMH) == 0x18, "DGLEMOAPNIJ.KANADECCJMH offset mismatch");
static_assert(offsetof(DGLEMOAPNIJ, MPKAFEJFNKN) == 0x20, "DGLEMOAPNIJ.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(DGLEMOAPNIJ, LJJMMELAPOL) == 0x28, "DGLEMOAPNIJ.LJJMMELAPOL offset mismatch");
UNITYSDK_DIAG_POP
