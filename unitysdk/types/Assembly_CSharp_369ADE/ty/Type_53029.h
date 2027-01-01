#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53029_METHOD_510690_OFFSET UNITYSDK_OFFSET(0x161F8580)
#define TYPE_53029_METHOD_510691_OFFSET UNITYSDK_OFFSET(0x161F8330)
#define TYPE_53029_METHOD_510692_OFFSET UNITYSDK_OFFSET(0x161F7F30)

namespace offsets {
struct Type_53029_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53029u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510690 = 0x161F8580u;
    static constexpr ::std::uintptr_t kRva_Method_510691 = 0x161F8330u;
    static constexpr ::std::uintptr_t kRva_Method_510692 = 0x161F7F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53029_TypeDefinitionIndex = 53029u;
#pragma pack(push, 1)
class Type_53029 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510690 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510690 { static constexpr ::std::uintptr_t rva = 0x161F8580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510690"; using Fn = Fn_Method_510690; };
    ::System::Void Method_510690(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53029_METHOD_510690_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53029_METHOD_510690_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510691 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510691 { static constexpr ::std::uintptr_t rva = 0x161F8330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510691"; using Fn = Fn_Method_510691; };
    static ::System::Void Method_510691(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53029_METHOD_510691_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53029_METHOD_510691_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510692 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510692 { static constexpr ::std::uintptr_t rva = 0x161F7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510692"; using Fn = Fn_Method_510692; };
    static ::System::Int32 Method_510692(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53029_METHOD_510692_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53029_METHOD_510692_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53029) == 0x10, "Type_53029 size mismatch");
UNITYSDK_DIAG_POP
