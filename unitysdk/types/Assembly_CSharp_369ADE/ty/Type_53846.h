#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53846_METHOD_513160_OFFSET UNITYSDK_OFFSET(0x16387690)
#define TYPE_53846_METHOD_513161_OFFSET UNITYSDK_OFFSET(0x16387460)
#define TYPE_53846_METHOD_513162_OFFSET UNITYSDK_OFFSET(0x16387060)

namespace offsets {
struct Type_53846_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53846u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513160 = 0x16387690u;
    static constexpr ::std::uintptr_t kRva_Method_513161 = 0x16387460u;
    static constexpr ::std::uintptr_t kRva_Method_513162 = 0x16387060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53846_TypeDefinitionIndex = 53846u;
#pragma pack(push, 1)
class Type_53846 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513160 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513160 { static constexpr ::std::uintptr_t rva = 0x16387690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513160"; using Fn = Fn_Method_513160; };
    ::System::Void Method_513160(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53846_METHOD_513160_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53846_METHOD_513160_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513161 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513161 { static constexpr ::std::uintptr_t rva = 0x16387460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513161"; using Fn = Fn_Method_513161; };
    static ::System::Void Method_513161(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53846_METHOD_513161_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53846_METHOD_513161_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513162 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513162 { static constexpr ::std::uintptr_t rva = 0x16387060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513162"; using Fn = Fn_Method_513162; };
    static ::System::Int32 Method_513162(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53846_METHOD_513162_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53846_METHOD_513162_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53846) == 0x10, "Type_53846 size mismatch");
UNITYSDK_DIAG_POP
