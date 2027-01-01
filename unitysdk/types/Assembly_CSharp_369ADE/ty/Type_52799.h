#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52799_METHOD_509955_OFFSET UNITYSDK_OFFSET(0x1618E460)
#define TYPE_52799_METHOD_509956_OFFSET UNITYSDK_OFFSET(0x1618E230)
#define TYPE_52799_METHOD_509957_OFFSET UNITYSDK_OFFSET(0x1618DE30)

namespace offsets {
struct Type_52799_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52799u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509955 = 0x1618E460u;
    static constexpr ::std::uintptr_t kRva_Method_509956 = 0x1618E230u;
    static constexpr ::std::uintptr_t kRva_Method_509957 = 0x1618DE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52799_TypeDefinitionIndex = 52799u;
#pragma pack(push, 1)
class Type_52799 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509955 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509955 { static constexpr ::std::uintptr_t rva = 0x1618E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509955"; using Fn = Fn_Method_509955; };
    ::System::Void Method_509955(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52799_METHOD_509955_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52799_METHOD_509955_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509956 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509956 { static constexpr ::std::uintptr_t rva = 0x1618E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509956"; using Fn = Fn_Method_509956; };
    static ::System::Void Method_509956(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52799_METHOD_509956_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52799_METHOD_509956_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509957 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509957 { static constexpr ::std::uintptr_t rva = 0x1618DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509957"; using Fn = Fn_Method_509957; };
    static ::System::Int32 Method_509957(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52799_METHOD_509957_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52799_METHOD_509957_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52799) == 0x10, "Type_52799 size mismatch");
UNITYSDK_DIAG_POP
