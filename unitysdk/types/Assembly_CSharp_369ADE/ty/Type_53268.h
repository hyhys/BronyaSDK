#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53268_METHOD_511410_OFFSET UNITYSDK_OFFSET(0x16257A10)
#define TYPE_53268_METHOD_511411_OFFSET UNITYSDK_OFFSET(0x162577E0)
#define TYPE_53268_METHOD_511412_OFFSET UNITYSDK_OFFSET(0x162573E0)

namespace offsets {
struct Type_53268_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53268u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511410 = 0x16257A10u;
    static constexpr ::std::uintptr_t kRva_Method_511411 = 0x162577E0u;
    static constexpr ::std::uintptr_t kRva_Method_511412 = 0x162573E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53268_TypeDefinitionIndex = 53268u;
#pragma pack(push, 1)
class Type_53268 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511410 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511410 { static constexpr ::std::uintptr_t rva = 0x16257A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511410"; using Fn = Fn_Method_511410; };
    ::System::Void Method_511410(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53268_METHOD_511410_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53268_METHOD_511410_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511411 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511411 { static constexpr ::std::uintptr_t rva = 0x162577E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511411"; using Fn = Fn_Method_511411; };
    static ::System::Void Method_511411(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53268_METHOD_511411_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53268_METHOD_511411_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511412 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511412 { static constexpr ::std::uintptr_t rva = 0x162573E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511412"; using Fn = Fn_Method_511412; };
    static ::System::Int32 Method_511412(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53268_METHOD_511412_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53268_METHOD_511412_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53268) == 0x10, "Type_53268 size mismatch");
UNITYSDK_DIAG_POP
