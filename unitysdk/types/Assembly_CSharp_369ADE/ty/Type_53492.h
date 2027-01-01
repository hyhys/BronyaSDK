#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53492_METHOD_512082_OFFSET UNITYSDK_OFFSET(0x162B0930)
#define TYPE_53492_METHOD_512083_OFFSET UNITYSDK_OFFSET(0x162B06E0)
#define TYPE_53492_METHOD_512084_OFFSET UNITYSDK_OFFSET(0x162B02E0)

namespace offsets {
struct Type_53492_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53492u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512082 = 0x162B0930u;
    static constexpr ::std::uintptr_t kRva_Method_512083 = 0x162B06E0u;
    static constexpr ::std::uintptr_t kRva_Method_512084 = 0x162B02E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53492_TypeDefinitionIndex = 53492u;
#pragma pack(push, 1)
class Type_53492 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512082 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512082 { static constexpr ::std::uintptr_t rva = 0x162B0930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512082"; using Fn = Fn_Method_512082; };
    ::System::Void Method_512082(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53492_METHOD_512082_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53492_METHOD_512082_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512083 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512083 { static constexpr ::std::uintptr_t rva = 0x162B06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512083"; using Fn = Fn_Method_512083; };
    static ::System::Void Method_512083(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53492_METHOD_512083_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53492_METHOD_512083_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512084 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512084 { static constexpr ::std::uintptr_t rva = 0x162B02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512084"; using Fn = Fn_Method_512084; };
    static ::System::Int32 Method_512084(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53492_METHOD_512084_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53492_METHOD_512084_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53492) == 0x10, "Type_53492 size mismatch");
UNITYSDK_DIAG_POP
