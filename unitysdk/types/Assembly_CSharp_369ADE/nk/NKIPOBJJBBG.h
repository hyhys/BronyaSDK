#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLHKIHBFB.h"

#define NKIPOBJJBBG_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCB750)
#define NKIPOBJJBBG_CLEAR_OFFSET UNITYSDK_OFFSET(0xCCCB6B0)
#define NKIPOBJJBBG_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCCCB730)
#define NKIPOBJJBBG_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCCCB740)

namespace offsets {
struct NKIPOBJJBBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81730u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCCB750u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCCCB6B0u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xCCCB730u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xCCCB740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKIPOBJJBBG_TypeDefinitionIndex = 81730u;
#pragma pack(push, 1)
class NKIPOBJJBBG : public ::IAJLHKIHBFB {
public:
    ::EMJGLIBIILC* m_Config_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCCB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIPOBJJBBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIPOBJJBBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCCCB6B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIPOBJJBBG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIPOBJJBBG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Config = ::EMJGLIBIILC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xCCCB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::EMJGLIBIILC* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIPOBJJBBG_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMJGLIBIILC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIPOBJJBBG_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::EMJGLIBIILC*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xCCCB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::EMJGLIBIILC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKIPOBJJBBG_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMJGLIBIILC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKIPOBJJBBG_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKIPOBJJBBG) == 0x30, "NKIPOBJJBBG size mismatch");
static_assert(offsetof(NKIPOBJJBBG, m_Config_k_u_BackingField) == 0x28, "NKIPOBJJBBG.m_Config_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
