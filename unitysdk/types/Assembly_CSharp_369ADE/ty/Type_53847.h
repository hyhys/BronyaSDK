#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53847_METHOD_513163_OFFSET UNITYSDK_OFFSET(0x16387CD0)
#define TYPE_53847_METHOD_513164_OFFSET UNITYSDK_OFFSET(0x16387AA0)
#define TYPE_53847_METHOD_513165_OFFSET UNITYSDK_OFFSET(0x163876A0)

namespace offsets {
struct Type_53847_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53847u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513163 = 0x16387CD0u;
    static constexpr ::std::uintptr_t kRva_Method_513164 = 0x16387AA0u;
    static constexpr ::std::uintptr_t kRva_Method_513165 = 0x163876A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53847_TypeDefinitionIndex = 53847u;
#pragma pack(push, 1)
class Type_53847 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513163 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513163 { static constexpr ::std::uintptr_t rva = 0x16387CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513163"; using Fn = Fn_Method_513163; };
    ::System::Void Method_513163(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53847_METHOD_513163_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53847_METHOD_513163_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513164 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513164 { static constexpr ::std::uintptr_t rva = 0x16387AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513164"; using Fn = Fn_Method_513164; };
    static ::System::Void Method_513164(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53847_METHOD_513164_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53847_METHOD_513164_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513165 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513165 { static constexpr ::std::uintptr_t rva = 0x163876A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513165"; using Fn = Fn_Method_513165; };
    static ::System::Int32 Method_513165(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53847_METHOD_513165_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53847_METHOD_513165_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53847) == 0x10, "Type_53847 size mismatch");
UNITYSDK_DIAG_POP
