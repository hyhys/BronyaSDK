#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52455_METHOD_395890_OFFSET UNITYSDK_OFFSET(0x161761A0)
#define TYPE_52455_METHOD_395891_OFFSET UNITYSDK_OFFSET(0x16175F70)
#define TYPE_52455_METHOD_395892_OFFSET UNITYSDK_OFFSET(0x16175B70)

namespace offsets {
struct Type_52455_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52455u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_395890 = 0x161761A0u;
    static constexpr ::std::uintptr_t kRva_Method_395891 = 0x16175F70u;
    static constexpr ::std::uintptr_t kRva_Method_395892 = 0x16175B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52455_TypeDefinitionIndex = 52455u;
#pragma pack(push, 1)
class Type_52455 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_395890 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_395890 { static constexpr ::std::uintptr_t rva = 0x161761A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395890"; using Fn = Fn_Method_395890; };
    ::System::Void Method_395890(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52455_METHOD_395890_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52455_METHOD_395890_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_395891 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395891 { static constexpr ::std::uintptr_t rva = 0x16175F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395891"; using Fn = Fn_Method_395891; };
    static ::System::Void Method_395891(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52455_METHOD_395891_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52455_METHOD_395891_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_395892 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_395892 { static constexpr ::std::uintptr_t rva = 0x16175B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_395892"; using Fn = Fn_Method_395892; };
    static ::System::Int32 Method_395892(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52455_METHOD_395892_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52455_METHOD_395892_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52455) == 0x10, "Type_52455 size mismatch");
UNITYSDK_DIAG_POP
