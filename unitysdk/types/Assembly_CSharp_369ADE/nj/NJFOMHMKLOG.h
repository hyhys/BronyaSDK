#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ll/LLJAOGKDNFD.h"

#define NJFOMHMKLOG_CTOR_OFFSET UNITYSDK_OFFSET(0xCCA0A90)
#define NJFOMHMKLOG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCA0A10)
#define NJFOMHMKLOG_REVERSE_OFFSET UNITYSDK_OFFSET(0xCCA0AB0)
#define NJFOMHMKLOG_CLONE_OFFSET UNITYSDK_OFFSET(0xCCA0B70)
#define NJFOMHMKLOG_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xCCA0C30)

namespace offsets {
struct NJFOMHMKLOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76857u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJOMDJLLAEI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCA0A90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCCA0A10u;
    static constexpr ::std::uintptr_t kRva_Reverse = 0xCCA0AB0u;
    static constexpr int kSlot_Reverse = 11;
    static constexpr ::std::uintptr_t kRva_Clone = 0xCCA0B70u;
    static constexpr int kSlot_Clone = 10;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xCCA0C30u;
    static constexpr int kSlot_PAGKOAEOLKA = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJFOMHMKLOG_TypeDefinitionIndex = 76857u;
#pragma pack(push, 1)
class NJFOMHMKLOG : public ::LLJAOGKDNFD {
public:
    ::UnityEngine::Component* IJOMDJLLAEI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCA0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFOMHMKLOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFOMHMKLOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NJFOMHMKLOG* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCCA0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NJFOMHMKLOG* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFOMHMKLOG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJFOMHMKLOG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFOMHMKLOG_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Reverse = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Reverse { static constexpr ::std::uintptr_t rva = 0xCCA0AB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Reverse"; using Fn = Fn_Reverse; };
    ::CLFIGBPHLHI* Reverse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFOMHMKLOG_REVERSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFOMHMKLOG_REVERSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Reverse() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Clone = ::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xCCA0B70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::CLFIGBPHLHI* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFOMHMKLOG_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFIGBPHLHI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFOMHMKLOG_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CLFIGBPHLHI* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::CLFIGBPHLHI*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xCCA0C30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJFOMHMKLOG_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJFOMHMKLOG_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PAGKOAEOLKA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJFOMHMKLOG) == 0x40, "NJFOMHMKLOG size mismatch");
static_assert(offsetof(NJFOMHMKLOG, IJOMDJLLAEI) == 0x38, "NJFOMHMKLOG.IJOMDJLLAEI offset mismatch");
UNITYSDK_DIAG_POP
