#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53194_METHOD_511188_OFFSET UNITYSDK_OFFSET(0x1623A5A0)
#define TYPE_53194_METHOD_511189_OFFSET UNITYSDK_OFFSET(0x1623A350)
#define TYPE_53194_METHOD_511190_OFFSET UNITYSDK_OFFSET(0x16239F50)

namespace offsets {
struct Type_53194_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53194u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511188 = 0x1623A5A0u;
    static constexpr ::std::uintptr_t kRva_Method_511189 = 0x1623A350u;
    static constexpr ::std::uintptr_t kRva_Method_511190 = 0x16239F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53194_TypeDefinitionIndex = 53194u;
#pragma pack(push, 1)
class Type_53194 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511188 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511188 { static constexpr ::std::uintptr_t rva = 0x1623A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511188"; using Fn = Fn_Method_511188; };
    ::System::Void Method_511188(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53194_METHOD_511188_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53194_METHOD_511188_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511189 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511189 { static constexpr ::std::uintptr_t rva = 0x1623A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511189"; using Fn = Fn_Method_511189; };
    static ::System::Void Method_511189(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53194_METHOD_511189_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53194_METHOD_511189_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511190 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511190 { static constexpr ::std::uintptr_t rva = 0x16239F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511190"; using Fn = Fn_Method_511190; };
    static ::System::Int32 Method_511190(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53194_METHOD_511190_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53194_METHOD_511190_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53194) == 0x10, "Type_53194 size mismatch");
UNITYSDK_DIAG_POP
