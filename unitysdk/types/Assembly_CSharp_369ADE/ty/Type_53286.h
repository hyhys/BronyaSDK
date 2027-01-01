#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53286_METHOD_511464_OFFSET UNITYSDK_OFFSET(0x1625EBD0)
#define TYPE_53286_METHOD_511465_OFFSET UNITYSDK_OFFSET(0x1625E9A0)
#define TYPE_53286_METHOD_511466_OFFSET UNITYSDK_OFFSET(0x1625E5A0)

namespace offsets {
struct Type_53286_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511464 = 0x1625EBD0u;
    static constexpr ::std::uintptr_t kRva_Method_511465 = 0x1625E9A0u;
    static constexpr ::std::uintptr_t kRva_Method_511466 = 0x1625E5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53286_TypeDefinitionIndex = 53286u;
#pragma pack(push, 1)
class Type_53286 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511464 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511464 { static constexpr ::std::uintptr_t rva = 0x1625EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511464"; using Fn = Fn_Method_511464; };
    ::System::Void Method_511464(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53286_METHOD_511464_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53286_METHOD_511464_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511465 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511465 { static constexpr ::std::uintptr_t rva = 0x1625E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511465"; using Fn = Fn_Method_511465; };
    static ::System::Void Method_511465(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53286_METHOD_511465_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53286_METHOD_511465_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511466 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511466 { static constexpr ::std::uintptr_t rva = 0x1625E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511466"; using Fn = Fn_Method_511466; };
    static ::System::Int32 Method_511466(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53286_METHOD_511466_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53286_METHOD_511466_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53286) == 0x10, "Type_53286 size mismatch");
UNITYSDK_DIAG_POP
