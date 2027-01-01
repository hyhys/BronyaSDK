#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53003_METHOD_510612_OFFSET UNITYSDK_OFFSET(0x161EE0C0)
#define TYPE_53003_METHOD_510613_OFFSET UNITYSDK_OFFSET(0x161EDE70)
#define TYPE_53003_METHOD_510614_OFFSET UNITYSDK_OFFSET(0x161EDA70)

namespace offsets {
struct Type_53003_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53003u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510612 = 0x161EE0C0u;
    static constexpr ::std::uintptr_t kRva_Method_510613 = 0x161EDE70u;
    static constexpr ::std::uintptr_t kRva_Method_510614 = 0x161EDA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53003_TypeDefinitionIndex = 53003u;
#pragma pack(push, 1)
class Type_53003 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510612 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510612 { static constexpr ::std::uintptr_t rva = 0x161EE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510612"; using Fn = Fn_Method_510612; };
    ::System::Void Method_510612(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53003_METHOD_510612_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53003_METHOD_510612_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510613 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510613 { static constexpr ::std::uintptr_t rva = 0x161EDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510613"; using Fn = Fn_Method_510613; };
    static ::System::Void Method_510613(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53003_METHOD_510613_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53003_METHOD_510613_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510614 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510614 { static constexpr ::std::uintptr_t rva = 0x161EDA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510614"; using Fn = Fn_Method_510614; };
    static ::System::Int32 Method_510614(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53003_METHOD_510614_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53003_METHOD_510614_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53003) == 0x10, "Type_53003 size mismatch");
UNITYSDK_DIAG_POP
