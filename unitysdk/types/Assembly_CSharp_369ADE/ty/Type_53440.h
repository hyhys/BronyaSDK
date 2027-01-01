#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53440_METHOD_511926_OFFSET UNITYSDK_OFFSET(0x1629BE90)
#define TYPE_53440_METHOD_511927_OFFSET UNITYSDK_OFFSET(0x1629BC40)
#define TYPE_53440_METHOD_511928_OFFSET UNITYSDK_OFFSET(0x1629B840)

namespace offsets {
struct Type_53440_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53440u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511926 = 0x1629BE90u;
    static constexpr ::std::uintptr_t kRva_Method_511927 = 0x1629BC40u;
    static constexpr ::std::uintptr_t kRva_Method_511928 = 0x1629B840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53440_TypeDefinitionIndex = 53440u;
#pragma pack(push, 1)
class Type_53440 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511926 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511926 { static constexpr ::std::uintptr_t rva = 0x1629BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511926"; using Fn = Fn_Method_511926; };
    ::System::Void Method_511926(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53440_METHOD_511926_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53440_METHOD_511926_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511927 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511927 { static constexpr ::std::uintptr_t rva = 0x1629BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511927"; using Fn = Fn_Method_511927; };
    static ::System::Void Method_511927(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53440_METHOD_511927_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53440_METHOD_511927_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511928 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511928 { static constexpr ::std::uintptr_t rva = 0x1629B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511928"; using Fn = Fn_Method_511928; };
    static ::System::Int32 Method_511928(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53440_METHOD_511928_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53440_METHOD_511928_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53440) == 0x10, "Type_53440 size mismatch");
UNITYSDK_DIAG_POP
