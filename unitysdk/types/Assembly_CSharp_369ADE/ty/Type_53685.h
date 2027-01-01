#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53685_METHOD_512661_OFFSET UNITYSDK_OFFSET(0x16341070)
#define TYPE_53685_METHOD_512662_OFFSET UNITYSDK_OFFSET(0x16340E40)
#define TYPE_53685_METHOD_512663_OFFSET UNITYSDK_OFFSET(0x16340A40)

namespace offsets {
struct Type_53685_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53685u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512661 = 0x16341070u;
    static constexpr ::std::uintptr_t kRva_Method_512662 = 0x16340E40u;
    static constexpr ::std::uintptr_t kRva_Method_512663 = 0x16340A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53685_TypeDefinitionIndex = 53685u;
#pragma pack(push, 1)
class Type_53685 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512661 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512661 { static constexpr ::std::uintptr_t rva = 0x16341070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512661"; using Fn = Fn_Method_512661; };
    ::System::Void Method_512661(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53685_METHOD_512661_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53685_METHOD_512661_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512662 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512662 { static constexpr ::std::uintptr_t rva = 0x16340E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512662"; using Fn = Fn_Method_512662; };
    static ::System::Void Method_512662(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53685_METHOD_512662_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53685_METHOD_512662_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512663 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512663 { static constexpr ::std::uintptr_t rva = 0x16340A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512663"; using Fn = Fn_Method_512663; };
    static ::System::Int32 Method_512663(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53685_METHOD_512663_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53685_METHOD_512663_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53685) == 0x10, "Type_53685 size mismatch");
UNITYSDK_DIAG_POP
