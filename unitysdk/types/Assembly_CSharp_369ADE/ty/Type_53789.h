#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53789_METHOD_512973_OFFSET UNITYSDK_OFFSET(0x1636C350)
#define TYPE_53789_METHOD_512974_OFFSET UNITYSDK_OFFSET(0x1636C100)
#define TYPE_53789_METHOD_512975_OFFSET UNITYSDK_OFFSET(0x1636BD00)

namespace offsets {
struct Type_53789_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53789u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512973 = 0x1636C350u;
    static constexpr ::std::uintptr_t kRva_Method_512974 = 0x1636C100u;
    static constexpr ::std::uintptr_t kRva_Method_512975 = 0x1636BD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53789_TypeDefinitionIndex = 53789u;
#pragma pack(push, 1)
class Type_53789 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512973 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512973 { static constexpr ::std::uintptr_t rva = 0x1636C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512973"; using Fn = Fn_Method_512973; };
    ::System::Void Method_512973(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53789_METHOD_512973_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53789_METHOD_512973_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512974 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512974 { static constexpr ::std::uintptr_t rva = 0x1636C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512974"; using Fn = Fn_Method_512974; };
    static ::System::Void Method_512974(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53789_METHOD_512974_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53789_METHOD_512974_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512975 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512975 { static constexpr ::std::uintptr_t rva = 0x1636BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512975"; using Fn = Fn_Method_512975; };
    static ::System::Int32 Method_512975(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53789_METHOD_512975_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53789_METHOD_512975_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53789) == 0x10, "Type_53789 size mismatch");
UNITYSDK_DIAG_POP
