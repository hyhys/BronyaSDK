#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52971_METHOD_510516_OFFSET UNITYSDK_OFFSET(0x161E0EC0)
#define TYPE_52971_METHOD_510517_OFFSET UNITYSDK_OFFSET(0x161E0C70)
#define TYPE_52971_METHOD_510518_OFFSET UNITYSDK_OFFSET(0x161E0870)

namespace offsets {
struct Type_52971_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52971u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510516 = 0x161E0EC0u;
    static constexpr ::std::uintptr_t kRva_Method_510517 = 0x161E0C70u;
    static constexpr ::std::uintptr_t kRva_Method_510518 = 0x161E0870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52971_TypeDefinitionIndex = 52971u;
#pragma pack(push, 1)
class Type_52971 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510516 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510516 { static constexpr ::std::uintptr_t rva = 0x161E0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510516"; using Fn = Fn_Method_510516; };
    ::System::Void Method_510516(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52971_METHOD_510516_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52971_METHOD_510516_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510517 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510517 { static constexpr ::std::uintptr_t rva = 0x161E0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510517"; using Fn = Fn_Method_510517; };
    static ::System::Void Method_510517(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52971_METHOD_510517_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52971_METHOD_510517_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510518 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510518 { static constexpr ::std::uintptr_t rva = 0x161E0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510518"; using Fn = Fn_Method_510518; };
    static ::System::Int32 Method_510518(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52971_METHOD_510518_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52971_METHOD_510518_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52971) == 0x10, "Type_52971 size mismatch");
UNITYSDK_DIAG_POP
