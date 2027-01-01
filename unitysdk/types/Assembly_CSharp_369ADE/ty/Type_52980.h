#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52980_METHOD_510543_OFFSET UNITYSDK_OFFSET(0x161E5B40)
#define TYPE_52980_METHOD_510544_OFFSET UNITYSDK_OFFSET(0x161E58F0)
#define TYPE_52980_METHOD_510545_OFFSET UNITYSDK_OFFSET(0x161E54F0)

namespace offsets {
struct Type_52980_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52980u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510543 = 0x161E5B40u;
    static constexpr ::std::uintptr_t kRva_Method_510544 = 0x161E58F0u;
    static constexpr ::std::uintptr_t kRva_Method_510545 = 0x161E54F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52980_TypeDefinitionIndex = 52980u;
#pragma pack(push, 1)
class Type_52980 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510543 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510543 { static constexpr ::std::uintptr_t rva = 0x161E5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510543"; using Fn = Fn_Method_510543; };
    ::System::Void Method_510543(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52980_METHOD_510543_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52980_METHOD_510543_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510544 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510544 { static constexpr ::std::uintptr_t rva = 0x161E58F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510544"; using Fn = Fn_Method_510544; };
    static ::System::Void Method_510544(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52980_METHOD_510544_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52980_METHOD_510544_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510545 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510545 { static constexpr ::std::uintptr_t rva = 0x161E54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510545"; using Fn = Fn_Method_510545; };
    static ::System::Int32 Method_510545(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52980_METHOD_510545_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52980_METHOD_510545_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52980) == 0x10, "Type_52980 size mismatch");
UNITYSDK_DIAG_POP
