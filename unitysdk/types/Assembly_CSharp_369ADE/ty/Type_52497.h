#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52497_METHOD_421972_OFFSET UNITYSDK_OFFSET(0x11697800)
#define TYPE_52497_METHOD_421973_OFFSET UNITYSDK_OFFSET(0x11697570)
#define TYPE_52497_METHOD_421974_OFFSET UNITYSDK_OFFSET(0x11697140)

namespace offsets {
struct Type_52497_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52497u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421972 = 0x11697800u;
    static constexpr ::std::uintptr_t kRva_Method_421973 = 0x11697570u;
    static constexpr ::std::uintptr_t kRva_Method_421974 = 0x11697140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52497_TypeDefinitionIndex = 52497u;
#pragma pack(push, 1)
class Type_52497 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421972 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421972 { static constexpr ::std::uintptr_t rva = 0x11697800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421972"; using Fn = Fn_Method_421972; };
    ::System::Void Method_421972(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52497_METHOD_421972_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52497_METHOD_421972_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421973 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421973 { static constexpr ::std::uintptr_t rva = 0x11697570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421973"; using Fn = Fn_Method_421973; };
    static ::System::Void Method_421973(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52497_METHOD_421973_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52497_METHOD_421973_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421974 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421974 { static constexpr ::std::uintptr_t rva = 0x11697140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421974"; using Fn = Fn_Method_421974; };
    static ::System::Int32 Method_421974(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52497_METHOD_421974_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52497_METHOD_421974_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52497) == 0x10, "Type_52497 size mismatch");
UNITYSDK_DIAG_POP
