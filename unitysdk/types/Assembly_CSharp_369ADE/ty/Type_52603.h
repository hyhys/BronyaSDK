#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52603_METHOD_422290_OFFSET UNITYSDK_OFFSET(0x170508C0)
#define TYPE_52603_METHOD_422291_OFFSET UNITYSDK_OFFSET(0x17050630)
#define TYPE_52603_METHOD_422292_OFFSET UNITYSDK_OFFSET(0x17050200)

namespace offsets {
struct Type_52603_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52603u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422290 = 0x170508C0u;
    static constexpr ::std::uintptr_t kRva_Method_422291 = 0x17050630u;
    static constexpr ::std::uintptr_t kRva_Method_422292 = 0x17050200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52603_TypeDefinitionIndex = 52603u;
#pragma pack(push, 1)
class Type_52603 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422290 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422290 { static constexpr ::std::uintptr_t rva = 0x170508C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422290"; using Fn = Fn_Method_422290; };
    ::System::Void Method_422290(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52603_METHOD_422290_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52603_METHOD_422290_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422291 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422291 { static constexpr ::std::uintptr_t rva = 0x17050630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422291"; using Fn = Fn_Method_422291; };
    static ::System::Void Method_422291(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52603_METHOD_422291_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52603_METHOD_422291_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422292 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422292 { static constexpr ::std::uintptr_t rva = 0x17050200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422292"; using Fn = Fn_Method_422292; };
    static ::System::Int32 Method_422292(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52603_METHOD_422292_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52603_METHOD_422292_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52603) == 0x10, "Type_52603 size mismatch");
UNITYSDK_DIAG_POP
