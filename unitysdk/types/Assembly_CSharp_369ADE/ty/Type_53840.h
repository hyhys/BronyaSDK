#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53840_METHOD_513142_OFFSET UNITYSDK_OFFSET(0x16385110)
#define TYPE_53840_METHOD_513143_OFFSET UNITYSDK_OFFSET(0x16384EE0)
#define TYPE_53840_METHOD_513144_OFFSET UNITYSDK_OFFSET(0x16384AE0)

namespace offsets {
struct Type_53840_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53840u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513142 = 0x16385110u;
    static constexpr ::std::uintptr_t kRva_Method_513143 = 0x16384EE0u;
    static constexpr ::std::uintptr_t kRva_Method_513144 = 0x16384AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53840_TypeDefinitionIndex = 53840u;
#pragma pack(push, 1)
class Type_53840 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513142 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513142 { static constexpr ::std::uintptr_t rva = 0x16385110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513142"; using Fn = Fn_Method_513142; };
    ::System::Void Method_513142(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53840_METHOD_513142_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53840_METHOD_513142_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513143 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513143 { static constexpr ::std::uintptr_t rva = 0x16384EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513143"; using Fn = Fn_Method_513143; };
    static ::System::Void Method_513143(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53840_METHOD_513143_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53840_METHOD_513143_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513144 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513144 { static constexpr ::std::uintptr_t rva = 0x16384AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513144"; using Fn = Fn_Method_513144; };
    static ::System::Int32 Method_513144(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53840_METHOD_513144_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53840_METHOD_513144_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53840) == 0x10, "Type_53840 size mismatch");
UNITYSDK_DIAG_POP
