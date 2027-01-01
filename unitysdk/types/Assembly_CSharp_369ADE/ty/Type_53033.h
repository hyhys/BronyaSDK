#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53033_METHOD_510702_OFFSET UNITYSDK_OFFSET(0x161F9F00)
#define TYPE_53033_METHOD_510703_OFFSET UNITYSDK_OFFSET(0x161F9CB0)
#define TYPE_53033_METHOD_510704_OFFSET UNITYSDK_OFFSET(0x161F98B0)

namespace offsets {
struct Type_53033_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510702 = 0x161F9F00u;
    static constexpr ::std::uintptr_t kRva_Method_510703 = 0x161F9CB0u;
    static constexpr ::std::uintptr_t kRva_Method_510704 = 0x161F98B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53033_TypeDefinitionIndex = 53033u;
#pragma pack(push, 1)
class Type_53033 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510702 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510702 { static constexpr ::std::uintptr_t rva = 0x161F9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510702"; using Fn = Fn_Method_510702; };
    ::System::Void Method_510702(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53033_METHOD_510702_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53033_METHOD_510702_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510703 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510703 { static constexpr ::std::uintptr_t rva = 0x161F9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510703"; using Fn = Fn_Method_510703; };
    static ::System::Void Method_510703(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53033_METHOD_510703_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53033_METHOD_510703_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510704 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510704 { static constexpr ::std::uintptr_t rva = 0x161F98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510704"; using Fn = Fn_Method_510704; };
    static ::System::Int32 Method_510704(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53033_METHOD_510704_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53033_METHOD_510704_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53033) == 0x10, "Type_53033 size mismatch");
UNITYSDK_DIAG_POP
