#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52936_METHOD_510366_OFFSET UNITYSDK_OFFSET(0x161C4AC0)
#define TYPE_52936_METHOD_510367_OFFSET UNITYSDK_OFFSET(0x161C4870)
#define TYPE_52936_METHOD_510368_OFFSET UNITYSDK_OFFSET(0x161C4470)

namespace offsets {
struct Type_52936_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52936u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510366 = 0x161C4AC0u;
    static constexpr ::std::uintptr_t kRva_Method_510367 = 0x161C4870u;
    static constexpr ::std::uintptr_t kRva_Method_510368 = 0x161C4470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52936_TypeDefinitionIndex = 52936u;
#pragma pack(push, 1)
class Type_52936 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510366 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510366 { static constexpr ::std::uintptr_t rva = 0x161C4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510366"; using Fn = Fn_Method_510366; };
    ::System::Void Method_510366(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52936_METHOD_510366_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52936_METHOD_510366_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510367 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510367 { static constexpr ::std::uintptr_t rva = 0x161C4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510367"; using Fn = Fn_Method_510367; };
    static ::System::Void Method_510367(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52936_METHOD_510367_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52936_METHOD_510367_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510368 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510368 { static constexpr ::std::uintptr_t rva = 0x161C4470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510368"; using Fn = Fn_Method_510368; };
    static ::System::Int32 Method_510368(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52936_METHOD_510368_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52936_METHOD_510368_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52936) == 0x10, "Type_52936 size mismatch");
UNITYSDK_DIAG_POP
