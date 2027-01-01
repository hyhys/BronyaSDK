#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53376_METHOD_511734_OFFSET UNITYSDK_OFFSET(0x162827D0)
#define TYPE_53376_METHOD_511735_OFFSET UNITYSDK_OFFSET(0x16282580)
#define TYPE_53376_METHOD_511736_OFFSET UNITYSDK_OFFSET(0x16282180)

namespace offsets {
struct Type_53376_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53376u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511734 = 0x162827D0u;
    static constexpr ::std::uintptr_t kRva_Method_511735 = 0x16282580u;
    static constexpr ::std::uintptr_t kRva_Method_511736 = 0x16282180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53376_TypeDefinitionIndex = 53376u;
#pragma pack(push, 1)
class Type_53376 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511734 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511734 { static constexpr ::std::uintptr_t rva = 0x162827D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511734"; using Fn = Fn_Method_511734; };
    ::System::Void Method_511734(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53376_METHOD_511734_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53376_METHOD_511734_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511735 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511735 { static constexpr ::std::uintptr_t rva = 0x16282580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511735"; using Fn = Fn_Method_511735; };
    static ::System::Void Method_511735(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53376_METHOD_511735_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53376_METHOD_511735_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511736 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511736 { static constexpr ::std::uintptr_t rva = 0x16282180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511736"; using Fn = Fn_Method_511736; };
    static ::System::Int32 Method_511736(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53376_METHOD_511736_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53376_METHOD_511736_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53376) == 0x10, "Type_53376 size mismatch");
UNITYSDK_DIAG_POP
