#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53759_METHOD_512883_OFFSET UNITYSDK_OFFSET(0x1635E590)
#define TYPE_53759_METHOD_512884_OFFSET UNITYSDK_OFFSET(0x1635E340)
#define TYPE_53759_METHOD_512885_OFFSET UNITYSDK_OFFSET(0x1635DF40)

namespace offsets {
struct Type_53759_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53759u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512883 = 0x1635E590u;
    static constexpr ::std::uintptr_t kRva_Method_512884 = 0x1635E340u;
    static constexpr ::std::uintptr_t kRva_Method_512885 = 0x1635DF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53759_TypeDefinitionIndex = 53759u;
#pragma pack(push, 1)
class Type_53759 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512883 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512883 { static constexpr ::std::uintptr_t rva = 0x1635E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512883"; using Fn = Fn_Method_512883; };
    ::System::Void Method_512883(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53759_METHOD_512883_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53759_METHOD_512883_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512884 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512884 { static constexpr ::std::uintptr_t rva = 0x1635E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512884"; using Fn = Fn_Method_512884; };
    static ::System::Void Method_512884(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53759_METHOD_512884_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53759_METHOD_512884_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512885 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512885 { static constexpr ::std::uintptr_t rva = 0x1635DF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512885"; using Fn = Fn_Method_512885; };
    static ::System::Int32 Method_512885(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53759_METHOD_512885_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53759_METHOD_512885_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53759) == 0x10, "Type_53759 size mismatch");
UNITYSDK_DIAG_POP
