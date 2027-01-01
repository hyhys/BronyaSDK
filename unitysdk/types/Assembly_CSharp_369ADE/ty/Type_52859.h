#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52859_METHOD_510135_OFFSET UNITYSDK_OFFSET(0x161A60A0)
#define TYPE_52859_METHOD_510136_OFFSET UNITYSDK_OFFSET(0x161A5E50)
#define TYPE_52859_METHOD_510137_OFFSET UNITYSDK_OFFSET(0x161A5A50)

namespace offsets {
struct Type_52859_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52859u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510135 = 0x161A60A0u;
    static constexpr ::std::uintptr_t kRva_Method_510136 = 0x161A5E50u;
    static constexpr ::std::uintptr_t kRva_Method_510137 = 0x161A5A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52859_TypeDefinitionIndex = 52859u;
#pragma pack(push, 1)
class Type_52859 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510135 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510135 { static constexpr ::std::uintptr_t rva = 0x161A60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510135"; using Fn = Fn_Method_510135; };
    ::System::Void Method_510135(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52859_METHOD_510135_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52859_METHOD_510135_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510136 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510136 { static constexpr ::std::uintptr_t rva = 0x161A5E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510136"; using Fn = Fn_Method_510136; };
    static ::System::Void Method_510136(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52859_METHOD_510136_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52859_METHOD_510136_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510137 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510137 { static constexpr ::std::uintptr_t rva = 0x161A5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510137"; using Fn = Fn_Method_510137; };
    static ::System::Int32 Method_510137(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52859_METHOD_510137_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52859_METHOD_510137_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52859) == 0x10, "Type_52859 size mismatch");
UNITYSDK_DIAG_POP
