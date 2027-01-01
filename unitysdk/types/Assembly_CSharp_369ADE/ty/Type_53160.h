#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53160_METHOD_511086_OFFSET UNITYSDK_OFFSET(0x1622CD80)
#define TYPE_53160_METHOD_511087_OFFSET UNITYSDK_OFFSET(0x1622CB50)
#define TYPE_53160_METHOD_511088_OFFSET UNITYSDK_OFFSET(0x1622C750)

namespace offsets {
struct Type_53160_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53160u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511086 = 0x1622CD80u;
    static constexpr ::std::uintptr_t kRva_Method_511087 = 0x1622CB50u;
    static constexpr ::std::uintptr_t kRva_Method_511088 = 0x1622C750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53160_TypeDefinitionIndex = 53160u;
#pragma pack(push, 1)
class Type_53160 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511086 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511086 { static constexpr ::std::uintptr_t rva = 0x1622CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511086"; using Fn = Fn_Method_511086; };
    ::System::Void Method_511086(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53160_METHOD_511086_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53160_METHOD_511086_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511087 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511087 { static constexpr ::std::uintptr_t rva = 0x1622CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511087"; using Fn = Fn_Method_511087; };
    static ::System::Void Method_511087(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53160_METHOD_511087_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53160_METHOD_511087_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511088 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511088 { static constexpr ::std::uintptr_t rva = 0x1622C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511088"; using Fn = Fn_Method_511088; };
    static ::System::Int32 Method_511088(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53160_METHOD_511088_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53160_METHOD_511088_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53160) == 0x10, "Type_53160 size mismatch");
UNITYSDK_DIAG_POP
