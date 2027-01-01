#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53542_METHOD_512232_OFFSET UNITYSDK_OFFSET(0x162C4700)
#define TYPE_53542_METHOD_512233_OFFSET UNITYSDK_OFFSET(0x162C44B0)
#define TYPE_53542_METHOD_512234_OFFSET UNITYSDK_OFFSET(0x162C40B0)

namespace offsets {
struct Type_53542_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512232 = 0x162C4700u;
    static constexpr ::std::uintptr_t kRva_Method_512233 = 0x162C44B0u;
    static constexpr ::std::uintptr_t kRva_Method_512234 = 0x162C40B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53542_TypeDefinitionIndex = 53542u;
#pragma pack(push, 1)
class Type_53542 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512232 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512232 { static constexpr ::std::uintptr_t rva = 0x162C4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512232"; using Fn = Fn_Method_512232; };
    ::System::Void Method_512232(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53542_METHOD_512232_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53542_METHOD_512232_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512233 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512233 { static constexpr ::std::uintptr_t rva = 0x162C44B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512233"; using Fn = Fn_Method_512233; };
    static ::System::Void Method_512233(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53542_METHOD_512233_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53542_METHOD_512233_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512234 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512234 { static constexpr ::std::uintptr_t rva = 0x162C40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512234"; using Fn = Fn_Method_512234; };
    static ::System::Int32 Method_512234(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53542_METHOD_512234_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53542_METHOD_512234_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53542) == 0x10, "Type_53542 size mismatch");
UNITYSDK_DIAG_POP
