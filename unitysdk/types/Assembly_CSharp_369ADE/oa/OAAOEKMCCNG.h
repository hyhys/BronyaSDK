#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OAAOEKMCCNG_CTOR_OFFSET UNITYSDK_OFFSET(0xCDD9CA0)
#define OAAOEKMCCNG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCDD9D20)
#define OAAOEKMCCNG_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xCDD9DB0)
#define OAAOEKMCCNG_PAEOPFFDNJM_OFFSET UNITYSDK_OFFSET(0xCDD9E30)

namespace offsets {
struct OAAOEKMCCNG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70140u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FOBOPMENMHD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDD9CA0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xCDD9D20u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xCDD9DB0u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_PAEOPFFDNJM = 0xCDD9E30u;
    static constexpr int kSlot_PAEOPFFDNJM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAAOEKMCCNG_TypeDefinitionIndex = 70140u;
#pragma pack(push, 1)
class OAAOEKMCCNG : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::RogueFormulaData*>* FOBOPMENMHD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDD9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAOEKMCCNG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAOEKMCCNG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xCDD9D20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAOEKMCCNG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAOEKMCCNG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xCDD9DB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAOEKMCCNG_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAOEKMCCNG_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAEOPFFDNJM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PAEOPFFDNJM { static constexpr ::std::uintptr_t rva = 0xCDD9E30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAEOPFFDNJM"; using Fn = Fn_PAEOPFFDNJM; };
    ::Il2CppObject* PAEOPFFDNJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAAOEKMCCNG_PAEOPFFDNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAAOEKMCCNG_PAEOPFFDNJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PAEOPFFDNJM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAAOEKMCCNG) == 0x18, "OAAOEKMCCNG size mismatch");
static_assert(offsetof(OAAOEKMCCNG, FOBOPMENMHD) == 0x10, "OAAOEKMCCNG.FOBOPMENMHD offset mismatch");
UNITYSDK_DIAG_POP
