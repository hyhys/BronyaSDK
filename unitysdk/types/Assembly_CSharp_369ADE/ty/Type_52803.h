#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52803_METHOD_509967_OFFSET UNITYSDK_OFFSET(0x1618FDA0)
#define TYPE_52803_METHOD_509968_OFFSET UNITYSDK_OFFSET(0x1618FB70)
#define TYPE_52803_METHOD_509969_OFFSET UNITYSDK_OFFSET(0x1618F770)

namespace offsets {
struct Type_52803_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52803u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509967 = 0x1618FDA0u;
    static constexpr ::std::uintptr_t kRva_Method_509968 = 0x1618FB70u;
    static constexpr ::std::uintptr_t kRva_Method_509969 = 0x1618F770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52803_TypeDefinitionIndex = 52803u;
#pragma pack(push, 1)
class Type_52803 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509967 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509967 { static constexpr ::std::uintptr_t rva = 0x1618FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509967"; using Fn = Fn_Method_509967; };
    ::System::Void Method_509967(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52803_METHOD_509967_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52803_METHOD_509967_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509968 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509968 { static constexpr ::std::uintptr_t rva = 0x1618FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509968"; using Fn = Fn_Method_509968; };
    static ::System::Void Method_509968(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52803_METHOD_509968_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52803_METHOD_509968_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509969 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509969 { static constexpr ::std::uintptr_t rva = 0x1618F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509969"; using Fn = Fn_Method_509969; };
    static ::System::Int32 Method_509969(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52803_METHOD_509969_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52803_METHOD_509969_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52803) == 0x10, "Type_52803 size mismatch");
UNITYSDK_DIAG_POP
