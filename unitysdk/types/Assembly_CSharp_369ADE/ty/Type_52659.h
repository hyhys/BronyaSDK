#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52659_METHOD_427802_OFFSET UNITYSDK_OFFSET(0xCC44B70)
#define TYPE_52659_METHOD_427803_OFFSET UNITYSDK_OFFSET(0xCC448E0)
#define TYPE_52659_METHOD_427804_OFFSET UNITYSDK_OFFSET(0xCC444B0)

namespace offsets {
struct Type_52659_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52659u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_427802 = 0xCC44B70u;
    static constexpr ::std::uintptr_t kRva_Method_427803 = 0xCC448E0u;
    static constexpr ::std::uintptr_t kRva_Method_427804 = 0xCC444B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52659_TypeDefinitionIndex = 52659u;
#pragma pack(push, 1)
class Type_52659 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_427802 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_427802 { static constexpr ::std::uintptr_t rva = 0xCC44B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427802"; using Fn = Fn_Method_427802; };
    ::System::Void Method_427802(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52659_METHOD_427802_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52659_METHOD_427802_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_427803 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427803 { static constexpr ::std::uintptr_t rva = 0xCC448E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427803"; using Fn = Fn_Method_427803; };
    static ::System::Void Method_427803(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52659_METHOD_427803_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52659_METHOD_427803_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_427804 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_427804 { static constexpr ::std::uintptr_t rva = 0xCC444B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_427804"; using Fn = Fn_Method_427804; };
    static ::System::Int32 Method_427804(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52659_METHOD_427804_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52659_METHOD_427804_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52659) == 0x10, "Type_52659 size mismatch");
UNITYSDK_DIAG_POP
