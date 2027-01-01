#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/de/DescriptionAttribute.h"

#define SYSTEM_TIMERS_TIMERSDESCRIPTIONATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21285840)
#define SYSTEM_TIMERS_TIMERSDESCRIPTIONATTRIBUTE_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x212858A0)

namespace System::Timers {
namespace offsets {
struct TimersDescriptionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_replaced = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21285840u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x212858A0u;
    static constexpr int kSlot_get_Description = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimersDescriptionAttribute_TypeDefinitionIndex = 2495u;
#pragma pack(push, 1)
class TimersDescriptionAttribute : public ::System::ComponentModel::DescriptionAttribute {
public:
    ::System::Boolean replaced; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21285840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMERSDESCRIPTIONATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMERSDESCRIPTIONATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x212858A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::System::String* get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMERS_TIMERSDESCRIPTIONATTRIBUTE_GET_DESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMERS_TIMERSDESCRIPTIONATTRIBUTE_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Description() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimersDescriptionAttribute) == 0x20, "TimersDescriptionAttribute size mismatch");
static_assert(offsetof(TimersDescriptionAttribute, replaced) == 0x18, "TimersDescriptionAttribute.replaced offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Timers
