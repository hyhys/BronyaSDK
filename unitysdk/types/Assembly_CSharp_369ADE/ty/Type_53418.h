#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53418_METHOD_511860_OFFSET UNITYSDK_OFFSET(0x16293330)
#define TYPE_53418_METHOD_511861_OFFSET UNITYSDK_OFFSET(0x162930E0)
#define TYPE_53418_METHOD_511862_OFFSET UNITYSDK_OFFSET(0x16292CE0)

namespace offsets {
struct Type_53418_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53418u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511860 = 0x16293330u;
    static constexpr ::std::uintptr_t kRva_Method_511861 = 0x162930E0u;
    static constexpr ::std::uintptr_t kRva_Method_511862 = 0x16292CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53418_TypeDefinitionIndex = 53418u;
#pragma pack(push, 1)
class Type_53418 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511860 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511860 { static constexpr ::std::uintptr_t rva = 0x16293330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511860"; using Fn = Fn_Method_511860; };
    ::System::Void Method_511860(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53418_METHOD_511860_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53418_METHOD_511860_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511861 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511861 { static constexpr ::std::uintptr_t rva = 0x162930E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511861"; using Fn = Fn_Method_511861; };
    static ::System::Void Method_511861(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53418_METHOD_511861_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53418_METHOD_511861_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511862 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511862 { static constexpr ::std::uintptr_t rva = 0x16292CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511862"; using Fn = Fn_Method_511862; };
    static ::System::Int32 Method_511862(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53418_METHOD_511862_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53418_METHOD_511862_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53418) == 0x10, "Type_53418 size mismatch");
UNITYSDK_DIAG_POP
