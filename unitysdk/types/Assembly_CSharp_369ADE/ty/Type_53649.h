#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53649_METHOD_512553_OFFSET UNITYSDK_OFFSET(0x16332C50)
#define TYPE_53649_METHOD_512554_OFFSET UNITYSDK_OFFSET(0x16332A00)
#define TYPE_53649_METHOD_512555_OFFSET UNITYSDK_OFFSET(0x16332600)

namespace offsets {
struct Type_53649_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53649u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512553 = 0x16332C50u;
    static constexpr ::std::uintptr_t kRva_Method_512554 = 0x16332A00u;
    static constexpr ::std::uintptr_t kRva_Method_512555 = 0x16332600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53649_TypeDefinitionIndex = 53649u;
#pragma pack(push, 1)
class Type_53649 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512553 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512553 { static constexpr ::std::uintptr_t rva = 0x16332C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512553"; using Fn = Fn_Method_512553; };
    ::System::Void Method_512553(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53649_METHOD_512553_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53649_METHOD_512553_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512554 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512554 { static constexpr ::std::uintptr_t rva = 0x16332A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512554"; using Fn = Fn_Method_512554; };
    static ::System::Void Method_512554(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53649_METHOD_512554_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53649_METHOD_512554_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512555 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512555 { static constexpr ::std::uintptr_t rva = 0x16332600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512555"; using Fn = Fn_Method_512555; };
    static ::System::Int32 Method_512555(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53649_METHOD_512555_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53649_METHOD_512555_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53649) == 0x10, "Type_53649 size mismatch");
UNITYSDK_DIAG_POP
