#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53349_METHOD_511653_OFFSET UNITYSDK_OFFSET(0x16277CD0)
#define TYPE_53349_METHOD_511654_OFFSET UNITYSDK_OFFSET(0x16277A80)
#define TYPE_53349_METHOD_511655_OFFSET UNITYSDK_OFFSET(0x16277680)

namespace offsets {
struct Type_53349_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53349u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511653 = 0x16277CD0u;
    static constexpr ::std::uintptr_t kRva_Method_511654 = 0x16277A80u;
    static constexpr ::std::uintptr_t kRva_Method_511655 = 0x16277680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53349_TypeDefinitionIndex = 53349u;
#pragma pack(push, 1)
class Type_53349 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511653 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511653 { static constexpr ::std::uintptr_t rva = 0x16277CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511653"; using Fn = Fn_Method_511653; };
    ::System::Void Method_511653(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53349_METHOD_511653_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53349_METHOD_511653_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511654 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511654 { static constexpr ::std::uintptr_t rva = 0x16277A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511654"; using Fn = Fn_Method_511654; };
    static ::System::Void Method_511654(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53349_METHOD_511654_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53349_METHOD_511654_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511655 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511655 { static constexpr ::std::uintptr_t rva = 0x16277680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511655"; using Fn = Fn_Method_511655; };
    static ::System::Int32 Method_511655(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53349_METHOD_511655_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53349_METHOD_511655_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53349) == 0x10, "Type_53349 size mismatch");
UNITYSDK_DIAG_POP
