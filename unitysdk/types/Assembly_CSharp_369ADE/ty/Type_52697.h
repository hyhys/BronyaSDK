#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52697_METHOD_467793_OFFSET UNITYSDK_OFFSET(0x17207720)
#define TYPE_52697_METHOD_467794_OFFSET UNITYSDK_OFFSET(0x17207490)
#define TYPE_52697_METHOD_467795_OFFSET UNITYSDK_OFFSET(0x17207060)

namespace offsets {
struct Type_52697_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52697u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467793 = 0x17207720u;
    static constexpr ::std::uintptr_t kRva_Method_467794 = 0x17207490u;
    static constexpr ::std::uintptr_t kRva_Method_467795 = 0x17207060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52697_TypeDefinitionIndex = 52697u;
#pragma pack(push, 1)
class Type_52697 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467793 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467793 { static constexpr ::std::uintptr_t rva = 0x17207720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467793"; using Fn = Fn_Method_467793; };
    ::System::Void Method_467793(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52697_METHOD_467793_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52697_METHOD_467793_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467794 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467794 { static constexpr ::std::uintptr_t rva = 0x17207490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467794"; using Fn = Fn_Method_467794; };
    static ::System::Void Method_467794(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52697_METHOD_467794_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52697_METHOD_467794_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467795 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467795 { static constexpr ::std::uintptr_t rva = 0x17207060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467795"; using Fn = Fn_Method_467795; };
    static ::System::Int32 Method_467795(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52697_METHOD_467795_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52697_METHOD_467795_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52697) == 0x10, "Type_52697 size mismatch");
UNITYSDK_DIAG_POP
