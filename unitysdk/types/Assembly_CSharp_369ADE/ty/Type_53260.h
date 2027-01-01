#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53260_METHOD_511386_OFFSET UNITYSDK_OFFSET(0x16254770)
#define TYPE_53260_METHOD_511387_OFFSET UNITYSDK_OFFSET(0x16254540)
#define TYPE_53260_METHOD_511388_OFFSET UNITYSDK_OFFSET(0x16254140)

namespace offsets {
struct Type_53260_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53260u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511386 = 0x16254770u;
    static constexpr ::std::uintptr_t kRva_Method_511387 = 0x16254540u;
    static constexpr ::std::uintptr_t kRva_Method_511388 = 0x16254140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53260_TypeDefinitionIndex = 53260u;
#pragma pack(push, 1)
class Type_53260 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511386 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511386 { static constexpr ::std::uintptr_t rva = 0x16254770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511386"; using Fn = Fn_Method_511386; };
    ::System::Void Method_511386(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53260_METHOD_511386_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53260_METHOD_511386_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511387 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511387 { static constexpr ::std::uintptr_t rva = 0x16254540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511387"; using Fn = Fn_Method_511387; };
    static ::System::Void Method_511387(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53260_METHOD_511387_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53260_METHOD_511387_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511388 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511388 { static constexpr ::std::uintptr_t rva = 0x16254140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511388"; using Fn = Fn_Method_511388; };
    static ::System::Int32 Method_511388(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53260_METHOD_511388_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53260_METHOD_511388_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53260) == 0x10, "Type_53260 size mismatch");
UNITYSDK_DIAG_POP
