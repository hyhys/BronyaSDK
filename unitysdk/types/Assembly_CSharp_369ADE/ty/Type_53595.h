#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53595_METHOD_512391_OFFSET UNITYSDK_OFFSET(0x1631D610)
#define TYPE_53595_METHOD_512392_OFFSET UNITYSDK_OFFSET(0x1631D3C0)
#define TYPE_53595_METHOD_512393_OFFSET UNITYSDK_OFFSET(0x1631CFC0)

namespace offsets {
struct Type_53595_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53595u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512391 = 0x1631D610u;
    static constexpr ::std::uintptr_t kRva_Method_512392 = 0x1631D3C0u;
    static constexpr ::std::uintptr_t kRva_Method_512393 = 0x1631CFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53595_TypeDefinitionIndex = 53595u;
#pragma pack(push, 1)
class Type_53595 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512391 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512391 { static constexpr ::std::uintptr_t rva = 0x1631D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512391"; using Fn = Fn_Method_512391; };
    ::System::Void Method_512391(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53595_METHOD_512391_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53595_METHOD_512391_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512392 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512392 { static constexpr ::std::uintptr_t rva = 0x1631D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512392"; using Fn = Fn_Method_512392; };
    static ::System::Void Method_512392(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53595_METHOD_512392_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53595_METHOD_512392_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512393 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512393 { static constexpr ::std::uintptr_t rva = 0x1631CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512393"; using Fn = Fn_Method_512393; };
    static ::System::Int32 Method_512393(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53595_METHOD_512393_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53595_METHOD_512393_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53595) == 0x10, "Type_53595 size mismatch");
UNITYSDK_DIAG_POP
