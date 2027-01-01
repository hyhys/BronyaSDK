#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52849_METHOD_510105_OFFSET UNITYSDK_OFFSET(0x161A2140)
#define TYPE_52849_METHOD_510106_OFFSET UNITYSDK_OFFSET(0x161A1EF0)
#define TYPE_52849_METHOD_510107_OFFSET UNITYSDK_OFFSET(0x161A1AF0)

namespace offsets {
struct Type_52849_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52849u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510105 = 0x161A2140u;
    static constexpr ::std::uintptr_t kRva_Method_510106 = 0x161A1EF0u;
    static constexpr ::std::uintptr_t kRva_Method_510107 = 0x161A1AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52849_TypeDefinitionIndex = 52849u;
#pragma pack(push, 1)
class Type_52849 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510105 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510105 { static constexpr ::std::uintptr_t rva = 0x161A2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510105"; using Fn = Fn_Method_510105; };
    ::System::Void Method_510105(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52849_METHOD_510105_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52849_METHOD_510105_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510106 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510106 { static constexpr ::std::uintptr_t rva = 0x161A1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510106"; using Fn = Fn_Method_510106; };
    static ::System::Void Method_510106(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52849_METHOD_510106_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52849_METHOD_510106_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510107 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510107 { static constexpr ::std::uintptr_t rva = 0x161A1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510107"; using Fn = Fn_Method_510107; };
    static ::System::Int32 Method_510107(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52849_METHOD_510107_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52849_METHOD_510107_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52849) == 0x10, "Type_52849 size mismatch");
UNITYSDK_DIAG_POP
