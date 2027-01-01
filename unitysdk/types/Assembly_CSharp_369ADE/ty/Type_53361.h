#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53361_METHOD_511689_OFFSET UNITYSDK_OFFSET(0x1627C8B0)
#define TYPE_53361_METHOD_511690_OFFSET UNITYSDK_OFFSET(0x1627C680)
#define TYPE_53361_METHOD_511691_OFFSET UNITYSDK_OFFSET(0x1627C280)

namespace offsets {
struct Type_53361_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53361u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511689 = 0x1627C8B0u;
    static constexpr ::std::uintptr_t kRva_Method_511690 = 0x1627C680u;
    static constexpr ::std::uintptr_t kRva_Method_511691 = 0x1627C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53361_TypeDefinitionIndex = 53361u;
#pragma pack(push, 1)
class Type_53361 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511689 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511689 { static constexpr ::std::uintptr_t rva = 0x1627C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511689"; using Fn = Fn_Method_511689; };
    ::System::Void Method_511689(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53361_METHOD_511689_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53361_METHOD_511689_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511690 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511690 { static constexpr ::std::uintptr_t rva = 0x1627C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511690"; using Fn = Fn_Method_511690; };
    static ::System::Void Method_511690(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53361_METHOD_511690_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53361_METHOD_511690_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511691 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511691 { static constexpr ::std::uintptr_t rva = 0x1627C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511691"; using Fn = Fn_Method_511691; };
    static ::System::Int32 Method_511691(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53361_METHOD_511691_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53361_METHOD_511691_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53361) == 0x10, "Type_53361 size mismatch");
UNITYSDK_DIAG_POP
