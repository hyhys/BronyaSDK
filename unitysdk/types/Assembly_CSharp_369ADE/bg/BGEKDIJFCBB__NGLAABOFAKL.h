#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGEKDIJFCBB_NGLAABOFAKL_CTOR_OFFSET UNITYSDK_OFFSET(0xC216290)
#define BGEKDIJFCBB_NGLAABOFAKL_GET_CARD_OFFSET UNITYSDK_OFFSET(0xC216890)
#define BGEKDIJFCBB_NGLAABOFAKL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC216060)

namespace offsets {
struct BGEKDIJFCBB__NGLAABOFAKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88034u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Card_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC216290u;
    static constexpr ::std::uintptr_t kRva_get_Card = 0xC216890u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC216060u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGEKDIJFCBB__NGLAABOFAKL_TypeDefinitionIndex = 88034u;
#pragma pack(push, 1)
class BGEKDIJFCBB__NGLAABOFAKL : public ::Il2CppObject {
public:
    ::KBIDLJDIGEL* m_Card_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KBIDLJDIGEL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC216290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KBIDLJDIGEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_NGLAABOFAKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KBIDLJDIGEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_NGLAABOFAKL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Card = ::KBIDLJDIGEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Card { static constexpr ::std::uintptr_t rva = 0xC216890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Card"; using Fn = Fn_get_Card; };
    ::KBIDLJDIGEL* get_Card(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_NGLAABOFAKL_GET_CARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KBIDLJDIGEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_NGLAABOFAKL_GET_CARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC216060u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEKDIJFCBB_NGLAABOFAKL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEKDIJFCBB_NGLAABOFAKL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGEKDIJFCBB__NGLAABOFAKL) == 0x18, "BGEKDIJFCBB__NGLAABOFAKL size mismatch");
static_assert(offsetof(BGEKDIJFCBB__NGLAABOFAKL, m_Card_k_u_BackingField) == 0x10, "BGEKDIJFCBB__NGLAABOFAKL.m_Card_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
