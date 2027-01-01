#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53338_METHOD_511620_OFFSET UNITYSDK_OFFSET(0x162736B0)
#define TYPE_53338_METHOD_511621_OFFSET UNITYSDK_OFFSET(0x16273460)
#define TYPE_53338_METHOD_511622_OFFSET UNITYSDK_OFFSET(0x16273060)

namespace offsets {
struct Type_53338_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53338u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511620 = 0x162736B0u;
    static constexpr ::std::uintptr_t kRva_Method_511621 = 0x16273460u;
    static constexpr ::std::uintptr_t kRva_Method_511622 = 0x16273060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53338_TypeDefinitionIndex = 53338u;
#pragma pack(push, 1)
class Type_53338 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511620 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511620 { static constexpr ::std::uintptr_t rva = 0x162736B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511620"; using Fn = Fn_Method_511620; };
    ::System::Void Method_511620(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53338_METHOD_511620_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53338_METHOD_511620_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511621 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511621 { static constexpr ::std::uintptr_t rva = 0x16273460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511621"; using Fn = Fn_Method_511621; };
    static ::System::Void Method_511621(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53338_METHOD_511621_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53338_METHOD_511621_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511622 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511622 { static constexpr ::std::uintptr_t rva = 0x16273060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511622"; using Fn = Fn_Method_511622; };
    static ::System::Int32 Method_511622(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53338_METHOD_511622_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53338_METHOD_511622_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53338) == 0x10, "Type_53338 size mismatch");
UNITYSDK_DIAG_POP
