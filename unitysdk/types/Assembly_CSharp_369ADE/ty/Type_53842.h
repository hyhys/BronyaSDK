#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53842_METHOD_513148_OFFSET UNITYSDK_OFFSET(0x16385D90)
#define TYPE_53842_METHOD_513149_OFFSET UNITYSDK_OFFSET(0x16385B60)
#define TYPE_53842_METHOD_513150_OFFSET UNITYSDK_OFFSET(0x16385760)

namespace offsets {
struct Type_53842_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53842u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513148 = 0x16385D90u;
    static constexpr ::std::uintptr_t kRva_Method_513149 = 0x16385B60u;
    static constexpr ::std::uintptr_t kRva_Method_513150 = 0x16385760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53842_TypeDefinitionIndex = 53842u;
#pragma pack(push, 1)
class Type_53842 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513148 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513148 { static constexpr ::std::uintptr_t rva = 0x16385D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513148"; using Fn = Fn_Method_513148; };
    ::System::Void Method_513148(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53842_METHOD_513148_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53842_METHOD_513148_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513149 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513149 { static constexpr ::std::uintptr_t rva = 0x16385B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513149"; using Fn = Fn_Method_513149; };
    static ::System::Void Method_513149(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53842_METHOD_513149_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53842_METHOD_513149_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513150 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513150 { static constexpr ::std::uintptr_t rva = 0x16385760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513150"; using Fn = Fn_Method_513150; };
    static ::System::Int32 Method_513150(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53842_METHOD_513150_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53842_METHOD_513150_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53842) == 0x10, "Type_53842 size mismatch");
UNITYSDK_DIAG_POP
