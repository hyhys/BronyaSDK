#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52565_METHOD_422176_OFFSET UNITYSDK_OFFSET(0x144FA790)
#define TYPE_52565_METHOD_422177_OFFSET UNITYSDK_OFFSET(0x144FA500)
#define TYPE_52565_METHOD_422178_OFFSET UNITYSDK_OFFSET(0x144FA0D0)

namespace offsets {
struct Type_52565_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52565u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422176 = 0x144FA790u;
    static constexpr ::std::uintptr_t kRva_Method_422177 = 0x144FA500u;
    static constexpr ::std::uintptr_t kRva_Method_422178 = 0x144FA0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52565_TypeDefinitionIndex = 52565u;
#pragma pack(push, 1)
class Type_52565 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422176 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422176 { static constexpr ::std::uintptr_t rva = 0x144FA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422176"; using Fn = Fn_Method_422176; };
    ::System::Void Method_422176(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52565_METHOD_422176_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52565_METHOD_422176_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422177 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422177 { static constexpr ::std::uintptr_t rva = 0x144FA500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422177"; using Fn = Fn_Method_422177; };
    static ::System::Void Method_422177(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52565_METHOD_422177_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52565_METHOD_422177_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422178 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422178 { static constexpr ::std::uintptr_t rva = 0x144FA0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422178"; using Fn = Fn_Method_422178; };
    static ::System::Int32 Method_422178(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52565_METHOD_422178_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52565_METHOD_422178_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52565) == 0x10, "Type_52565 size mismatch");
UNITYSDK_DIAG_POP
