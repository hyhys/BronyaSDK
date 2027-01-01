#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53072_METHOD_510819_OFFSET UNITYSDK_OFFSET(0x162096C0)
#define TYPE_53072_METHOD_510820_OFFSET UNITYSDK_OFFSET(0x16209470)
#define TYPE_53072_METHOD_510821_OFFSET UNITYSDK_OFFSET(0x16209070)

namespace offsets {
struct Type_53072_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53072u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510819 = 0x162096C0u;
    static constexpr ::std::uintptr_t kRva_Method_510820 = 0x16209470u;
    static constexpr ::std::uintptr_t kRva_Method_510821 = 0x16209070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53072_TypeDefinitionIndex = 53072u;
#pragma pack(push, 1)
class Type_53072 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510819 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510819 { static constexpr ::std::uintptr_t rva = 0x162096C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510819"; using Fn = Fn_Method_510819; };
    ::System::Void Method_510819(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53072_METHOD_510819_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53072_METHOD_510819_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510820 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510820 { static constexpr ::std::uintptr_t rva = 0x16209470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510820"; using Fn = Fn_Method_510820; };
    static ::System::Void Method_510820(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53072_METHOD_510820_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53072_METHOD_510820_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510821 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510821 { static constexpr ::std::uintptr_t rva = 0x16209070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510821"; using Fn = Fn_Method_510821; };
    static ::System::Int32 Method_510821(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53072_METHOD_510821_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53072_METHOD_510821_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53072) == 0x10, "Type_53072 size mismatch");
UNITYSDK_DIAG_POP
