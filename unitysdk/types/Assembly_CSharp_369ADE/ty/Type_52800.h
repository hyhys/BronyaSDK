#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52800_METHOD_509958_OFFSET UNITYSDK_OFFSET(0x1618EAC0)
#define TYPE_52800_METHOD_509959_OFFSET UNITYSDK_OFFSET(0x1618E870)
#define TYPE_52800_METHOD_509960_OFFSET UNITYSDK_OFFSET(0x1618E470)

namespace offsets {
struct Type_52800_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52800u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509958 = 0x1618EAC0u;
    static constexpr ::std::uintptr_t kRva_Method_509959 = 0x1618E870u;
    static constexpr ::std::uintptr_t kRva_Method_509960 = 0x1618E470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52800_TypeDefinitionIndex = 52800u;
#pragma pack(push, 1)
class Type_52800 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509958 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509958 { static constexpr ::std::uintptr_t rva = 0x1618EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509958"; using Fn = Fn_Method_509958; };
    ::System::Void Method_509958(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52800_METHOD_509958_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52800_METHOD_509958_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509959 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509959 { static constexpr ::std::uintptr_t rva = 0x1618E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509959"; using Fn = Fn_Method_509959; };
    static ::System::Void Method_509959(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52800_METHOD_509959_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52800_METHOD_509959_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509960 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509960 { static constexpr ::std::uintptr_t rva = 0x1618E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509960"; using Fn = Fn_Method_509960; };
    static ::System::Int32 Method_509960(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52800_METHOD_509960_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52800_METHOD_509960_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52800) == 0x10, "Type_52800 size mismatch");
UNITYSDK_DIAG_POP
