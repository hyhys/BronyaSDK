#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_WIN32_EXPANDSTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E011F20)
#define MICROSOFT_WIN32_EXPANDSTRING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E011F30)
#define MICROSOFT_WIN32_EXPANDSTRING_EXPAND_OFFSET UNITYSDK_OFFSET(0x1E011F40)

namespace Microsoft::Win32 {
namespace offsets {
struct ExpandString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 107u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E011F20u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E011F30u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Expand = 0x1E011F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpandString_TypeDefinitionIndex = 107u;
#pragma pack(push, 1)
class ExpandString : public ::Il2CppObject {
public:
    ::System::String* value; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E011F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_EXPANDSTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_EXPANDSTRING_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E011F30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_EXPANDSTRING_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_EXPANDSTRING_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Expand = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_Expand { static constexpr ::std::uintptr_t rva = 0x1E011F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Expand"; using Fn = Fn_Expand; };
    ::System::String* Expand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_EXPANDSTRING_EXPAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_EXPANDSTRING_EXPAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpandString) == 0x18, "ExpandString size mismatch");
static_assert(offsetof(ExpandString, value) == 0x10, "ExpandString.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
