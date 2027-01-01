#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53425_METHOD_511881_OFFSET UNITYSDK_OFFSET(0x16295F70)
#define TYPE_53425_METHOD_511882_OFFSET UNITYSDK_OFFSET(0x16295D40)
#define TYPE_53425_METHOD_511883_OFFSET UNITYSDK_OFFSET(0x16295940)

namespace offsets {
struct Type_53425_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53425u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511881 = 0x16295F70u;
    static constexpr ::std::uintptr_t kRva_Method_511882 = 0x16295D40u;
    static constexpr ::std::uintptr_t kRva_Method_511883 = 0x16295940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53425_TypeDefinitionIndex = 53425u;
#pragma pack(push, 1)
class Type_53425 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511881 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511881 { static constexpr ::std::uintptr_t rva = 0x16295F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511881"; using Fn = Fn_Method_511881; };
    ::System::Void Method_511881(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53425_METHOD_511881_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53425_METHOD_511881_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511882 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511882 { static constexpr ::std::uintptr_t rva = 0x16295D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511882"; using Fn = Fn_Method_511882; };
    static ::System::Void Method_511882(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53425_METHOD_511882_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53425_METHOD_511882_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511883 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511883 { static constexpr ::std::uintptr_t rva = 0x16295940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511883"; using Fn = Fn_Method_511883; };
    static ::System::Int32 Method_511883(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53425_METHOD_511883_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53425_METHOD_511883_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53425) == 0x10, "Type_53425 size mismatch");
UNITYSDK_DIAG_POP
