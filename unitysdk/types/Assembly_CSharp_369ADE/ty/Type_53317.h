#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53317_METHOD_511557_OFFSET UNITYSDK_OFFSET(0x1626B150)
#define TYPE_53317_METHOD_511558_OFFSET UNITYSDK_OFFSET(0x1626AF00)
#define TYPE_53317_METHOD_511559_OFFSET UNITYSDK_OFFSET(0x1626AB00)

namespace offsets {
struct Type_53317_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511557 = 0x1626B150u;
    static constexpr ::std::uintptr_t kRva_Method_511558 = 0x1626AF00u;
    static constexpr ::std::uintptr_t kRva_Method_511559 = 0x1626AB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53317_TypeDefinitionIndex = 53317u;
#pragma pack(push, 1)
class Type_53317 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511557 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511557 { static constexpr ::std::uintptr_t rva = 0x1626B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511557"; using Fn = Fn_Method_511557; };
    ::System::Void Method_511557(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53317_METHOD_511557_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53317_METHOD_511557_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511558 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511558 { static constexpr ::std::uintptr_t rva = 0x1626AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511558"; using Fn = Fn_Method_511558; };
    static ::System::Void Method_511558(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53317_METHOD_511558_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53317_METHOD_511558_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511559 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511559 { static constexpr ::std::uintptr_t rva = 0x1626AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511559"; using Fn = Fn_Method_511559; };
    static ::System::Int32 Method_511559(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53317_METHOD_511559_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53317_METHOD_511559_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53317) == 0x10, "Type_53317 size mismatch");
UNITYSDK_DIAG_POP
