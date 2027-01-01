#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53105_METHOD_510921_OFFSET UNITYSDK_OFFSET(0x162170A0)
#define TYPE_53105_METHOD_510922_OFFSET UNITYSDK_OFFSET(0x16216E50)
#define TYPE_53105_METHOD_510923_OFFSET UNITYSDK_OFFSET(0x16216A50)

namespace offsets {
struct Type_53105_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510921 = 0x162170A0u;
    static constexpr ::std::uintptr_t kRva_Method_510922 = 0x16216E50u;
    static constexpr ::std::uintptr_t kRva_Method_510923 = 0x16216A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53105_TypeDefinitionIndex = 53105u;
#pragma pack(push, 1)
class Type_53105 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510921 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510921 { static constexpr ::std::uintptr_t rva = 0x162170A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510921"; using Fn = Fn_Method_510921; };
    ::System::Void Method_510921(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53105_METHOD_510921_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53105_METHOD_510921_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510922 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510922 { static constexpr ::std::uintptr_t rva = 0x16216E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510922"; using Fn = Fn_Method_510922; };
    static ::System::Void Method_510922(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53105_METHOD_510922_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53105_METHOD_510922_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510923 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510923 { static constexpr ::std::uintptr_t rva = 0x16216A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510923"; using Fn = Fn_Method_510923; };
    static ::System::Int32 Method_510923(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53105_METHOD_510923_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53105_METHOD_510923_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53105) == 0x10, "Type_53105 size mismatch");
UNITYSDK_DIAG_POP
