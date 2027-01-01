#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52498_METHOD_421975_OFFSET UNITYSDK_OFFSET(0xC3F9660)
#define TYPE_52498_METHOD_421976_OFFSET UNITYSDK_OFFSET(0xC3F93D0)
#define TYPE_52498_METHOD_421977_OFFSET UNITYSDK_OFFSET(0xC3F8FA0)

namespace offsets {
struct Type_52498_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52498u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421975 = 0xC3F9660u;
    static constexpr ::std::uintptr_t kRva_Method_421976 = 0xC3F93D0u;
    static constexpr ::std::uintptr_t kRva_Method_421977 = 0xC3F8FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52498_TypeDefinitionIndex = 52498u;
#pragma pack(push, 1)
class Type_52498 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421975 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421975 { static constexpr ::std::uintptr_t rva = 0xC3F9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421975"; using Fn = Fn_Method_421975; };
    ::System::Void Method_421975(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52498_METHOD_421975_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52498_METHOD_421975_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421976 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421976 { static constexpr ::std::uintptr_t rva = 0xC3F93D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421976"; using Fn = Fn_Method_421976; };
    static ::System::Void Method_421976(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52498_METHOD_421976_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52498_METHOD_421976_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421977 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421977 { static constexpr ::std::uintptr_t rva = 0xC3F8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421977"; using Fn = Fn_Method_421977; };
    static ::System::Int32 Method_421977(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52498_METHOD_421977_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52498_METHOD_421977_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52498) == 0x10, "Type_52498 size mismatch");
UNITYSDK_DIAG_POP
