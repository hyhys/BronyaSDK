#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53619_METHOD_512463_OFFSET UNITYSDK_OFFSET(0x16326E30)
#define TYPE_53619_METHOD_512464_OFFSET UNITYSDK_OFFSET(0x16326BE0)
#define TYPE_53619_METHOD_512465_OFFSET UNITYSDK_OFFSET(0x163267E0)

namespace offsets {
struct Type_53619_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53619u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512463 = 0x16326E30u;
    static constexpr ::std::uintptr_t kRva_Method_512464 = 0x16326BE0u;
    static constexpr ::std::uintptr_t kRva_Method_512465 = 0x163267E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53619_TypeDefinitionIndex = 53619u;
#pragma pack(push, 1)
class Type_53619 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512463 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512463 { static constexpr ::std::uintptr_t rva = 0x16326E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512463"; using Fn = Fn_Method_512463; };
    ::System::Void Method_512463(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53619_METHOD_512463_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53619_METHOD_512463_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512464 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512464 { static constexpr ::std::uintptr_t rva = 0x16326BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512464"; using Fn = Fn_Method_512464; };
    static ::System::Void Method_512464(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53619_METHOD_512464_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53619_METHOD_512464_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512465 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512465 { static constexpr ::std::uintptr_t rva = 0x163267E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512465"; using Fn = Fn_Method_512465; };
    static ::System::Int32 Method_512465(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53619_METHOD_512465_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53619_METHOD_512465_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53619) == 0x10, "Type_53619 size mismatch");
UNITYSDK_DIAG_POP
