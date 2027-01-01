#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sirenix_OdinInspector_Attrib_84362F/PropertyGroupAttribute.h"

#define BBDIPDMEFDO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED07040)
#define BBDIPDMEFDO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1ED070B0)
#define BBDIPDMEFDO_COMBINEVALUESWITH_OFFSET UNITYSDK_OFFSET(0x1ED07120)

namespace offsets {
struct BBDIPDMEFDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26136u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBOOIAJEMOI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED07040u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1ED070B0u;
    static constexpr ::std::uintptr_t kRva_CombineValuesWith = 0x1ED07120u;
    static constexpr int kSlot_CombineValuesWith = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBDIPDMEFDO_TypeDefinitionIndex = 26136u;
#pragma pack(push, 1)
class BBDIPDMEFDO : public ::Sirenix::OdinInspector::PropertyGroupAttribute {
public:
    ::System::String* KBOOIAJEMOI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED07040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDIPDMEFDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDIPDMEFDO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1ED070B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDIPDMEFDO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDIPDMEFDO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CombineValuesWith = ::System::Void (*)(void*, ::Sirenix::OdinInspector::PropertyGroupAttribute*, const ::MethodInfo*);
    struct Hook_CombineValuesWith { static constexpr ::std::uintptr_t rva = 0x1ED07120u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CombineValuesWith"; using Fn = Fn_CombineValuesWith; };
    ::System::Void CombineValuesWith(::Sirenix::OdinInspector::PropertyGroupAttribute* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBDIPDMEFDO_COMBINEVALUESWITH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sirenix::OdinInspector::PropertyGroupAttribute*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBDIPDMEFDO_COMBINEVALUESWITH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CombineValuesWith(::Sirenix::OdinInspector::PropertyGroupAttribute* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBDIPDMEFDO) == 0x30, "BBDIPDMEFDO size mismatch");
static_assert(offsetof(BBDIPDMEFDO, KBOOIAJEMOI) == 0x28, "BBDIPDMEFDO.KBOOIAJEMOI offset mismatch");
UNITYSDK_DIAG_POP
