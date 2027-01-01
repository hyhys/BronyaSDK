#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sirenix_OdinInspector_Attrib_84362F/PropertyGroupAttribute.h"

#define KDACJKEFNGC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B7800)
#define KDACJKEFNGC_GET_EXPANDED_OFFSET UNITYSDK_OFFSET(0xC2B77E0)
#define KDACJKEFNGC_SET_EXPANDED_OFFSET UNITYSDK_OFFSET(0xC2B77F0)
#define KDACJKEFNGC_COMBINEVALUESWITH_OFFSET UNITYSDK_OFFSET(0xC2B7870)

namespace offsets {
struct KDACJKEFNGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77017u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Expanded_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B7800u;
    static constexpr ::std::uintptr_t kRva_get_Expanded = 0xC2B77E0u;
    static constexpr ::std::uintptr_t kRva_set_Expanded = 0xC2B77F0u;
    static constexpr ::std::uintptr_t kRva_CombineValuesWith = 0xC2B7870u;
    static constexpr int kSlot_CombineValuesWith = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDACJKEFNGC_TypeDefinitionIndex = 77017u;
#pragma pack(push, 1)
class KDACJKEFNGC : public ::Sirenix::OdinInspector::PropertyGroupAttribute {
public:
    ::System::Boolean m_Expanded_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDACJKEFNGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDACJKEFNGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Expanded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Expanded { static constexpr ::std::uintptr_t rva = 0xC2B77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Expanded"; using Fn = Fn_get_Expanded; };
    ::System::Boolean get_Expanded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDACJKEFNGC_GET_EXPANDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDACJKEFNGC_GET_EXPANDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Expanded = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Expanded { static constexpr ::std::uintptr_t rva = 0xC2B77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Expanded"; using Fn = Fn_set_Expanded; };
    ::System::Void set_Expanded(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDACJKEFNGC_SET_EXPANDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDACJKEFNGC_SET_EXPANDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CombineValuesWith = ::System::Void (*)(void*, ::Sirenix::OdinInspector::PropertyGroupAttribute*, const ::MethodInfo*);
    struct Hook_CombineValuesWith { static constexpr ::std::uintptr_t rva = 0xC2B7870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CombineValuesWith"; using Fn = Fn_CombineValuesWith; };
    ::System::Void CombineValuesWith(::Sirenix::OdinInspector::PropertyGroupAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDACJKEFNGC_COMBINEVALUESWITH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sirenix::OdinInspector::PropertyGroupAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDACJKEFNGC_COMBINEVALUESWITH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CombineValuesWith(::Sirenix::OdinInspector::PropertyGroupAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDACJKEFNGC) == 0x30, "KDACJKEFNGC size mismatch");
static_assert(offsetof(KDACJKEFNGC, m_Expanded_k_u_BackingField) == 0x28, "KDACJKEFNGC.m_Expanded_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
