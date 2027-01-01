#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52807_METHOD_509979_OFFSET UNITYSDK_OFFSET(0x16191720)
#define TYPE_52807_METHOD_509980_OFFSET UNITYSDK_OFFSET(0x161914D0)
#define TYPE_52807_METHOD_509981_OFFSET UNITYSDK_OFFSET(0x161910D0)

namespace offsets {
struct Type_52807_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52807u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509979 = 0x16191720u;
    static constexpr ::std::uintptr_t kRva_Method_509980 = 0x161914D0u;
    static constexpr ::std::uintptr_t kRva_Method_509981 = 0x161910D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52807_TypeDefinitionIndex = 52807u;
#pragma pack(push, 1)
class Type_52807 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509979 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509979 { static constexpr ::std::uintptr_t rva = 0x16191720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509979"; using Fn = Fn_Method_509979; };
    ::System::Void Method_509979(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52807_METHOD_509979_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52807_METHOD_509979_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509980 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509980 { static constexpr ::std::uintptr_t rva = 0x161914D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509980"; using Fn = Fn_Method_509980; };
    static ::System::Void Method_509980(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52807_METHOD_509980_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52807_METHOD_509980_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509981 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509981 { static constexpr ::std::uintptr_t rva = 0x161910D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509981"; using Fn = Fn_Method_509981; };
    static ::System::Int32 Method_509981(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52807_METHOD_509981_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52807_METHOD_509981_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52807) == 0x10, "Type_52807 size mismatch");
UNITYSDK_DIAG_POP
