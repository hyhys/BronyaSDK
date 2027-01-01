#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53457_METHOD_511977_OFFSET UNITYSDK_OFFSET(0x162A2AB0)
#define TYPE_53457_METHOD_511978_OFFSET UNITYSDK_OFFSET(0x162A2860)
#define TYPE_53457_METHOD_511979_OFFSET UNITYSDK_OFFSET(0x162A2460)

namespace offsets {
struct Type_53457_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53457u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511977 = 0x162A2AB0u;
    static constexpr ::std::uintptr_t kRva_Method_511978 = 0x162A2860u;
    static constexpr ::std::uintptr_t kRva_Method_511979 = 0x162A2460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53457_TypeDefinitionIndex = 53457u;
#pragma pack(push, 1)
class Type_53457 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511977 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511977 { static constexpr ::std::uintptr_t rva = 0x162A2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511977"; using Fn = Fn_Method_511977; };
    ::System::Void Method_511977(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53457_METHOD_511977_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53457_METHOD_511977_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511978 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511978 { static constexpr ::std::uintptr_t rva = 0x162A2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511978"; using Fn = Fn_Method_511978; };
    static ::System::Void Method_511978(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53457_METHOD_511978_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53457_METHOD_511978_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511979 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511979 { static constexpr ::std::uintptr_t rva = 0x162A2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511979"; using Fn = Fn_Method_511979; };
    static ::System::Int32 Method_511979(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53457_METHOD_511979_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53457_METHOD_511979_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53457) == 0x10, "Type_53457 size mismatch");
UNITYSDK_DIAG_POP
