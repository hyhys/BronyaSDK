#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53474_METHOD_512028_OFFSET UNITYSDK_OFFSET(0x162A96D0)
#define TYPE_53474_METHOD_512029_OFFSET UNITYSDK_OFFSET(0x162A9480)
#define TYPE_53474_METHOD_512030_OFFSET UNITYSDK_OFFSET(0x162A9080)

namespace offsets {
struct Type_53474_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53474u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512028 = 0x162A96D0u;
    static constexpr ::std::uintptr_t kRva_Method_512029 = 0x162A9480u;
    static constexpr ::std::uintptr_t kRva_Method_512030 = 0x162A9080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53474_TypeDefinitionIndex = 53474u;
#pragma pack(push, 1)
class Type_53474 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512028 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512028 { static constexpr ::std::uintptr_t rva = 0x162A96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512028"; using Fn = Fn_Method_512028; };
    ::System::Void Method_512028(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53474_METHOD_512028_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53474_METHOD_512028_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512029 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512029 { static constexpr ::std::uintptr_t rva = 0x162A9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512029"; using Fn = Fn_Method_512029; };
    static ::System::Void Method_512029(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53474_METHOD_512029_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53474_METHOD_512029_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512030 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512030 { static constexpr ::std::uintptr_t rva = 0x162A9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512030"; using Fn = Fn_Method_512030; };
    static ::System::Int32 Method_512030(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53474_METHOD_512030_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53474_METHOD_512030_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53474) == 0x10, "Type_53474 size mismatch");
UNITYSDK_DIAG_POP
