#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53843_METHOD_513151_OFFSET UNITYSDK_OFFSET(0x163863D0)
#define TYPE_53843_METHOD_513152_OFFSET UNITYSDK_OFFSET(0x163861A0)
#define TYPE_53843_METHOD_513153_OFFSET UNITYSDK_OFFSET(0x16385DA0)

namespace offsets {
struct Type_53843_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53843u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513151 = 0x163863D0u;
    static constexpr ::std::uintptr_t kRva_Method_513152 = 0x163861A0u;
    static constexpr ::std::uintptr_t kRva_Method_513153 = 0x16385DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53843_TypeDefinitionIndex = 53843u;
#pragma pack(push, 1)
class Type_53843 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513151 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513151 { static constexpr ::std::uintptr_t rva = 0x163863D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513151"; using Fn = Fn_Method_513151; };
    ::System::Void Method_513151(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53843_METHOD_513151_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53843_METHOD_513151_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513152 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513152 { static constexpr ::std::uintptr_t rva = 0x163861A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513152"; using Fn = Fn_Method_513152; };
    static ::System::Void Method_513152(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53843_METHOD_513152_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53843_METHOD_513152_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513153 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513153 { static constexpr ::std::uintptr_t rva = 0x16385DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513153"; using Fn = Fn_Method_513153; };
    static ::System::Int32 Method_513153(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53843_METHOD_513153_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53843_METHOD_513153_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53843) == 0x10, "Type_53843 size mismatch");
UNITYSDK_DIAG_POP
