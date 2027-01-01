#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52804_METHOD_509970_OFFSET UNITYSDK_OFFSET(0x16190400)
#define TYPE_52804_METHOD_509971_OFFSET UNITYSDK_OFFSET(0x161901B0)
#define TYPE_52804_METHOD_509972_OFFSET UNITYSDK_OFFSET(0x1618FDB0)

namespace offsets {
struct Type_52804_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509970 = 0x16190400u;
    static constexpr ::std::uintptr_t kRva_Method_509971 = 0x161901B0u;
    static constexpr ::std::uintptr_t kRva_Method_509972 = 0x1618FDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52804_TypeDefinitionIndex = 52804u;
#pragma pack(push, 1)
class Type_52804 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509970 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509970 { static constexpr ::std::uintptr_t rva = 0x16190400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509970"; using Fn = Fn_Method_509970; };
    ::System::Void Method_509970(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52804_METHOD_509970_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52804_METHOD_509970_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509971 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509971 { static constexpr ::std::uintptr_t rva = 0x161901B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509971"; using Fn = Fn_Method_509971; };
    static ::System::Void Method_509971(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52804_METHOD_509971_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52804_METHOD_509971_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509972 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509972 { static constexpr ::std::uintptr_t rva = 0x1618FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509972"; using Fn = Fn_Method_509972; };
    static ::System::Int32 Method_509972(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52804_METHOD_509972_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52804_METHOD_509972_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52804) == 0x10, "Type_52804 size mismatch");
UNITYSDK_DIAG_POP
