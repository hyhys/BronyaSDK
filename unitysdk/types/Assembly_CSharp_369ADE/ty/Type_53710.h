#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53710_METHOD_512736_OFFSET UNITYSDK_OFFSET(0x1634AE90)
#define TYPE_53710_METHOD_512737_OFFSET UNITYSDK_OFFSET(0x1634AC60)
#define TYPE_53710_METHOD_512738_OFFSET UNITYSDK_OFFSET(0x1634A860)

namespace offsets {
struct Type_53710_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53710u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512736 = 0x1634AE90u;
    static constexpr ::std::uintptr_t kRva_Method_512737 = 0x1634AC60u;
    static constexpr ::std::uintptr_t kRva_Method_512738 = 0x1634A860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53710_TypeDefinitionIndex = 53710u;
#pragma pack(push, 1)
class Type_53710 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512736 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512736 { static constexpr ::std::uintptr_t rva = 0x1634AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512736"; using Fn = Fn_Method_512736; };
    ::System::Void Method_512736(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53710_METHOD_512736_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53710_METHOD_512736_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512737 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512737 { static constexpr ::std::uintptr_t rva = 0x1634AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512737"; using Fn = Fn_Method_512737; };
    static ::System::Void Method_512737(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53710_METHOD_512737_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53710_METHOD_512737_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512738 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512738 { static constexpr ::std::uintptr_t rva = 0x1634A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512738"; using Fn = Fn_Method_512738; };
    static ::System::Int32 Method_512738(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53710_METHOD_512738_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53710_METHOD_512738_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53710) == 0x10, "Type_53710 size mismatch");
UNITYSDK_DIAG_POP
