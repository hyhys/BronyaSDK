#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53411_METHOD_511839_OFFSET UNITYSDK_OFFSET(0x16290690)
#define TYPE_53411_METHOD_511840_OFFSET UNITYSDK_OFFSET(0x16290440)
#define TYPE_53411_METHOD_511841_OFFSET UNITYSDK_OFFSET(0x16290040)

namespace offsets {
struct Type_53411_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53411u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511839 = 0x16290690u;
    static constexpr ::std::uintptr_t kRva_Method_511840 = 0x16290440u;
    static constexpr ::std::uintptr_t kRva_Method_511841 = 0x16290040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53411_TypeDefinitionIndex = 53411u;
#pragma pack(push, 1)
class Type_53411 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511839 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511839 { static constexpr ::std::uintptr_t rva = 0x16290690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511839"; using Fn = Fn_Method_511839; };
    ::System::Void Method_511839(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53411_METHOD_511839_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53411_METHOD_511839_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511840 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511840 { static constexpr ::std::uintptr_t rva = 0x16290440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511840"; using Fn = Fn_Method_511840; };
    static ::System::Void Method_511840(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53411_METHOD_511840_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53411_METHOD_511840_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511841 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511841 { static constexpr ::std::uintptr_t rva = 0x16290040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511841"; using Fn = Fn_Method_511841; };
    static ::System::Int32 Method_511841(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53411_METHOD_511841_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53411_METHOD_511841_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53411) == 0x10, "Type_53411 size mismatch");
UNITYSDK_DIAG_POP
