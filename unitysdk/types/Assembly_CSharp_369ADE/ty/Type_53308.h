#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53308_METHOD_511530_OFFSET UNITYSDK_OFFSET(0x162677F0)
#define TYPE_53308_METHOD_511531_OFFSET UNITYSDK_OFFSET(0x162675A0)
#define TYPE_53308_METHOD_511532_OFFSET UNITYSDK_OFFSET(0x162671A0)

namespace offsets {
struct Type_53308_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53308u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511530 = 0x162677F0u;
    static constexpr ::std::uintptr_t kRva_Method_511531 = 0x162675A0u;
    static constexpr ::std::uintptr_t kRva_Method_511532 = 0x162671A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53308_TypeDefinitionIndex = 53308u;
#pragma pack(push, 1)
class Type_53308 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511530 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511530 { static constexpr ::std::uintptr_t rva = 0x162677F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511530"; using Fn = Fn_Method_511530; };
    ::System::Void Method_511530(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53308_METHOD_511530_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53308_METHOD_511530_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511531 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511531 { static constexpr ::std::uintptr_t rva = 0x162675A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511531"; using Fn = Fn_Method_511531; };
    static ::System::Void Method_511531(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53308_METHOD_511531_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53308_METHOD_511531_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511532 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511532 { static constexpr ::std::uintptr_t rva = 0x162671A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511532"; using Fn = Fn_Method_511532; };
    static ::System::Int32 Method_511532(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53308_METHOD_511532_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53308_METHOD_511532_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53308) == 0x10, "Type_53308 size mismatch");
UNITYSDK_DIAG_POP
