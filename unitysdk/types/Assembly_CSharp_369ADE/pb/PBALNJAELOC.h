#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBALNJAELOC_CTOR_OFFSET UNITYSDK_OFFSET(0xD0F0F40)
#define PBALNJAELOC_HNPGOEFMDFK_OFFSET UNITYSDK_OFFSET(0xD0F0C00)
#define PBALNJAELOC_FFHNOMIDEDE_OFFSET UNITYSDK_OFFSET(0xD0F1030)
#define PBALNJAELOC_CMFKPHDJJAK_OFFSET UNITYSDK_OFFSET(0xD0F0FA0)
#define PBALNJAELOC_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET UNITYSDK_OFFSET(0xD0F1200)
#define PBALNJAELOC_JKIBICNOBAA_OFFSET UNITYSDK_OFFSET(0xD0F1260)

namespace offsets {
struct PBALNJAELOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71377u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KANADECCJMH = 0x10u;
    static constexpr ::std::size_t kField_LDBMGPMFMOL = 0x18u;
    static constexpr ::std::size_t kField_LJJMMELAPOL = 0x20u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0F0F40u;
    static constexpr ::std::uintptr_t kRva_HNPGOEFMDFK = 0xD0F0C00u;
    static constexpr ::std::uintptr_t kRva_FFHNOMIDEDE = 0xD0F1030u;
    static constexpr int kSlot_FFHNOMIDEDE = 4;
    static constexpr ::std::uintptr_t kRva_CMFKPHDJJAK = 0xD0F0FA0u;
    static constexpr ::std::uintptr_t kRva_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 0xD0F1200u;
    static constexpr int kSlot_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = 5;
    static constexpr ::std::uintptr_t kRva_JKIBICNOBAA = 0xD0F1260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBALNJAELOC_TypeDefinitionIndex = 71377u;
#pragma pack(push, 1)
class PBALNJAELOC : public ::Il2CppObject {
public:
    ::RPG::Client::LongPressEvent* KANADECCJMH; // 0x10
    ::System::Type* LDBMGPMFMOL; // 0x18
    ::System::Type* LJJMMELAPOL; // 0x20
    ::System::Action* MPKAFEJFNKN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0F0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBALNJAELOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBALNJAELOC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNPGOEFMDFK = ::PBALNJAELOC* (*)(::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*);
    struct Hook_HNPGOEFMDFK { static constexpr ::std::uintptr_t rva = 0xD0F0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPGOEFMDFK"; using Fn = Fn_HNPGOEFMDFK; };
    static ::PBALNJAELOC* HNPGOEFMDFK(::UnityEngine::Transform* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBALNJAELOC_HNPGOEFMDFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBALNJAELOC* (*)(::UnityEngine::Transform*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBALNJAELOC_HNPGOEFMDFK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FFHNOMIDEDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFHNOMIDEDE { static constexpr ::std::uintptr_t rva = 0xD0F1030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FFHNOMIDEDE"; using Fn = Fn_FFHNOMIDEDE; };
    ::System::Void FFHNOMIDEDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBALNJAELOC_FFHNOMIDEDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBALNJAELOC_FFHNOMIDEDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FFHNOMIDEDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CMFKPHDJJAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMFKPHDJJAK { static constexpr ::std::uintptr_t rva = 0xD0F0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMFKPHDJJAK"; using Fn = Fn_CMFKPHDJJAK; };
    ::System::Void CMFKPHDJJAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBALNJAELOC_CMFKPHDJJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBALNJAELOC_CMFKPHDJJAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock { static constexpr ::std::uintptr_t rva = 0xD0F1200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UnityEngine.EventSystems.IExecuteEventBlocker.IsEventBlock"; using Fn = Fn_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock; };
    ::System::Boolean UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBALNJAELOC_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBALNJAELOC_UNITYENGINE_EVENTSYSTEMS_IEXECUTEEVENTBLOCKER_ISEVENTBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_EventSystems_IExecuteEventBlocker_IsEventBlock(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_JKIBICNOBAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKIBICNOBAA { static constexpr ::std::uintptr_t rva = 0xD0F1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIBICNOBAA"; using Fn = Fn_JKIBICNOBAA; };
    ::System::Void JKIBICNOBAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBALNJAELOC_JKIBICNOBAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBALNJAELOC_JKIBICNOBAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBALNJAELOC) == 0x30, "PBALNJAELOC size mismatch");
static_assert(offsetof(PBALNJAELOC, KANADECCJMH) == 0x10, "PBALNJAELOC.KANADECCJMH offset mismatch");
static_assert(offsetof(PBALNJAELOC, LDBMGPMFMOL) == 0x18, "PBALNJAELOC.LDBMGPMFMOL offset mismatch");
static_assert(offsetof(PBALNJAELOC, LJJMMELAPOL) == 0x20, "PBALNJAELOC.LJJMMELAPOL offset mismatch");
static_assert(offsetof(PBALNJAELOC, MPKAFEJFNKN) == 0x28, "PBALNJAELOC.MPKAFEJFNKN offset mismatch");
UNITYSDK_DIAG_POP
