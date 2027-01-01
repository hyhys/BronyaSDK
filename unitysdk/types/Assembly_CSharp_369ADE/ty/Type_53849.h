#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53849_METHOD_513169_OFFSET UNITYSDK_OFFSET(0x16388950)
#define TYPE_53849_METHOD_513170_OFFSET UNITYSDK_OFFSET(0x16388720)
#define TYPE_53849_METHOD_513171_OFFSET UNITYSDK_OFFSET(0x16388320)

namespace offsets {
struct Type_53849_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53849u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513169 = 0x16388950u;
    static constexpr ::std::uintptr_t kRva_Method_513170 = 0x16388720u;
    static constexpr ::std::uintptr_t kRva_Method_513171 = 0x16388320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53849_TypeDefinitionIndex = 53849u;
#pragma pack(push, 1)
class Type_53849 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513169 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513169 { static constexpr ::std::uintptr_t rva = 0x16388950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513169"; using Fn = Fn_Method_513169; };
    ::System::Void Method_513169(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53849_METHOD_513169_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53849_METHOD_513169_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513170 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513170 { static constexpr ::std::uintptr_t rva = 0x16388720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513170"; using Fn = Fn_Method_513170; };
    static ::System::Void Method_513170(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53849_METHOD_513170_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53849_METHOD_513170_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513171 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513171 { static constexpr ::std::uintptr_t rva = 0x16388320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513171"; using Fn = Fn_Method_513171; };
    static ::System::Int32 Method_513171(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53849_METHOD_513171_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53849_METHOD_513171_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53849) == 0x10, "Type_53849 size mismatch");
UNITYSDK_DIAG_POP
