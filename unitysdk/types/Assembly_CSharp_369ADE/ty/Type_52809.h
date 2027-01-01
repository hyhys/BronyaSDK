#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52809_METHOD_509985_OFFSET UNITYSDK_OFFSET(0x161923C0)
#define TYPE_52809_METHOD_509986_OFFSET UNITYSDK_OFFSET(0x16192190)
#define TYPE_52809_METHOD_509987_OFFSET UNITYSDK_OFFSET(0x16191D90)

namespace offsets {
struct Type_52809_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52809u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509985 = 0x161923C0u;
    static constexpr ::std::uintptr_t kRva_Method_509986 = 0x16192190u;
    static constexpr ::std::uintptr_t kRva_Method_509987 = 0x16191D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52809_TypeDefinitionIndex = 52809u;
#pragma pack(push, 1)
class Type_52809 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509985 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509985 { static constexpr ::std::uintptr_t rva = 0x161923C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509985"; using Fn = Fn_Method_509985; };
    ::System::Void Method_509985(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52809_METHOD_509985_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52809_METHOD_509985_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509986 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509986 { static constexpr ::std::uintptr_t rva = 0x16192190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509986"; using Fn = Fn_Method_509986; };
    static ::System::Void Method_509986(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52809_METHOD_509986_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52809_METHOD_509986_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509987 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509987 { static constexpr ::std::uintptr_t rva = 0x16191D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509987"; using Fn = Fn_Method_509987; };
    static ::System::Int32 Method_509987(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52809_METHOD_509987_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52809_METHOD_509987_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52809) == 0x10, "Type_52809 size mismatch");
UNITYSDK_DIAG_POP
