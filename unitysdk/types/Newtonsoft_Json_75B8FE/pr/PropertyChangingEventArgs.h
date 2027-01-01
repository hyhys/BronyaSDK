#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_COMPONENTMODEL_PROPERTYCHANGINGEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3E3F50)
#define SYSTEM_COMPONENTMODEL_PROPERTYCHANGINGEVENTARGS_SET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x1E3E4000)

namespace System::ComponentModel {
namespace offsets {
struct PropertyChangingEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9713u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PropertyName_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3E3F50u;
    static constexpr ::std::uintptr_t kRva_set_PropertyName = 0x1E3E4000u;
    static constexpr int kSlot_set_PropertyName = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyChangingEventArgs_TypeDefinitionIndex = 9713u;
#pragma pack(push, 1)
class PropertyChangingEventArgs : public ::System::EventArgs {
public:
    ::System::String* m_PropertyName_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3E3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYCHANGINGEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYCHANGINGEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_PropertyName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PropertyName { static constexpr ::std::uintptr_t rva = 0x1E3E4000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "set_PropertyName"; using Fn = Fn_set_PropertyName; };
    ::System::Void set_PropertyName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYCHANGINGEVENTARGS_SET_PROPERTYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYCHANGINGEVENTARGS_SET_PROPERTYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_PropertyName(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyChangingEventArgs) == 0x18, "PropertyChangingEventArgs size mismatch");
static_assert(offsetof(PropertyChangingEventArgs, m_PropertyName_k_u_BackingField) == 0x10, "PropertyChangingEventArgs.m_PropertyName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
