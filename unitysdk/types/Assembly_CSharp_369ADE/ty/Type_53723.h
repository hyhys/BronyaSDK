#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53723_METHOD_512775_OFFSET UNITYSDK_OFFSET(0x16350130)
#define TYPE_53723_METHOD_512776_OFFSET UNITYSDK_OFFSET(0x1634FEE0)
#define TYPE_53723_METHOD_512777_OFFSET UNITYSDK_OFFSET(0x1634FAE0)

namespace offsets {
struct Type_53723_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53723u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512775 = 0x16350130u;
    static constexpr ::std::uintptr_t kRva_Method_512776 = 0x1634FEE0u;
    static constexpr ::std::uintptr_t kRva_Method_512777 = 0x1634FAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53723_TypeDefinitionIndex = 53723u;
#pragma pack(push, 1)
class Type_53723 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512775 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512775 { static constexpr ::std::uintptr_t rva = 0x16350130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512775"; using Fn = Fn_Method_512775; };
    ::System::Void Method_512775(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53723_METHOD_512775_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53723_METHOD_512775_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512776 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512776 { static constexpr ::std::uintptr_t rva = 0x1634FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512776"; using Fn = Fn_Method_512776; };
    static ::System::Void Method_512776(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53723_METHOD_512776_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53723_METHOD_512776_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512777 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512777 { static constexpr ::std::uintptr_t rva = 0x1634FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512777"; using Fn = Fn_Method_512777; };
    static ::System::Int32 Method_512777(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53723_METHOD_512777_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53723_METHOD_512777_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53723) == 0x10, "Type_53723 size mismatch");
UNITYSDK_DIAG_POP
