#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53716_METHOD_512754_OFFSET UNITYSDK_OFFSET(0x1634D490)
#define TYPE_53716_METHOD_512755_OFFSET UNITYSDK_OFFSET(0x1634D240)
#define TYPE_53716_METHOD_512756_OFFSET UNITYSDK_OFFSET(0x1634CE40)

namespace offsets {
struct Type_53716_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53716u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512754 = 0x1634D490u;
    static constexpr ::std::uintptr_t kRva_Method_512755 = 0x1634D240u;
    static constexpr ::std::uintptr_t kRva_Method_512756 = 0x1634CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53716_TypeDefinitionIndex = 53716u;
#pragma pack(push, 1)
class Type_53716 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512754 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512754 { static constexpr ::std::uintptr_t rva = 0x1634D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512754"; using Fn = Fn_Method_512754; };
    ::System::Void Method_512754(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53716_METHOD_512754_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53716_METHOD_512754_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512755 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512755 { static constexpr ::std::uintptr_t rva = 0x1634D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512755"; using Fn = Fn_Method_512755; };
    static ::System::Void Method_512755(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53716_METHOD_512755_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53716_METHOD_512755_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512756 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512756 { static constexpr ::std::uintptr_t rva = 0x1634CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512756"; using Fn = Fn_Method_512756; };
    static ::System::Int32 Method_512756(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53716_METHOD_512756_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53716_METHOD_512756_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53716) == 0x10, "Type_53716 size mismatch");
UNITYSDK_DIAG_POP
