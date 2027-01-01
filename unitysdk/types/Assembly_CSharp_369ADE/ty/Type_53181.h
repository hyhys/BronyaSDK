#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53181_METHOD_511149_OFFSET UNITYSDK_OFFSET(0x162352E0)
#define TYPE_53181_METHOD_511150_OFFSET UNITYSDK_OFFSET(0x16235090)
#define TYPE_53181_METHOD_511151_OFFSET UNITYSDK_OFFSET(0x16234C90)

namespace offsets {
struct Type_53181_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53181u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511149 = 0x162352E0u;
    static constexpr ::std::uintptr_t kRva_Method_511150 = 0x16235090u;
    static constexpr ::std::uintptr_t kRva_Method_511151 = 0x16234C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53181_TypeDefinitionIndex = 53181u;
#pragma pack(push, 1)
class Type_53181 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511149 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511149 { static constexpr ::std::uintptr_t rva = 0x162352E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511149"; using Fn = Fn_Method_511149; };
    ::System::Void Method_511149(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53181_METHOD_511149_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53181_METHOD_511149_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511150 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511150 { static constexpr ::std::uintptr_t rva = 0x16235090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511150"; using Fn = Fn_Method_511150; };
    static ::System::Void Method_511150(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53181_METHOD_511150_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53181_METHOD_511150_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511151 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511151 { static constexpr ::std::uintptr_t rva = 0x16234C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511151"; using Fn = Fn_Method_511151; };
    static ::System::Int32 Method_511151(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53181_METHOD_511151_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53181_METHOD_511151_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53181) == 0x10, "Type_53181 size mismatch");
UNITYSDK_DIAG_POP
