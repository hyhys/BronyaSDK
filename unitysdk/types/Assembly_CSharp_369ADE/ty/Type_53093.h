#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53093_METHOD_510885_OFFSET UNITYSDK_OFFSET(0x162124A0)
#define TYPE_53093_METHOD_510886_OFFSET UNITYSDK_OFFSET(0x16212250)
#define TYPE_53093_METHOD_510887_OFFSET UNITYSDK_OFFSET(0x16211E50)

namespace offsets {
struct Type_53093_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53093u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510885 = 0x162124A0u;
    static constexpr ::std::uintptr_t kRva_Method_510886 = 0x16212250u;
    static constexpr ::std::uintptr_t kRva_Method_510887 = 0x16211E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53093_TypeDefinitionIndex = 53093u;
#pragma pack(push, 1)
class Type_53093 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510885 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510885 { static constexpr ::std::uintptr_t rva = 0x162124A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510885"; using Fn = Fn_Method_510885; };
    ::System::Void Method_510885(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53093_METHOD_510885_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53093_METHOD_510885_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510886 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510886 { static constexpr ::std::uintptr_t rva = 0x16212250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510886"; using Fn = Fn_Method_510886; };
    static ::System::Void Method_510886(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53093_METHOD_510886_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53093_METHOD_510886_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510887 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510887 { static constexpr ::std::uintptr_t rva = 0x16211E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510887"; using Fn = Fn_Method_510887; };
    static ::System::Int32 Method_510887(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53093_METHOD_510887_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53093_METHOD_510887_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53093) == 0x10, "Type_53093 size mismatch");
UNITYSDK_DIAG_POP
