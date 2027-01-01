#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_OBSOLETEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2542E0)
#define SYSTEM_OBSOLETEATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2542F0)
#define SYSTEM_OBSOLETEATTRIBUTE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E254300)
#define SYSTEM_OBSOLETEATTRIBUTE_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1E254310)

namespace System {
namespace offsets {
struct ObsoleteAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 310u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__message = 0x10u;
    static constexpr ::std::size_t kField__error = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2542E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2542F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E254300u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x1E254310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObsoleteAttribute_TypeDefinitionIndex = 310u;
#pragma pack(push, 1)
class ObsoleteAttribute : public ::System::Attribute {
public:
    ::System::String* _message; // 0x10
    ::System::Boolean _error; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2542E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBSOLETEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBSOLETEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2542F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBSOLETEATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBSOLETEATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E254300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBSOLETEATTRIBUTE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBSOLETEATTRIBUTE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x1E254310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_OBSOLETEATTRIBUTE_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_OBSOLETEATTRIBUTE_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObsoleteAttribute) == 0x20, "ObsoleteAttribute size mismatch");
static_assert(offsetof(ObsoleteAttribute, _message) == 0x10, "ObsoleteAttribute._message offset mismatch");
static_assert(offsetof(ObsoleteAttribute, _error) == 0x18, "ObsoleteAttribute._error offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
