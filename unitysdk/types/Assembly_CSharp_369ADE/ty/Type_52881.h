#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52881_METHOD_510201_OFFSET UNITYSDK_OFFSET(0x161AEC80)
#define TYPE_52881_METHOD_510202_OFFSET UNITYSDK_OFFSET(0x161AEA30)
#define TYPE_52881_METHOD_510203_OFFSET UNITYSDK_OFFSET(0x161AE630)

namespace offsets {
struct Type_52881_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52881u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510201 = 0x161AEC80u;
    static constexpr ::std::uintptr_t kRva_Method_510202 = 0x161AEA30u;
    static constexpr ::std::uintptr_t kRva_Method_510203 = 0x161AE630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52881_TypeDefinitionIndex = 52881u;
#pragma pack(push, 1)
class Type_52881 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510201 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510201 { static constexpr ::std::uintptr_t rva = 0x161AEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510201"; using Fn = Fn_Method_510201; };
    ::System::Void Method_510201(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52881_METHOD_510201_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52881_METHOD_510201_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510202 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510202 { static constexpr ::std::uintptr_t rva = 0x161AEA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510202"; using Fn = Fn_Method_510202; };
    static ::System::Void Method_510202(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52881_METHOD_510202_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52881_METHOD_510202_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510203 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510203 { static constexpr ::std::uintptr_t rva = 0x161AE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510203"; using Fn = Fn_Method_510203; };
    static ::System::Int32 Method_510203(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52881_METHOD_510203_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52881_METHOD_510203_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52881) == 0x10, "Type_52881 size mismatch");
UNITYSDK_DIAG_POP
