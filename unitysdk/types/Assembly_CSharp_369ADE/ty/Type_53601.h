#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53601_METHOD_512409_OFFSET UNITYSDK_OFFSET(0x1631FC10)
#define TYPE_53601_METHOD_512410_OFFSET UNITYSDK_OFFSET(0x1631F9C0)
#define TYPE_53601_METHOD_512411_OFFSET UNITYSDK_OFFSET(0x1631F5C0)

namespace offsets {
struct Type_53601_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53601u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512409 = 0x1631FC10u;
    static constexpr ::std::uintptr_t kRva_Method_512410 = 0x1631F9C0u;
    static constexpr ::std::uintptr_t kRva_Method_512411 = 0x1631F5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53601_TypeDefinitionIndex = 53601u;
#pragma pack(push, 1)
class Type_53601 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512409 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512409 { static constexpr ::std::uintptr_t rva = 0x1631FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512409"; using Fn = Fn_Method_512409; };
    ::System::Void Method_512409(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53601_METHOD_512409_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53601_METHOD_512409_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512410 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512410 { static constexpr ::std::uintptr_t rva = 0x1631F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512410"; using Fn = Fn_Method_512410; };
    static ::System::Void Method_512410(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53601_METHOD_512410_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53601_METHOD_512410_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512411 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512411 { static constexpr ::std::uintptr_t rva = 0x1631F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512411"; using Fn = Fn_Method_512411; };
    static ::System::Int32 Method_512411(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53601_METHOD_512411_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53601_METHOD_512411_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53601) == 0x10, "Type_53601 size mismatch");
UNITYSDK_DIAG_POP
