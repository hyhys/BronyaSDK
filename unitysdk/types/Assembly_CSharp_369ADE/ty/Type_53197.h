#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53197_METHOD_511197_OFFSET UNITYSDK_OFFSET(0x1623B8C0)
#define TYPE_53197_METHOD_511198_OFFSET UNITYSDK_OFFSET(0x1623B670)
#define TYPE_53197_METHOD_511199_OFFSET UNITYSDK_OFFSET(0x1623B270)

namespace offsets {
struct Type_53197_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53197u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511197 = 0x1623B8C0u;
    static constexpr ::std::uintptr_t kRva_Method_511198 = 0x1623B670u;
    static constexpr ::std::uintptr_t kRva_Method_511199 = 0x1623B270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53197_TypeDefinitionIndex = 53197u;
#pragma pack(push, 1)
class Type_53197 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511197 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511197 { static constexpr ::std::uintptr_t rva = 0x1623B8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511197"; using Fn = Fn_Method_511197; };
    ::System::Void Method_511197(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53197_METHOD_511197_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53197_METHOD_511197_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511198 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511198 { static constexpr ::std::uintptr_t rva = 0x1623B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511198"; using Fn = Fn_Method_511198; };
    static ::System::Void Method_511198(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53197_METHOD_511198_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53197_METHOD_511198_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511199 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511199 { static constexpr ::std::uintptr_t rva = 0x1623B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511199"; using Fn = Fn_Method_511199; };
    static ::System::Int32 Method_511199(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53197_METHOD_511199_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53197_METHOD_511199_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53197) == 0x10, "Type_53197 size mismatch");
UNITYSDK_DIAG_POP
