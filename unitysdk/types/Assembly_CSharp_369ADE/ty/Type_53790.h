#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53790_METHOD_512976_OFFSET UNITYSDK_OFFSET(0x1636C9B0)
#define TYPE_53790_METHOD_512977_OFFSET UNITYSDK_OFFSET(0x1636C760)
#define TYPE_53790_METHOD_512978_OFFSET UNITYSDK_OFFSET(0x1636C360)

namespace offsets {
struct Type_53790_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53790u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512976 = 0x1636C9B0u;
    static constexpr ::std::uintptr_t kRva_Method_512977 = 0x1636C760u;
    static constexpr ::std::uintptr_t kRva_Method_512978 = 0x1636C360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53790_TypeDefinitionIndex = 53790u;
#pragma pack(push, 1)
class Type_53790 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512976 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512976 { static constexpr ::std::uintptr_t rva = 0x1636C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512976"; using Fn = Fn_Method_512976; };
    ::System::Void Method_512976(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53790_METHOD_512976_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53790_METHOD_512976_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512977 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512977 { static constexpr ::std::uintptr_t rva = 0x1636C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512977"; using Fn = Fn_Method_512977; };
    static ::System::Void Method_512977(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53790_METHOD_512977_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53790_METHOD_512977_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512978 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512978 { static constexpr ::std::uintptr_t rva = 0x1636C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512978"; using Fn = Fn_Method_512978; };
    static ::System::Int32 Method_512978(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53790_METHOD_512978_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53790_METHOD_512978_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53790) == 0x10, "Type_53790 size mismatch");
UNITYSDK_DIAG_POP
