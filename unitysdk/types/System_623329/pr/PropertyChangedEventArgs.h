#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventArgs.h"

#define SYSTEM_COMPONENTMODEL_PROPERTYCHANGEDEVENTARGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21199530)
#define SYSTEM_COMPONENTMODEL_PROPERTYCHANGEDEVENTARGS_GET_PROPERTYNAME_OFFSET UNITYSDK_OFFSET(0x21199560)

namespace System::ComponentModel {
namespace offsets {
struct PropertyChangedEventArgs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2615u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_propertyName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21199530u;
    static constexpr ::std::uintptr_t kRva_get_PropertyName = 0x21199560u;
    static constexpr int kSlot_get_PropertyName = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyChangedEventArgs_TypeDefinitionIndex = 2615u;
#pragma pack(push, 1)
class PropertyChangedEventArgs : public ::System::EventArgs {
public:
    ::System::String* propertyName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21199530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYCHANGEDEVENTARGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYCHANGEDEVENTARGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyName { static constexpr ::std::uintptr_t rva = 0x21199560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PropertyName"; using Fn = Fn_get_PropertyName; };
    ::System::String* get_PropertyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_PROPERTYCHANGEDEVENTARGS_GET_PROPERTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_PROPERTYCHANGEDEVENTARGS_GET_PROPERTYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PropertyName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyChangedEventArgs) == 0x18, "PropertyChangedEventArgs size mismatch");
static_assert(offsetof(PropertyChangedEventArgs, propertyName) == 0x10, "PropertyChangedEventArgs.propertyName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
