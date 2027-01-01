#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52737_METHOD_481833_OFFSET UNITYSDK_OFFSET(0x1617A080)
#define TYPE_52737_METHOD_481834_OFFSET UNITYSDK_OFFSET(0x16179E50)
#define TYPE_52737_METHOD_481835_OFFSET UNITYSDK_OFFSET(0x16179A50)

namespace offsets {
struct Type_52737_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52737u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_481833 = 0x1617A080u;
    static constexpr ::std::uintptr_t kRva_Method_481834 = 0x16179E50u;
    static constexpr ::std::uintptr_t kRva_Method_481835 = 0x16179A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52737_TypeDefinitionIndex = 52737u;
#pragma pack(push, 1)
class Type_52737 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_481833 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_481833 { static constexpr ::std::uintptr_t rva = 0x1617A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_481833"; using Fn = Fn_Method_481833; };
    ::System::Void Method_481833(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52737_METHOD_481833_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52737_METHOD_481833_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_481834 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_481834 { static constexpr ::std::uintptr_t rva = 0x16179E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_481834"; using Fn = Fn_Method_481834; };
    static ::System::Void Method_481834(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52737_METHOD_481834_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52737_METHOD_481834_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_481835 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_481835 { static constexpr ::std::uintptr_t rva = 0x16179A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_481835"; using Fn = Fn_Method_481835; };
    static ::System::Int32 Method_481835(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52737_METHOD_481835_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52737_METHOD_481835_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52737) == 0x10, "Type_52737 size mismatch");
UNITYSDK_DIAG_POP
