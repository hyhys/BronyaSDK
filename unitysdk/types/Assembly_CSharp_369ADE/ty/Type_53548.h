#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53548_METHOD_512250_OFFSET UNITYSDK_OFFSET(0x162C6D40)
#define TYPE_53548_METHOD_512251_OFFSET UNITYSDK_OFFSET(0x162C6AF0)
#define TYPE_53548_METHOD_512252_OFFSET UNITYSDK_OFFSET(0x162C66F0)

namespace offsets {
struct Type_53548_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53548u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512250 = 0x162C6D40u;
    static constexpr ::std::uintptr_t kRva_Method_512251 = 0x162C6AF0u;
    static constexpr ::std::uintptr_t kRva_Method_512252 = 0x162C66F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53548_TypeDefinitionIndex = 53548u;
#pragma pack(push, 1)
class Type_53548 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512250 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512250 { static constexpr ::std::uintptr_t rva = 0x162C6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512250"; using Fn = Fn_Method_512250; };
    ::System::Void Method_512250(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53548_METHOD_512250_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53548_METHOD_512250_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512251 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512251 { static constexpr ::std::uintptr_t rva = 0x162C6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512251"; using Fn = Fn_Method_512251; };
    static ::System::Void Method_512251(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53548_METHOD_512251_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53548_METHOD_512251_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512252 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512252 { static constexpr ::std::uintptr_t rva = 0x162C66F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512252"; using Fn = Fn_Method_512252; };
    static ::System::Int32 Method_512252(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53548_METHOD_512252_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53548_METHOD_512252_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53548) == 0x10, "Type_53548 size mismatch");
UNITYSDK_DIAG_POP
