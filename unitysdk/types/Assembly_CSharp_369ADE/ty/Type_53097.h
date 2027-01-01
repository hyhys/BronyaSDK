#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53097_METHOD_510897_OFFSET UNITYSDK_OFFSET(0x16213E20)
#define TYPE_53097_METHOD_510898_OFFSET UNITYSDK_OFFSET(0x16213BD0)
#define TYPE_53097_METHOD_510899_OFFSET UNITYSDK_OFFSET(0x162137D0)

namespace offsets {
struct Type_53097_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53097u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510897 = 0x16213E20u;
    static constexpr ::std::uintptr_t kRva_Method_510898 = 0x16213BD0u;
    static constexpr ::std::uintptr_t kRva_Method_510899 = 0x162137D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53097_TypeDefinitionIndex = 53097u;
#pragma pack(push, 1)
class Type_53097 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510897 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510897 { static constexpr ::std::uintptr_t rva = 0x16213E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510897"; using Fn = Fn_Method_510897; };
    ::System::Void Method_510897(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53097_METHOD_510897_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53097_METHOD_510897_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510898 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510898 { static constexpr ::std::uintptr_t rva = 0x16213BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510898"; using Fn = Fn_Method_510898; };
    static ::System::Void Method_510898(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53097_METHOD_510898_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53097_METHOD_510898_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510899 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510899 { static constexpr ::std::uintptr_t rva = 0x162137D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510899"; using Fn = Fn_Method_510899; };
    static ::System::Int32 Method_510899(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53097_METHOD_510899_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53097_METHOD_510899_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53097) == 0x10, "Type_53097 size mismatch");
UNITYSDK_DIAG_POP
