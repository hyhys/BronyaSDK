#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53819_METHOD_513079_OFFSET UNITYSDK_OFFSET(0x1637CCB0)
#define TYPE_53819_METHOD_513080_OFFSET UNITYSDK_OFFSET(0x1637CA60)
#define TYPE_53819_METHOD_513081_OFFSET UNITYSDK_OFFSET(0x1637C660)

namespace offsets {
struct Type_53819_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53819u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513079 = 0x1637CCB0u;
    static constexpr ::std::uintptr_t kRva_Method_513080 = 0x1637CA60u;
    static constexpr ::std::uintptr_t kRva_Method_513081 = 0x1637C660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53819_TypeDefinitionIndex = 53819u;
#pragma pack(push, 1)
class Type_53819 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513079 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513079 { static constexpr ::std::uintptr_t rva = 0x1637CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513079"; using Fn = Fn_Method_513079; };
    ::System::Void Method_513079(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53819_METHOD_513079_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53819_METHOD_513079_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513080 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513080 { static constexpr ::std::uintptr_t rva = 0x1637CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513080"; using Fn = Fn_Method_513080; };
    static ::System::Void Method_513080(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53819_METHOD_513080_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53819_METHOD_513080_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513081 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513081 { static constexpr ::std::uintptr_t rva = 0x1637C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513081"; using Fn = Fn_Method_513081; };
    static ::System::Int32 Method_513081(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53819_METHOD_513081_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53819_METHOD_513081_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53819) == 0x10, "Type_53819 size mismatch");
UNITYSDK_DIAG_POP
