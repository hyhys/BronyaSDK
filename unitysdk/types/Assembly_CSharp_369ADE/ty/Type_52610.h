#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52610_METHOD_422311_OFFSET UNITYSDK_OFFSET(0xC16B4A0)
#define TYPE_52610_METHOD_422312_OFFSET UNITYSDK_OFFSET(0xC16B210)
#define TYPE_52610_METHOD_422313_OFFSET UNITYSDK_OFFSET(0xC16ADE0)

namespace offsets {
struct Type_52610_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52610u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422311 = 0xC16B4A0u;
    static constexpr ::std::uintptr_t kRva_Method_422312 = 0xC16B210u;
    static constexpr ::std::uintptr_t kRva_Method_422313 = 0xC16ADE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52610_TypeDefinitionIndex = 52610u;
#pragma pack(push, 1)
class Type_52610 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422311 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422311 { static constexpr ::std::uintptr_t rva = 0xC16B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422311"; using Fn = Fn_Method_422311; };
    ::System::Void Method_422311(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52610_METHOD_422311_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52610_METHOD_422311_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422312 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422312 { static constexpr ::std::uintptr_t rva = 0xC16B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422312"; using Fn = Fn_Method_422312; };
    static ::System::Void Method_422312(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52610_METHOD_422312_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52610_METHOD_422312_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422313 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422313 { static constexpr ::std::uintptr_t rva = 0xC16ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422313"; using Fn = Fn_Method_422313; };
    static ::System::Int32 Method_422313(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52610_METHOD_422313_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52610_METHOD_422313_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52610) == 0x10, "Type_52610 size mismatch");
UNITYSDK_DIAG_POP
