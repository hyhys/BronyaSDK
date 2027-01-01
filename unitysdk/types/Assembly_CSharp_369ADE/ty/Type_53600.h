#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53600_METHOD_512406_OFFSET UNITYSDK_OFFSET(0x1631F5B0)
#define TYPE_53600_METHOD_512407_OFFSET UNITYSDK_OFFSET(0x1631F360)
#define TYPE_53600_METHOD_512408_OFFSET UNITYSDK_OFFSET(0x1631EF60)

namespace offsets {
struct Type_53600_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53600u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512406 = 0x1631F5B0u;
    static constexpr ::std::uintptr_t kRva_Method_512407 = 0x1631F360u;
    static constexpr ::std::uintptr_t kRva_Method_512408 = 0x1631EF60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53600_TypeDefinitionIndex = 53600u;
#pragma pack(push, 1)
class Type_53600 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512406 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512406 { static constexpr ::std::uintptr_t rva = 0x1631F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512406"; using Fn = Fn_Method_512406; };
    ::System::Void Method_512406(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53600_METHOD_512406_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53600_METHOD_512406_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512407 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512407 { static constexpr ::std::uintptr_t rva = 0x1631F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512407"; using Fn = Fn_Method_512407; };
    static ::System::Void Method_512407(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53600_METHOD_512407_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53600_METHOD_512407_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512408 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512408 { static constexpr ::std::uintptr_t rva = 0x1631EF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512408"; using Fn = Fn_Method_512408; };
    static ::System::Int32 Method_512408(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53600_METHOD_512408_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53600_METHOD_512408_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53600) == 0x10, "Type_53600 size mismatch");
UNITYSDK_DIAG_POP
