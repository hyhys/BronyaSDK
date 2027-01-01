#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53387_METHOD_511767_OFFSET UNITYSDK_OFFSET(0x16286DD0)
#define TYPE_53387_METHOD_511768_OFFSET UNITYSDK_OFFSET(0x16286B80)
#define TYPE_53387_METHOD_511769_OFFSET UNITYSDK_OFFSET(0x16286780)

namespace offsets {
struct Type_53387_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53387u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511767 = 0x16286DD0u;
    static constexpr ::std::uintptr_t kRva_Method_511768 = 0x16286B80u;
    static constexpr ::std::uintptr_t kRva_Method_511769 = 0x16286780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53387_TypeDefinitionIndex = 53387u;
#pragma pack(push, 1)
class Type_53387 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511767 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511767 { static constexpr ::std::uintptr_t rva = 0x16286DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511767"; using Fn = Fn_Method_511767; };
    ::System::Void Method_511767(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53387_METHOD_511767_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53387_METHOD_511767_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511768 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511768 { static constexpr ::std::uintptr_t rva = 0x16286B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511768"; using Fn = Fn_Method_511768; };
    static ::System::Void Method_511768(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53387_METHOD_511768_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53387_METHOD_511768_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511769 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511769 { static constexpr ::std::uintptr_t rva = 0x16286780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511769"; using Fn = Fn_Method_511769; };
    static ::System::Int32 Method_511769(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53387_METHOD_511769_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53387_METHOD_511769_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53387) == 0x10, "Type_53387 size mismatch");
UNITYSDK_DIAG_POP
