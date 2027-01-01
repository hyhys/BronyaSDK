#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53094_METHOD_510888_OFFSET UNITYSDK_OFFSET(0x16212B00)
#define TYPE_53094_METHOD_510889_OFFSET UNITYSDK_OFFSET(0x162128B0)
#define TYPE_53094_METHOD_510890_OFFSET UNITYSDK_OFFSET(0x162124B0)

namespace offsets {
struct Type_53094_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510888 = 0x16212B00u;
    static constexpr ::std::uintptr_t kRva_Method_510889 = 0x162128B0u;
    static constexpr ::std::uintptr_t kRva_Method_510890 = 0x162124B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53094_TypeDefinitionIndex = 53094u;
#pragma pack(push, 1)
class Type_53094 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510888 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510888 { static constexpr ::std::uintptr_t rva = 0x16212B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510888"; using Fn = Fn_Method_510888; };
    ::System::Void Method_510888(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53094_METHOD_510888_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53094_METHOD_510888_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510889 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510889 { static constexpr ::std::uintptr_t rva = 0x162128B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510889"; using Fn = Fn_Method_510889; };
    static ::System::Void Method_510889(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53094_METHOD_510889_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53094_METHOD_510889_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510890 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510890 { static constexpr ::std::uintptr_t rva = 0x162124B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510890"; using Fn = Fn_Method_510890; };
    static ::System::Int32 Method_510890(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53094_METHOD_510890_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53094_METHOD_510890_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53094) == 0x10, "Type_53094 size mismatch");
UNITYSDK_DIAG_POP
