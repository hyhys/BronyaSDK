#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53741_METHOD_512829_OFFSET UNITYSDK_OFFSET(0x16357350)
#define TYPE_53741_METHOD_512830_OFFSET UNITYSDK_OFFSET(0x16357100)
#define TYPE_53741_METHOD_512831_OFFSET UNITYSDK_OFFSET(0x16356D00)

namespace offsets {
struct Type_53741_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53741u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512829 = 0x16357350u;
    static constexpr ::std::uintptr_t kRva_Method_512830 = 0x16357100u;
    static constexpr ::std::uintptr_t kRva_Method_512831 = 0x16356D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53741_TypeDefinitionIndex = 53741u;
#pragma pack(push, 1)
class Type_53741 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512829 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512829 { static constexpr ::std::uintptr_t rva = 0x16357350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512829"; using Fn = Fn_Method_512829; };
    ::System::Void Method_512829(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53741_METHOD_512829_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53741_METHOD_512829_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512830 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512830 { static constexpr ::std::uintptr_t rva = 0x16357100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512830"; using Fn = Fn_Method_512830; };
    static ::System::Void Method_512830(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53741_METHOD_512830_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53741_METHOD_512830_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512831 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512831 { static constexpr ::std::uintptr_t rva = 0x16356D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512831"; using Fn = Fn_Method_512831; };
    static ::System::Int32 Method_512831(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53741_METHOD_512831_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53741_METHOD_512831_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53741) == 0x10, "Type_53741 size mismatch");
UNITYSDK_DIAG_POP
