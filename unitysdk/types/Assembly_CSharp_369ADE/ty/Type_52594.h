#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52594_METHOD_422263_OFFSET UNITYSDK_OFFSET(0xF5ABA30)
#define TYPE_52594_METHOD_422264_OFFSET UNITYSDK_OFFSET(0xF5AB7A0)
#define TYPE_52594_METHOD_422265_OFFSET UNITYSDK_OFFSET(0xF5AB370)

namespace offsets {
struct Type_52594_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52594u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422263 = 0xF5ABA30u;
    static constexpr ::std::uintptr_t kRva_Method_422264 = 0xF5AB7A0u;
    static constexpr ::std::uintptr_t kRva_Method_422265 = 0xF5AB370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52594_TypeDefinitionIndex = 52594u;
#pragma pack(push, 1)
class Type_52594 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422263 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422263 { static constexpr ::std::uintptr_t rva = 0xF5ABA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422263"; using Fn = Fn_Method_422263; };
    ::System::Void Method_422263(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52594_METHOD_422263_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52594_METHOD_422263_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422264 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422264 { static constexpr ::std::uintptr_t rva = 0xF5AB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422264"; using Fn = Fn_Method_422264; };
    static ::System::Void Method_422264(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52594_METHOD_422264_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52594_METHOD_422264_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422265 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422265 { static constexpr ::std::uintptr_t rva = 0xF5AB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422265"; using Fn = Fn_Method_422265; };
    static ::System::Int32 Method_422265(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52594_METHOD_422265_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52594_METHOD_422265_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52594) == 0x10, "Type_52594 size mismatch");
UNITYSDK_DIAG_POP
