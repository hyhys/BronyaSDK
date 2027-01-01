#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52490_METHOD_421951_OFFSET UNITYSDK_OFFSET(0xBD8DEA0)
#define TYPE_52490_METHOD_421952_OFFSET UNITYSDK_OFFSET(0xBD8DC10)
#define TYPE_52490_METHOD_421953_OFFSET UNITYSDK_OFFSET(0xBD8D7E0)

namespace offsets {
struct Type_52490_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52490u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421951 = 0xBD8DEA0u;
    static constexpr ::std::uintptr_t kRva_Method_421952 = 0xBD8DC10u;
    static constexpr ::std::uintptr_t kRva_Method_421953 = 0xBD8D7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52490_TypeDefinitionIndex = 52490u;
#pragma pack(push, 1)
class Type_52490 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421951 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421951 { static constexpr ::std::uintptr_t rva = 0xBD8DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421951"; using Fn = Fn_Method_421951; };
    ::System::Void Method_421951(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52490_METHOD_421951_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52490_METHOD_421951_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421952 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421952 { static constexpr ::std::uintptr_t rva = 0xBD8DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421952"; using Fn = Fn_Method_421952; };
    static ::System::Void Method_421952(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52490_METHOD_421952_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52490_METHOD_421952_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421953 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421953 { static constexpr ::std::uintptr_t rva = 0xBD8D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421953"; using Fn = Fn_Method_421953; };
    static ::System::Int32 Method_421953(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52490_METHOD_421953_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52490_METHOD_421953_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52490) == 0x10, "Type_52490 size mismatch");
UNITYSDK_DIAG_POP
