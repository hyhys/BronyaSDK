#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53026_METHOD_510681_OFFSET UNITYSDK_OFFSET(0x161F72A0)
#define TYPE_53026_METHOD_510682_OFFSET UNITYSDK_OFFSET(0x161F7070)
#define TYPE_53026_METHOD_510683_OFFSET UNITYSDK_OFFSET(0x161F6C70)

namespace offsets {
struct Type_53026_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53026u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510681 = 0x161F72A0u;
    static constexpr ::std::uintptr_t kRva_Method_510682 = 0x161F7070u;
    static constexpr ::std::uintptr_t kRva_Method_510683 = 0x161F6C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53026_TypeDefinitionIndex = 53026u;
#pragma pack(push, 1)
class Type_53026 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510681 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510681 { static constexpr ::std::uintptr_t rva = 0x161F72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510681"; using Fn = Fn_Method_510681; };
    ::System::Void Method_510681(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53026_METHOD_510681_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53026_METHOD_510681_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510682 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510682 { static constexpr ::std::uintptr_t rva = 0x161F7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510682"; using Fn = Fn_Method_510682; };
    static ::System::Void Method_510682(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53026_METHOD_510682_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53026_METHOD_510682_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510683 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510683 { static constexpr ::std::uintptr_t rva = 0x161F6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510683"; using Fn = Fn_Method_510683; };
    static ::System::Int32 Method_510683(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53026_METHOD_510683_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53026_METHOD_510683_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53026) == 0x10, "Type_53026 size mismatch");
UNITYSDK_DIAG_POP
