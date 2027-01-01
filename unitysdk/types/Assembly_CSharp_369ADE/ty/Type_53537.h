#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53537_METHOD_512217_OFFSET UNITYSDK_OFFSET(0x162C2740)
#define TYPE_53537_METHOD_512218_OFFSET UNITYSDK_OFFSET(0x162C2510)
#define TYPE_53537_METHOD_512219_OFFSET UNITYSDK_OFFSET(0x162C2110)

namespace offsets {
struct Type_53537_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53537u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512217 = 0x162C2740u;
    static constexpr ::std::uintptr_t kRva_Method_512218 = 0x162C2510u;
    static constexpr ::std::uintptr_t kRva_Method_512219 = 0x162C2110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53537_TypeDefinitionIndex = 53537u;
#pragma pack(push, 1)
class Type_53537 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512217 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512217 { static constexpr ::std::uintptr_t rva = 0x162C2740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512217"; using Fn = Fn_Method_512217; };
    ::System::Void Method_512217(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53537_METHOD_512217_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53537_METHOD_512217_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512218 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512218 { static constexpr ::std::uintptr_t rva = 0x162C2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512218"; using Fn = Fn_Method_512218; };
    static ::System::Void Method_512218(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53537_METHOD_512218_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53537_METHOD_512218_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512219 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512219 { static constexpr ::std::uintptr_t rva = 0x162C2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512219"; using Fn = Fn_Method_512219; };
    static ::System::Int32 Method_512219(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53537_METHOD_512219_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53537_METHOD_512219_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53537) == 0x10, "Type_53537 size mismatch");
UNITYSDK_DIAG_POP
