#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53114_METHOD_510948_OFFSET UNITYSDK_OFFSET(0x1621A9C0)
#define TYPE_53114_METHOD_510949_OFFSET UNITYSDK_OFFSET(0x1621A770)
#define TYPE_53114_METHOD_510950_OFFSET UNITYSDK_OFFSET(0x1621A370)

namespace offsets {
struct Type_53114_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53114u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510948 = 0x1621A9C0u;
    static constexpr ::std::uintptr_t kRva_Method_510949 = 0x1621A770u;
    static constexpr ::std::uintptr_t kRva_Method_510950 = 0x1621A370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53114_TypeDefinitionIndex = 53114u;
#pragma pack(push, 1)
class Type_53114 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510948 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510948 { static constexpr ::std::uintptr_t rva = 0x1621A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510948"; using Fn = Fn_Method_510948; };
    ::System::Void Method_510948(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53114_METHOD_510948_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53114_METHOD_510948_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510949 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510949 { static constexpr ::std::uintptr_t rva = 0x1621A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510949"; using Fn = Fn_Method_510949; };
    static ::System::Void Method_510949(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53114_METHOD_510949_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53114_METHOD_510949_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510950 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510950 { static constexpr ::std::uintptr_t rva = 0x1621A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510950"; using Fn = Fn_Method_510950; };
    static ::System::Int32 Method_510950(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53114_METHOD_510950_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53114_METHOD_510950_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53114) == 0x10, "Type_53114 size mismatch");
UNITYSDK_DIAG_POP
