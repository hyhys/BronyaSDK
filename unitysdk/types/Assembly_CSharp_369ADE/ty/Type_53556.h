#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53556_METHOD_512274_OFFSET UNITYSDK_OFFSET(0x162CA020)
#define TYPE_53556_METHOD_512275_OFFSET UNITYSDK_OFFSET(0x162C9DD0)
#define TYPE_53556_METHOD_512276_OFFSET UNITYSDK_OFFSET(0x162C99D0)

namespace offsets {
struct Type_53556_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53556u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512274 = 0x162CA020u;
    static constexpr ::std::uintptr_t kRva_Method_512275 = 0x162C9DD0u;
    static constexpr ::std::uintptr_t kRva_Method_512276 = 0x162C99D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53556_TypeDefinitionIndex = 53556u;
#pragma pack(push, 1)
class Type_53556 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512274 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512274 { static constexpr ::std::uintptr_t rva = 0x162CA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512274"; using Fn = Fn_Method_512274; };
    ::System::Void Method_512274(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53556_METHOD_512274_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53556_METHOD_512274_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512275 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512275 { static constexpr ::std::uintptr_t rva = 0x162C9DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512275"; using Fn = Fn_Method_512275; };
    static ::System::Void Method_512275(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53556_METHOD_512275_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53556_METHOD_512275_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512276 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512276 { static constexpr ::std::uintptr_t rva = 0x162C99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512276"; using Fn = Fn_Method_512276; };
    static ::System::Int32 Method_512276(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53556_METHOD_512276_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53556_METHOD_512276_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53556) == 0x10, "Type_53556 size mismatch");
UNITYSDK_DIAG_POP
