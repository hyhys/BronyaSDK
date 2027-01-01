#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52587_METHOD_422242_OFFSET UNITYSDK_OFFSET(0xC728280)
#define TYPE_52587_METHOD_422243_OFFSET UNITYSDK_OFFSET(0xC727FF0)
#define TYPE_52587_METHOD_422244_OFFSET UNITYSDK_OFFSET(0xC727BC0)

namespace offsets {
struct Type_52587_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52587u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422242 = 0xC728280u;
    static constexpr ::std::uintptr_t kRva_Method_422243 = 0xC727FF0u;
    static constexpr ::std::uintptr_t kRva_Method_422244 = 0xC727BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52587_TypeDefinitionIndex = 52587u;
#pragma pack(push, 1)
class Type_52587 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422242 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422242 { static constexpr ::std::uintptr_t rva = 0xC728280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422242"; using Fn = Fn_Method_422242; };
    ::System::Void Method_422242(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52587_METHOD_422242_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52587_METHOD_422242_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422243 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422243 { static constexpr ::std::uintptr_t rva = 0xC727FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422243"; using Fn = Fn_Method_422243; };
    static ::System::Void Method_422243(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52587_METHOD_422243_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52587_METHOD_422243_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422244 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422244 { static constexpr ::std::uintptr_t rva = 0xC727BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422244"; using Fn = Fn_Method_422244; };
    static ::System::Int32 Method_422244(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52587_METHOD_422244_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52587_METHOD_422244_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52587) == 0x10, "Type_52587 size mismatch");
UNITYSDK_DIAG_POP
