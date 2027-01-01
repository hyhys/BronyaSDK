#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53587_METHOD_512367_OFFSET UNITYSDK_OFFSET(0x1631A330)
#define TYPE_53587_METHOD_512368_OFFSET UNITYSDK_OFFSET(0x1631A0E0)
#define TYPE_53587_METHOD_512369_OFFSET UNITYSDK_OFFSET(0x16319CE0)

namespace offsets {
struct Type_53587_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53587u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512367 = 0x1631A330u;
    static constexpr ::std::uintptr_t kRva_Method_512368 = 0x1631A0E0u;
    static constexpr ::std::uintptr_t kRva_Method_512369 = 0x16319CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53587_TypeDefinitionIndex = 53587u;
#pragma pack(push, 1)
class Type_53587 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512367 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512367 { static constexpr ::std::uintptr_t rva = 0x1631A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512367"; using Fn = Fn_Method_512367; };
    ::System::Void Method_512367(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53587_METHOD_512367_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53587_METHOD_512367_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512368 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512368 { static constexpr ::std::uintptr_t rva = 0x1631A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512368"; using Fn = Fn_Method_512368; };
    static ::System::Void Method_512368(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53587_METHOD_512368_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53587_METHOD_512368_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512369 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512369 { static constexpr ::std::uintptr_t rva = 0x16319CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512369"; using Fn = Fn_Method_512369; };
    static ::System::Int32 Method_512369(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53587_METHOD_512369_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53587_METHOD_512369_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53587) == 0x10, "Type_53587 size mismatch");
UNITYSDK_DIAG_POP
