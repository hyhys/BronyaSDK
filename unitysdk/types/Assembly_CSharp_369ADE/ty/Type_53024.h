#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53024_METHOD_510675_OFFSET UNITYSDK_OFFSET(0x161F6620)
#define TYPE_53024_METHOD_510676_OFFSET UNITYSDK_OFFSET(0x161F63D0)
#define TYPE_53024_METHOD_510677_OFFSET UNITYSDK_OFFSET(0x161F5FD0)

namespace offsets {
struct Type_53024_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510675 = 0x161F6620u;
    static constexpr ::std::uintptr_t kRva_Method_510676 = 0x161F63D0u;
    static constexpr ::std::uintptr_t kRva_Method_510677 = 0x161F5FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53024_TypeDefinitionIndex = 53024u;
#pragma pack(push, 1)
class Type_53024 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510675 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510675 { static constexpr ::std::uintptr_t rva = 0x161F6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510675"; using Fn = Fn_Method_510675; };
    ::System::Void Method_510675(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53024_METHOD_510675_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53024_METHOD_510675_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510676 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510676 { static constexpr ::std::uintptr_t rva = 0x161F63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510676"; using Fn = Fn_Method_510676; };
    static ::System::Void Method_510676(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53024_METHOD_510676_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53024_METHOD_510676_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510677 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510677 { static constexpr ::std::uintptr_t rva = 0x161F5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510677"; using Fn = Fn_Method_510677; };
    static ::System::Int32 Method_510677(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53024_METHOD_510677_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53024_METHOD_510677_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53024) == 0x10, "Type_53024 size mismatch");
UNITYSDK_DIAG_POP
