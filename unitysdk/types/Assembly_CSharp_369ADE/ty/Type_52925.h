#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52925_METHOD_510333_OFFSET UNITYSDK_OFFSET(0x161C04A0)
#define TYPE_52925_METHOD_510334_OFFSET UNITYSDK_OFFSET(0x161C0250)
#define TYPE_52925_METHOD_510335_OFFSET UNITYSDK_OFFSET(0x161BFE50)

namespace offsets {
struct Type_52925_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52925u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510333 = 0x161C04A0u;
    static constexpr ::std::uintptr_t kRva_Method_510334 = 0x161C0250u;
    static constexpr ::std::uintptr_t kRva_Method_510335 = 0x161BFE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52925_TypeDefinitionIndex = 52925u;
#pragma pack(push, 1)
class Type_52925 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510333 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510333 { static constexpr ::std::uintptr_t rva = 0x161C04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510333"; using Fn = Fn_Method_510333; };
    ::System::Void Method_510333(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52925_METHOD_510333_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52925_METHOD_510333_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510334 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510334 { static constexpr ::std::uintptr_t rva = 0x161C0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510334"; using Fn = Fn_Method_510334; };
    static ::System::Void Method_510334(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52925_METHOD_510334_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52925_METHOD_510334_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510335 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510335 { static constexpr ::std::uintptr_t rva = 0x161BFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510335"; using Fn = Fn_Method_510335; };
    static ::System::Int32 Method_510335(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52925_METHOD_510335_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52925_METHOD_510335_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52925) == 0x10, "Type_52925 size mismatch");
UNITYSDK_DIAG_POP
