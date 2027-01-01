#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52948_METHOD_510402_OFFSET UNITYSDK_OFFSET(0x161C9740)
#define TYPE_52948_METHOD_510403_OFFSET UNITYSDK_OFFSET(0x161C94F0)
#define TYPE_52948_METHOD_510404_OFFSET UNITYSDK_OFFSET(0x161C90F0)

namespace offsets {
struct Type_52948_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52948u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510402 = 0x161C9740u;
    static constexpr ::std::uintptr_t kRva_Method_510403 = 0x161C94F0u;
    static constexpr ::std::uintptr_t kRva_Method_510404 = 0x161C90F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52948_TypeDefinitionIndex = 52948u;
#pragma pack(push, 1)
class Type_52948 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510402 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510402 { static constexpr ::std::uintptr_t rva = 0x161C9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510402"; using Fn = Fn_Method_510402; };
    ::System::Void Method_510402(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52948_METHOD_510402_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52948_METHOD_510402_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510403 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510403 { static constexpr ::std::uintptr_t rva = 0x161C94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510403"; using Fn = Fn_Method_510403; };
    static ::System::Void Method_510403(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52948_METHOD_510403_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52948_METHOD_510403_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510404 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510404 { static constexpr ::std::uintptr_t rva = 0x161C90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510404"; using Fn = Fn_Method_510404; };
    static ::System::Int32 Method_510404(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52948_METHOD_510404_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52948_METHOD_510404_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52948) == 0x10, "Type_52948 size mismatch");
UNITYSDK_DIAG_POP
