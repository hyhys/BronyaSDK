#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53407_METHOD_511827_OFFSET UNITYSDK_OFFSET(0x1628ED10)
#define TYPE_53407_METHOD_511828_OFFSET UNITYSDK_OFFSET(0x1628EAE0)
#define TYPE_53407_METHOD_511829_OFFSET UNITYSDK_OFFSET(0x1628E6E0)

namespace offsets {
struct Type_53407_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53407u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511827 = 0x1628ED10u;
    static constexpr ::std::uintptr_t kRva_Method_511828 = 0x1628EAE0u;
    static constexpr ::std::uintptr_t kRva_Method_511829 = 0x1628E6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53407_TypeDefinitionIndex = 53407u;
#pragma pack(push, 1)
class Type_53407 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511827 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511827 { static constexpr ::std::uintptr_t rva = 0x1628ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511827"; using Fn = Fn_Method_511827; };
    ::System::Void Method_511827(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53407_METHOD_511827_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53407_METHOD_511827_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511828 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511828 { static constexpr ::std::uintptr_t rva = 0x1628EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511828"; using Fn = Fn_Method_511828; };
    static ::System::Void Method_511828(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53407_METHOD_511828_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53407_METHOD_511828_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511829 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511829 { static constexpr ::std::uintptr_t rva = 0x1628E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511829"; using Fn = Fn_Method_511829; };
    static ::System::Int32 Method_511829(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53407_METHOD_511829_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53407_METHOD_511829_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53407) == 0x10, "Type_53407 size mismatch");
UNITYSDK_DIAG_POP
