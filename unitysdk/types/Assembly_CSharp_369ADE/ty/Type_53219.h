#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53219_METHOD_511263_OFFSET UNITYSDK_OFFSET(0x16244330)
#define TYPE_53219_METHOD_511264_OFFSET UNITYSDK_OFFSET(0x162440E0)
#define TYPE_53219_METHOD_511265_OFFSET UNITYSDK_OFFSET(0x16243CE0)

namespace offsets {
struct Type_53219_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53219u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511263 = 0x16244330u;
    static constexpr ::std::uintptr_t kRva_Method_511264 = 0x162440E0u;
    static constexpr ::std::uintptr_t kRva_Method_511265 = 0x16243CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53219_TypeDefinitionIndex = 53219u;
#pragma pack(push, 1)
class Type_53219 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511263 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511263 { static constexpr ::std::uintptr_t rva = 0x16244330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511263"; using Fn = Fn_Method_511263; };
    ::System::Void Method_511263(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53219_METHOD_511263_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53219_METHOD_511263_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511264 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511264 { static constexpr ::std::uintptr_t rva = 0x162440E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511264"; using Fn = Fn_Method_511264; };
    static ::System::Void Method_511264(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53219_METHOD_511264_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53219_METHOD_511264_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511265 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511265 { static constexpr ::std::uintptr_t rva = 0x16243CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511265"; using Fn = Fn_Method_511265; };
    static ::System::Int32 Method_511265(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53219_METHOD_511265_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53219_METHOD_511265_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53219) == 0x10, "Type_53219 size mismatch");
UNITYSDK_DIAG_POP
