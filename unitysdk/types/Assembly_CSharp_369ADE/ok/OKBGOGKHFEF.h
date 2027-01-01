#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKBGOGKHFEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCFC16D0)
#define OKBGOGKHFEF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFC11A0)
#define OKBGOGKHFEF_KCIEEJPFOCM_OFFSET UNITYSDK_OFFSET(0xCFC1360)
#define OKBGOGKHFEF_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0xCFC12C0)
#define OKBGOGKHFEF_LLABAKEEANF_OFFSET UNITYSDK_OFFSET(0xCFC13F0)
#define OKBGOGKHFEF_OGBPPEPPMHM_OFFSET UNITYSDK_OFFSET(0xCFC14E0)

namespace offsets {
struct OKBGOGKHFEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75538u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAKCIDOFHCC = 0x10u;
    static constexpr ::std::size_t kField_EMJHNHGEFKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFC16D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCFC11A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KCIEEJPFOCM = 0xCFC1360u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0xCFC12C0u;
    static constexpr ::std::uintptr_t kRva_LLABAKEEANF = 0xCFC13F0u;
    static constexpr ::std::uintptr_t kRva_OGBPPEPPMHM = 0xCFC14E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKBGOGKHFEF_TypeDefinitionIndex = 75538u;
#pragma pack(push, 1)
class OKBGOGKHFEF : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::TurnBasedModifierInstance*, ::LCMFNHDEOGB*>* IAKCIDOFHCC; // 0x10
    ::System::Boolean EMJHNHGEFKP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFC16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKBGOGKHFEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKBGOGKHFEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCFC11A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKBGOGKHFEF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKBGOGKHFEF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KCIEEJPFOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIEEJPFOCM { static constexpr ::std::uintptr_t rva = 0xCFC1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIEEJPFOCM"; using Fn = Fn_KCIEEJPFOCM; };
    ::System::Void KCIEEJPFOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKBGOGKHFEF_KCIEEJPFOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKBGOGKHFEF_KCIEEJPFOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0xCFC12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKBGOGKHFEF_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKBGOGKHFEF_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLABAKEEANF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LLABAKEEANF { static constexpr ::std::uintptr_t rva = 0xCFC13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLABAKEEANF"; using Fn = Fn_LLABAKEEANF; };
    ::System::Void LLABAKEEANF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKBGOGKHFEF_LLABAKEEANF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKBGOGKHFEF_LLABAKEEANF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OGBPPEPPMHM = ::LCMFNHDEOGB* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_OGBPPEPPMHM { static constexpr ::std::uintptr_t rva = 0xCFC14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBPPEPPMHM"; using Fn = Fn_OGBPPEPPMHM; };
    ::LCMFNHDEOGB* OGBPPEPPMHM(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKBGOGKHFEF_OGBPPEPPMHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCMFNHDEOGB* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKBGOGKHFEF_OGBPPEPPMHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKBGOGKHFEF) == 0x20, "OKBGOGKHFEF size mismatch");
static_assert(offsetof(OKBGOGKHFEF, IAKCIDOFHCC) == 0x10, "OKBGOGKHFEF.IAKCIDOFHCC offset mismatch");
static_assert(offsetof(OKBGOGKHFEF, EMJHNHGEFKP) == 0x18, "OKBGOGKHFEF.EMJHNHGEFKP offset mismatch");
UNITYSDK_DIAG_POP
