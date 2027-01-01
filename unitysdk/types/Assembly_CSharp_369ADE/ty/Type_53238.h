#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53238_METHOD_511320_OFFSET UNITYSDK_OFFSET(0x1624BC30)
#define TYPE_53238_METHOD_511321_OFFSET UNITYSDK_OFFSET(0x1624B9E0)
#define TYPE_53238_METHOD_511322_OFFSET UNITYSDK_OFFSET(0x1624B5E0)

namespace offsets {
struct Type_53238_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53238u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511320 = 0x1624BC30u;
    static constexpr ::std::uintptr_t kRva_Method_511321 = 0x1624B9E0u;
    static constexpr ::std::uintptr_t kRva_Method_511322 = 0x1624B5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53238_TypeDefinitionIndex = 53238u;
#pragma pack(push, 1)
class Type_53238 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511320 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511320 { static constexpr ::std::uintptr_t rva = 0x1624BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511320"; using Fn = Fn_Method_511320; };
    ::System::Void Method_511320(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53238_METHOD_511320_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53238_METHOD_511320_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511321 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511321 { static constexpr ::std::uintptr_t rva = 0x1624B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511321"; using Fn = Fn_Method_511321; };
    static ::System::Void Method_511321(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53238_METHOD_511321_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53238_METHOD_511321_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511322 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511322 { static constexpr ::std::uintptr_t rva = 0x1624B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511322"; using Fn = Fn_Method_511322; };
    static ::System::Int32 Method_511322(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53238_METHOD_511322_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53238_METHOD_511322_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53238) == 0x10, "Type_53238 size mismatch");
UNITYSDK_DIAG_POP
