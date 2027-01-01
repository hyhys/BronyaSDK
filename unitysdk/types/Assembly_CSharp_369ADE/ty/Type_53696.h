#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53696_METHOD_512694_OFFSET UNITYSDK_OFFSET(0x16345630)
#define TYPE_53696_METHOD_512695_OFFSET UNITYSDK_OFFSET(0x163453E0)
#define TYPE_53696_METHOD_512696_OFFSET UNITYSDK_OFFSET(0x16344FE0)

namespace offsets {
struct Type_53696_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53696u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512694 = 0x16345630u;
    static constexpr ::std::uintptr_t kRva_Method_512695 = 0x163453E0u;
    static constexpr ::std::uintptr_t kRva_Method_512696 = 0x16344FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53696_TypeDefinitionIndex = 53696u;
#pragma pack(push, 1)
class Type_53696 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512694 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512694 { static constexpr ::std::uintptr_t rva = 0x16345630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512694"; using Fn = Fn_Method_512694; };
    ::System::Void Method_512694(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53696_METHOD_512694_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53696_METHOD_512694_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512695 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512695 { static constexpr ::std::uintptr_t rva = 0x163453E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512695"; using Fn = Fn_Method_512695; };
    static ::System::Void Method_512695(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53696_METHOD_512695_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53696_METHOD_512695_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512696 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512696 { static constexpr ::std::uintptr_t rva = 0x16344FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512696"; using Fn = Fn_Method_512696; };
    static ::System::Int32 Method_512696(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53696_METHOD_512696_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53696_METHOD_512696_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53696) == 0x10, "Type_53696 size mismatch");
UNITYSDK_DIAG_POP
