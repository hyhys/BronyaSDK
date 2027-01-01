#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52597_METHOD_422272_OFFSET UNITYSDK_OFFSET(0xC7652E0)
#define TYPE_52597_METHOD_422273_OFFSET UNITYSDK_OFFSET(0xC765050)
#define TYPE_52597_METHOD_422274_OFFSET UNITYSDK_OFFSET(0xC764C20)

namespace offsets {
struct Type_52597_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52597u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422272 = 0xC7652E0u;
    static constexpr ::std::uintptr_t kRva_Method_422273 = 0xC765050u;
    static constexpr ::std::uintptr_t kRva_Method_422274 = 0xC764C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52597_TypeDefinitionIndex = 52597u;
#pragma pack(push, 1)
class Type_52597 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422272 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422272 { static constexpr ::std::uintptr_t rva = 0xC7652E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422272"; using Fn = Fn_Method_422272; };
    ::System::Void Method_422272(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52597_METHOD_422272_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52597_METHOD_422272_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422273 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422273 { static constexpr ::std::uintptr_t rva = 0xC765050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422273"; using Fn = Fn_Method_422273; };
    static ::System::Void Method_422273(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52597_METHOD_422273_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52597_METHOD_422273_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422274 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422274 { static constexpr ::std::uintptr_t rva = 0xC764C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422274"; using Fn = Fn_Method_422274; };
    static ::System::Int32 Method_422274(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52597_METHOD_422274_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52597_METHOD_422274_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52597) == 0x10, "Type_52597 size mismatch");
UNITYSDK_DIAG_POP
