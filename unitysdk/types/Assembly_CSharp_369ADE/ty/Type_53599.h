#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53599_METHOD_512403_OFFSET UNITYSDK_OFFSET(0x1631EF50)
#define TYPE_53599_METHOD_512404_OFFSET UNITYSDK_OFFSET(0x1631ED00)
#define TYPE_53599_METHOD_512405_OFFSET UNITYSDK_OFFSET(0x1631E900)

namespace offsets {
struct Type_53599_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53599u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512403 = 0x1631EF50u;
    static constexpr ::std::uintptr_t kRva_Method_512404 = 0x1631ED00u;
    static constexpr ::std::uintptr_t kRva_Method_512405 = 0x1631E900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53599_TypeDefinitionIndex = 53599u;
#pragma pack(push, 1)
class Type_53599 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512403 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512403 { static constexpr ::std::uintptr_t rva = 0x1631EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512403"; using Fn = Fn_Method_512403; };
    ::System::Void Method_512403(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53599_METHOD_512403_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53599_METHOD_512403_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512404 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512404 { static constexpr ::std::uintptr_t rva = 0x1631ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512404"; using Fn = Fn_Method_512404; };
    static ::System::Void Method_512404(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53599_METHOD_512404_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53599_METHOD_512404_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512405 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512405 { static constexpr ::std::uintptr_t rva = 0x1631E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512405"; using Fn = Fn_Method_512405; };
    static ::System::Int32 Method_512405(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53599_METHOD_512405_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53599_METHOD_512405_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53599) == 0x10, "Type_53599 size mismatch");
UNITYSDK_DIAG_POP
