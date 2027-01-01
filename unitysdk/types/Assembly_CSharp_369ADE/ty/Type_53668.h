#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53668_METHOD_512610_OFFSET UNITYSDK_OFFSET(0x1633A510)
#define TYPE_53668_METHOD_512611_OFFSET UNITYSDK_OFFSET(0x1633A2C0)
#define TYPE_53668_METHOD_512612_OFFSET UNITYSDK_OFFSET(0x16339EC0)

namespace offsets {
struct Type_53668_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53668u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512610 = 0x1633A510u;
    static constexpr ::std::uintptr_t kRva_Method_512611 = 0x1633A2C0u;
    static constexpr ::std::uintptr_t kRva_Method_512612 = 0x16339EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53668_TypeDefinitionIndex = 53668u;
#pragma pack(push, 1)
class Type_53668 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512610 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512610 { static constexpr ::std::uintptr_t rva = 0x1633A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512610"; using Fn = Fn_Method_512610; };
    ::System::Void Method_512610(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53668_METHOD_512610_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53668_METHOD_512610_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512611 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512611 { static constexpr ::std::uintptr_t rva = 0x1633A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512611"; using Fn = Fn_Method_512611; };
    static ::System::Void Method_512611(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53668_METHOD_512611_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53668_METHOD_512611_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512612 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512612 { static constexpr ::std::uintptr_t rva = 0x16339EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512612"; using Fn = Fn_Method_512612; };
    static ::System::Int32 Method_512612(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53668_METHOD_512612_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53668_METHOD_512612_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53668) == 0x10, "Type_53668 size mismatch");
UNITYSDK_DIAG_POP
