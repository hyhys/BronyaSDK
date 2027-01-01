#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52813_METHOD_509997_OFFSET UNITYSDK_OFFSET(0x16195060)
#define TYPE_52813_METHOD_509998_OFFSET UNITYSDK_OFFSET(0x16194E10)
#define TYPE_52813_METHOD_509999_OFFSET UNITYSDK_OFFSET(0x16194A10)

namespace offsets {
struct Type_52813_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52813u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509997 = 0x16195060u;
    static constexpr ::std::uintptr_t kRva_Method_509998 = 0x16194E10u;
    static constexpr ::std::uintptr_t kRva_Method_509999 = 0x16194A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52813_TypeDefinitionIndex = 52813u;
#pragma pack(push, 1)
class Type_52813 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509997 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509997 { static constexpr ::std::uintptr_t rva = 0x16195060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509997"; using Fn = Fn_Method_509997; };
    ::System::Void Method_509997(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52813_METHOD_509997_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52813_METHOD_509997_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509998 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509998 { static constexpr ::std::uintptr_t rva = 0x16194E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509998"; using Fn = Fn_Method_509998; };
    static ::System::Void Method_509998(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52813_METHOD_509998_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52813_METHOD_509998_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509999 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509999 { static constexpr ::std::uintptr_t rva = 0x16194A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509999"; using Fn = Fn_Method_509999; };
    static ::System::Int32 Method_509999(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52813_METHOD_509999_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52813_METHOD_509999_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52813) == 0x10, "Type_52813 size mismatch");
UNITYSDK_DIAG_POP
