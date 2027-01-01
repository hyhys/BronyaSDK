#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52721_METHOD_469827_OFFSET UNITYSDK_OFFSET(0x16F07380)
#define TYPE_52721_METHOD_469828_OFFSET UNITYSDK_OFFSET(0x16F070F0)
#define TYPE_52721_METHOD_469829_OFFSET UNITYSDK_OFFSET(0x16F06CC0)

namespace offsets {
struct Type_52721_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52721u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469827 = 0x16F07380u;
    static constexpr ::std::uintptr_t kRva_Method_469828 = 0x16F070F0u;
    static constexpr ::std::uintptr_t kRva_Method_469829 = 0x16F06CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52721_TypeDefinitionIndex = 52721u;
#pragma pack(push, 1)
class Type_52721 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469827 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469827 { static constexpr ::std::uintptr_t rva = 0x16F07380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469827"; using Fn = Fn_Method_469827; };
    ::System::Void Method_469827(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52721_METHOD_469827_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52721_METHOD_469827_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469828 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469828 { static constexpr ::std::uintptr_t rva = 0x16F070F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469828"; using Fn = Fn_Method_469828; };
    static ::System::Void Method_469828(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52721_METHOD_469828_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52721_METHOD_469828_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469829 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469829 { static constexpr ::std::uintptr_t rva = 0x16F06CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469829"; using Fn = Fn_Method_469829; };
    static ::System::Int32 Method_469829(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52721_METHOD_469829_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52721_METHOD_469829_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52721) == 0x10, "Type_52721 size mismatch");
UNITYSDK_DIAG_POP
