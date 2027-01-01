#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53478_METHOD_512040_OFFSET UNITYSDK_OFFSET(0x162AB030)
#define TYPE_53478_METHOD_512041_OFFSET UNITYSDK_OFFSET(0x162AADE0)
#define TYPE_53478_METHOD_512042_OFFSET UNITYSDK_OFFSET(0x162AA9E0)

namespace offsets {
struct Type_53478_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53478u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512040 = 0x162AB030u;
    static constexpr ::std::uintptr_t kRva_Method_512041 = 0x162AADE0u;
    static constexpr ::std::uintptr_t kRva_Method_512042 = 0x162AA9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53478_TypeDefinitionIndex = 53478u;
#pragma pack(push, 1)
class Type_53478 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512040 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512040 { static constexpr ::std::uintptr_t rva = 0x162AB030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512040"; using Fn = Fn_Method_512040; };
    ::System::Void Method_512040(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53478_METHOD_512040_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53478_METHOD_512040_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512041 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512041 { static constexpr ::std::uintptr_t rva = 0x162AADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512041"; using Fn = Fn_Method_512041; };
    static ::System::Void Method_512041(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53478_METHOD_512041_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53478_METHOD_512041_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512042 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512042 { static constexpr ::std::uintptr_t rva = 0x162AA9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512042"; using Fn = Fn_Method_512042; };
    static ::System::Int32 Method_512042(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53478_METHOD_512042_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53478_METHOD_512042_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53478) == 0x10, "Type_53478 size mismatch");
UNITYSDK_DIAG_POP
