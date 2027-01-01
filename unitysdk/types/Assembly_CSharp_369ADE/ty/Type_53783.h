#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53783_METHOD_512955_OFFSET UNITYSDK_OFFSET(0x16369D30)
#define TYPE_53783_METHOD_512956_OFFSET UNITYSDK_OFFSET(0x16369B00)
#define TYPE_53783_METHOD_512957_OFFSET UNITYSDK_OFFSET(0x16369700)

namespace offsets {
struct Type_53783_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53783u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512955 = 0x16369D30u;
    static constexpr ::std::uintptr_t kRva_Method_512956 = 0x16369B00u;
    static constexpr ::std::uintptr_t kRva_Method_512957 = 0x16369700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53783_TypeDefinitionIndex = 53783u;
#pragma pack(push, 1)
class Type_53783 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512955 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512955 { static constexpr ::std::uintptr_t rva = 0x16369D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512955"; using Fn = Fn_Method_512955; };
    ::System::Void Method_512955(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53783_METHOD_512955_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53783_METHOD_512955_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512956 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512956 { static constexpr ::std::uintptr_t rva = 0x16369B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512956"; using Fn = Fn_Method_512956; };
    static ::System::Void Method_512956(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53783_METHOD_512956_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53783_METHOD_512956_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512957 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512957 { static constexpr ::std::uintptr_t rva = 0x16369700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512957"; using Fn = Fn_Method_512957; };
    static ::System::Int32 Method_512957(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53783_METHOD_512957_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53783_METHOD_512957_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53783) == 0x10, "Type_53783 size mismatch");
UNITYSDK_DIAG_POP
