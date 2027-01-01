#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"

#define KCMMHFKACFA_CTOR_OFFSET UNITYSDK_OFFSET(0xC2AF260)
#define KCMMHFKACFA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2AF0F0)
#define KCMMHFKACFA_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xC2AF170)
#define KCMMHFKACFA_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC2AF1C0)

namespace offsets {
struct KCMMHFKACFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69015u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GACEMBBAGMP = 0x28u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2AF260u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC2AF0F0u;
    static constexpr ::std::uintptr_t kRva_OnClear = 0xC2AF170u;
    static constexpr int kSlot_OnClear = 9;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC2AF1C0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCMMHFKACFA_TypeDefinitionIndex = 69015u;
#pragma pack(push, 1)
class KCMMHFKACFA : public ::FNIDIOCNBBI {
public:
    ::System::UInt32 GACEMBBAGMP; // 0x28
    ::System::Boolean GNDCCBNILML; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2AF260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMMHFKACFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMMHFKACFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::KCMMHFKACFA* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC2AF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::KCMMHFKACFA* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMMHFKACFA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCMMHFKACFA* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMMHFKACFA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0xC2AF170u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMMHFKACFA_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMMHFKACFA_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC2AF1C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCMMHFKACFA_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCMMHFKACFA_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCMMHFKACFA) == 0x30, "KCMMHFKACFA size mismatch");
static_assert(offsetof(KCMMHFKACFA, GACEMBBAGMP) == 0x28, "KCMMHFKACFA.GACEMBBAGMP offset mismatch");
static_assert(offsetof(KCMMHFKACFA, GNDCCBNILML) == 0x2C, "KCMMHFKACFA.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
