#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52608_METHOD_422305_OFFSET UNITYSDK_OFFSET(0x11CC1A60)
#define TYPE_52608_METHOD_422306_OFFSET UNITYSDK_OFFSET(0x11CC17D0)
#define TYPE_52608_METHOD_422307_OFFSET UNITYSDK_OFFSET(0x11CC13A0)

namespace offsets {
struct Type_52608_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52608u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422305 = 0x11CC1A60u;
    static constexpr ::std::uintptr_t kRva_Method_422306 = 0x11CC17D0u;
    static constexpr ::std::uintptr_t kRva_Method_422307 = 0x11CC13A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52608_TypeDefinitionIndex = 52608u;
#pragma pack(push, 1)
class Type_52608 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422305 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422305 { static constexpr ::std::uintptr_t rva = 0x11CC1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422305"; using Fn = Fn_Method_422305; };
    ::System::Void Method_422305(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52608_METHOD_422305_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52608_METHOD_422305_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422306 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422306 { static constexpr ::std::uintptr_t rva = 0x11CC17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422306"; using Fn = Fn_Method_422306; };
    static ::System::Void Method_422306(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52608_METHOD_422306_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52608_METHOD_422306_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422307 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422307 { static constexpr ::std::uintptr_t rva = 0x11CC13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422307"; using Fn = Fn_Method_422307; };
    static ::System::Int32 Method_422307(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52608_METHOD_422307_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52608_METHOD_422307_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52608) == 0x10, "Type_52608 size mismatch");
UNITYSDK_DIAG_POP
