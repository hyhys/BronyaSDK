#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IAJLHKIHBFB.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/li/LittleGameClientNetMode.h"

#define ILEDHBPJGFC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE554E0)
#define ILEDHBPJGFC_CLEAR_OFFSET UNITYSDK_OFFSET(0xBE55440)
#define ILEDHBPJGFC_GET_CLIENTNETMODE_OFFSET UNITYSDK_OFFSET(0xBE554C0)
#define ILEDHBPJGFC_SET_CLIENTNETMODE_OFFSET UNITYSDK_OFFSET(0xBE554D0)

namespace offsets {
struct ILEDHBPJGFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63011u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClientNetMode_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE554E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xBE55440u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_get_ClientNetMode = 0xBE554C0u;
    static constexpr ::std::uintptr_t kRva_set_ClientNetMode = 0xBE554D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILEDHBPJGFC_TypeDefinitionIndex = 63011u;
#pragma pack(push, 1)
class ILEDHBPJGFC : public ::IAJLHKIHBFB {
public:
    ::RPG::Client::LittleGameShare::LittleGameClientNetMode m_ClientNetMode_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE554E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEDHBPJGFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEDHBPJGFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xBE55440u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEDHBPJGFC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEDHBPJGFC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ClientNetMode = ::RPG::Client::LittleGameShare::LittleGameClientNetMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientNetMode { static constexpr ::std::uintptr_t rva = 0xBE554C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientNetMode"; using Fn = Fn_get_ClientNetMode; };
    ::RPG::Client::LittleGameShare::LittleGameClientNetMode get_ClientNetMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEDHBPJGFC_GET_CLIENTNETMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::LittleGameClientNetMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEDHBPJGFC_GET_CLIENTNETMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClientNetMode = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::LittleGameClientNetMode, const ::MethodInfo*);
    struct Hook_set_ClientNetMode { static constexpr ::std::uintptr_t rva = 0xBE554D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClientNetMode"; using Fn = Fn_set_ClientNetMode; };
    ::System::Void set_ClientNetMode(::RPG::Client::LittleGameShare::LittleGameClientNetMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILEDHBPJGFC_SET_CLIENTNETMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::LittleGameClientNetMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILEDHBPJGFC_SET_CLIENTNETMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILEDHBPJGFC) == 0x30, "ILEDHBPJGFC size mismatch");
static_assert(offsetof(ILEDHBPJGFC, m_ClientNetMode_k_u_BackingField) == 0x28, "ILEDHBPJGFC.m_ClientNetMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
