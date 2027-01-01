#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52978_METHOD_510537_OFFSET UNITYSDK_OFFSET(0x161E41C0)
#define TYPE_52978_METHOD_510538_OFFSET UNITYSDK_OFFSET(0x161E3F70)
#define TYPE_52978_METHOD_510539_OFFSET UNITYSDK_OFFSET(0x161E3B70)

namespace offsets {
struct Type_52978_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52978u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510537 = 0x161E41C0u;
    static constexpr ::std::uintptr_t kRva_Method_510538 = 0x161E3F70u;
    static constexpr ::std::uintptr_t kRva_Method_510539 = 0x161E3B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52978_TypeDefinitionIndex = 52978u;
#pragma pack(push, 1)
class Type_52978 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510537 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510537 { static constexpr ::std::uintptr_t rva = 0x161E41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510537"; using Fn = Fn_Method_510537; };
    ::System::Void Method_510537(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52978_METHOD_510537_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52978_METHOD_510537_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510538 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510538 { static constexpr ::std::uintptr_t rva = 0x161E3F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510538"; using Fn = Fn_Method_510538; };
    static ::System::Void Method_510538(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52978_METHOD_510538_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52978_METHOD_510538_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510539 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510539 { static constexpr ::std::uintptr_t rva = 0x161E3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510539"; using Fn = Fn_Method_510539; };
    static ::System::Int32 Method_510539(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52978_METHOD_510539_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52978_METHOD_510539_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52978) == 0x10, "Type_52978 size mismatch");
UNITYSDK_DIAG_POP
