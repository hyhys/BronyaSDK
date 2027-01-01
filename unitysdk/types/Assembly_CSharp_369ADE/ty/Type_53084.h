#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53084_METHOD_510858_OFFSET UNITYSDK_OFFSET(0x1620EB40)
#define TYPE_53084_METHOD_510859_OFFSET UNITYSDK_OFFSET(0x1620E8F0)
#define TYPE_53084_METHOD_510860_OFFSET UNITYSDK_OFFSET(0x1620E4F0)

namespace offsets {
struct Type_53084_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53084u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510858 = 0x1620EB40u;
    static constexpr ::std::uintptr_t kRva_Method_510859 = 0x1620E8F0u;
    static constexpr ::std::uintptr_t kRva_Method_510860 = 0x1620E4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53084_TypeDefinitionIndex = 53084u;
#pragma pack(push, 1)
class Type_53084 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510858 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510858 { static constexpr ::std::uintptr_t rva = 0x1620EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510858"; using Fn = Fn_Method_510858; };
    ::System::Void Method_510858(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53084_METHOD_510858_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53084_METHOD_510858_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510859 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510859 { static constexpr ::std::uintptr_t rva = 0x1620E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510859"; using Fn = Fn_Method_510859; };
    static ::System::Void Method_510859(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53084_METHOD_510859_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53084_METHOD_510859_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510860 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510860 { static constexpr ::std::uintptr_t rva = 0x1620E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510860"; using Fn = Fn_Method_510860; };
    static ::System::Int32 Method_510860(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53084_METHOD_510860_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53084_METHOD_510860_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53084) == 0x10, "Type_53084 size mismatch");
UNITYSDK_DIAG_POP
