#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53294_METHOD_511488_OFFSET UNITYSDK_OFFSET(0x16261EB0)
#define TYPE_53294_METHOD_511489_OFFSET UNITYSDK_OFFSET(0x16261C60)
#define TYPE_53294_METHOD_511490_OFFSET UNITYSDK_OFFSET(0x16261860)

namespace offsets {
struct Type_53294_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53294u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511488 = 0x16261EB0u;
    static constexpr ::std::uintptr_t kRva_Method_511489 = 0x16261C60u;
    static constexpr ::std::uintptr_t kRva_Method_511490 = 0x16261860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53294_TypeDefinitionIndex = 53294u;
#pragma pack(push, 1)
class Type_53294 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511488 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511488 { static constexpr ::std::uintptr_t rva = 0x16261EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511488"; using Fn = Fn_Method_511488; };
    ::System::Void Method_511488(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53294_METHOD_511488_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53294_METHOD_511488_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511489 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511489 { static constexpr ::std::uintptr_t rva = 0x16261C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511489"; using Fn = Fn_Method_511489; };
    static ::System::Void Method_511489(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53294_METHOD_511489_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53294_METHOD_511489_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511490 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511490 { static constexpr ::std::uintptr_t rva = 0x16261860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511490"; using Fn = Fn_Method_511490; };
    static ::System::Int32 Method_511490(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53294_METHOD_511490_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53294_METHOD_511490_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53294) == 0x10, "Type_53294 size mismatch");
UNITYSDK_DIAG_POP
