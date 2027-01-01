#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52487_METHOD_421942_OFFSET UNITYSDK_OFFSET(0xD4811C0)
#define TYPE_52487_METHOD_421943_OFFSET UNITYSDK_OFFSET(0xD480F30)
#define TYPE_52487_METHOD_421944_OFFSET UNITYSDK_OFFSET(0xD480B00)

namespace offsets {
struct Type_52487_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52487u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_421942 = 0xD4811C0u;
    static constexpr ::std::uintptr_t kRva_Method_421943 = 0xD480F30u;
    static constexpr ::std::uintptr_t kRva_Method_421944 = 0xD480B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52487_TypeDefinitionIndex = 52487u;
#pragma pack(push, 1)
class Type_52487 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_421942 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_421942 { static constexpr ::std::uintptr_t rva = 0xD4811C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421942"; using Fn = Fn_Method_421942; };
    ::System::Void Method_421942(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52487_METHOD_421942_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52487_METHOD_421942_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_421943 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421943 { static constexpr ::std::uintptr_t rva = 0xD480F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421943"; using Fn = Fn_Method_421943; };
    static ::System::Void Method_421943(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52487_METHOD_421943_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52487_METHOD_421943_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_421944 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_421944 { static constexpr ::std::uintptr_t rva = 0xD480B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_421944"; using Fn = Fn_Method_421944; };
    static ::System::Int32 Method_421944(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52487_METHOD_421944_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52487_METHOD_421944_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52487) == 0x10, "Type_52487 size mismatch");
UNITYSDK_DIAG_POP
