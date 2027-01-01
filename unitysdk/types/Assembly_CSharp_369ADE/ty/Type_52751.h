#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52751_METHOD_499149_OFFSET UNITYSDK_OFFSET(0x1617CD20)
#define TYPE_52751_METHOD_499150_OFFSET UNITYSDK_OFFSET(0x1617CAD0)
#define TYPE_52751_METHOD_499151_OFFSET UNITYSDK_OFFSET(0x1617C6D0)

namespace offsets {
struct Type_52751_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52751u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_499149 = 0x1617CD20u;
    static constexpr ::std::uintptr_t kRva_Method_499150 = 0x1617CAD0u;
    static constexpr ::std::uintptr_t kRva_Method_499151 = 0x1617C6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52751_TypeDefinitionIndex = 52751u;
#pragma pack(push, 1)
class Type_52751 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_499149 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_499149 { static constexpr ::std::uintptr_t rva = 0x1617CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_499149"; using Fn = Fn_Method_499149; };
    ::System::Void Method_499149(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52751_METHOD_499149_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52751_METHOD_499149_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_499150 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_499150 { static constexpr ::std::uintptr_t rva = 0x1617CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_499150"; using Fn = Fn_Method_499150; };
    static ::System::Void Method_499150(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52751_METHOD_499150_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52751_METHOD_499150_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_499151 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_499151 { static constexpr ::std::uintptr_t rva = 0x1617C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_499151"; using Fn = Fn_Method_499151; };
    static ::System::Int32 Method_499151(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52751_METHOD_499151_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52751_METHOD_499151_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52751) == 0x10, "Type_52751 size mismatch");
UNITYSDK_DIAG_POP
