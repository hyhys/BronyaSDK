#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52638_METHOD_422395_OFFSET UNITYSDK_OFFSET(0xCE394B0)
#define TYPE_52638_METHOD_422396_OFFSET UNITYSDK_OFFSET(0xCE39220)
#define TYPE_52638_METHOD_422397_OFFSET UNITYSDK_OFFSET(0xCE38DF0)

namespace offsets {
struct Type_52638_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52638u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422395 = 0xCE394B0u;
    static constexpr ::std::uintptr_t kRva_Method_422396 = 0xCE39220u;
    static constexpr ::std::uintptr_t kRva_Method_422397 = 0xCE38DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52638_TypeDefinitionIndex = 52638u;
#pragma pack(push, 1)
class Type_52638 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422395 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422395 { static constexpr ::std::uintptr_t rva = 0xCE394B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422395"; using Fn = Fn_Method_422395; };
    ::System::Void Method_422395(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52638_METHOD_422395_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52638_METHOD_422395_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422396 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422396 { static constexpr ::std::uintptr_t rva = 0xCE39220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422396"; using Fn = Fn_Method_422396; };
    static ::System::Void Method_422396(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52638_METHOD_422396_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52638_METHOD_422396_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422397 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422397 { static constexpr ::std::uintptr_t rva = 0xCE38DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422397"; using Fn = Fn_Method_422397; };
    static ::System::Int32 Method_422397(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52638_METHOD_422397_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52638_METHOD_422397_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52638) == 0x10, "Type_52638 size mismatch");
UNITYSDK_DIAG_POP
