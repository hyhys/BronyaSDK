#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53591_METHOD_512379_OFFSET UNITYSDK_OFFSET(0x1631BC90)
#define TYPE_53591_METHOD_512380_OFFSET UNITYSDK_OFFSET(0x1631BA40)
#define TYPE_53591_METHOD_512381_OFFSET UNITYSDK_OFFSET(0x1631B640)

namespace offsets {
struct Type_53591_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53591u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512379 = 0x1631BC90u;
    static constexpr ::std::uintptr_t kRva_Method_512380 = 0x1631BA40u;
    static constexpr ::std::uintptr_t kRva_Method_512381 = 0x1631B640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53591_TypeDefinitionIndex = 53591u;
#pragma pack(push, 1)
class Type_53591 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512379 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512379 { static constexpr ::std::uintptr_t rva = 0x1631BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512379"; using Fn = Fn_Method_512379; };
    ::System::Void Method_512379(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53591_METHOD_512379_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53591_METHOD_512379_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512380 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512380 { static constexpr ::std::uintptr_t rva = 0x1631BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512380"; using Fn = Fn_Method_512380; };
    static ::System::Void Method_512380(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53591_METHOD_512380_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53591_METHOD_512380_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512381 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512381 { static constexpr ::std::uintptr_t rva = 0x1631B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512381"; using Fn = Fn_Method_512381; };
    static ::System::Int32 Method_512381(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53591_METHOD_512381_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53591_METHOD_512381_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53591) == 0x10, "Type_53591 size mismatch");
UNITYSDK_DIAG_POP
