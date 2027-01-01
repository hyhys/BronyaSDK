#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53751_METHOD_512859_OFFSET UNITYSDK_OFFSET(0x1635B290)
#define TYPE_53751_METHOD_512860_OFFSET UNITYSDK_OFFSET(0x1635B040)
#define TYPE_53751_METHOD_512861_OFFSET UNITYSDK_OFFSET(0x1635AC40)

namespace offsets {
struct Type_53751_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53751u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512859 = 0x1635B290u;
    static constexpr ::std::uintptr_t kRva_Method_512860 = 0x1635B040u;
    static constexpr ::std::uintptr_t kRva_Method_512861 = 0x1635AC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53751_TypeDefinitionIndex = 53751u;
#pragma pack(push, 1)
class Type_53751 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512859 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512859 { static constexpr ::std::uintptr_t rva = 0x1635B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512859"; using Fn = Fn_Method_512859; };
    ::System::Void Method_512859(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53751_METHOD_512859_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53751_METHOD_512859_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512860 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512860 { static constexpr ::std::uintptr_t rva = 0x1635B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512860"; using Fn = Fn_Method_512860; };
    static ::System::Void Method_512860(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53751_METHOD_512860_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53751_METHOD_512860_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512861 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512861 { static constexpr ::std::uintptr_t rva = 0x1635AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512861"; using Fn = Fn_Method_512861; };
    static ::System::Int32 Method_512861(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53751_METHOD_512861_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53751_METHOD_512861_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53751) == 0x10, "Type_53751 size mismatch");
UNITYSDK_DIAG_POP
