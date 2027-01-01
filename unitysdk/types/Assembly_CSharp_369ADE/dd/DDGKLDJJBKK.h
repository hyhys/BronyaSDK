#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDGKLDJJBKK_CTOR_OFFSET UNITYSDK_OFFSET(0xFB62D30)
#define DDGKLDJJBKK_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFB62DB0)
#define DDGKLDJJBKK_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xFB62E40)
#define DDGKLDJJBKK_PAEOPFFDNJM_OFFSET UNITYSDK_OFFSET(0xFB62EC0)

namespace offsets {
struct DDGKLDJJBKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70136u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOBOPMENMHD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB62D30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFB62DB0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xFB62E40u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_PAEOPFFDNJM = 0xFB62EC0u;
    static constexpr int kSlot_PAEOPFFDNJM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDGKLDJJBKK_TypeDefinitionIndex = 70136u;
#pragma pack(push, 1)
class DDGKLDJJBKK : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* FOBOPMENMHD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB62D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDGKLDJJBKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDGKLDJJBKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFB62DB0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDGKLDJJBKK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDGKLDJJBKK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xFB62E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDGKLDJJBKK_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDGKLDJJBKK_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAEOPFFDNJM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PAEOPFFDNJM { static constexpr ::std::uintptr_t rva = 0xFB62EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAEOPFFDNJM"; using Fn = Fn_PAEOPFFDNJM; };
    ::Il2CppObject* PAEOPFFDNJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDGKLDJJBKK_PAEOPFFDNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDGKLDJJBKK_PAEOPFFDNJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PAEOPFFDNJM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDGKLDJJBKK) == 0x18, "DDGKLDJJBKK size mismatch");
static_assert(offsetof(DDGKLDJJBKK, FOBOPMENMHD) == 0x10, "DDGKLDJJBKK.FOBOPMENMHD offset mismatch");
UNITYSDK_DIAG_POP
