#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53348_METHOD_511650_OFFSET UNITYSDK_OFFSET(0x16277670)
#define TYPE_53348_METHOD_511651_OFFSET UNITYSDK_OFFSET(0x16277420)
#define TYPE_53348_METHOD_511652_OFFSET UNITYSDK_OFFSET(0x16277020)

namespace offsets {
struct Type_53348_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511650 = 0x16277670u;
    static constexpr ::std::uintptr_t kRva_Method_511651 = 0x16277420u;
    static constexpr ::std::uintptr_t kRva_Method_511652 = 0x16277020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53348_TypeDefinitionIndex = 53348u;
#pragma pack(push, 1)
class Type_53348 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511650 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511650 { static constexpr ::std::uintptr_t rva = 0x16277670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511650"; using Fn = Fn_Method_511650; };
    ::System::Void Method_511650(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53348_METHOD_511650_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53348_METHOD_511650_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511651 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511651 { static constexpr ::std::uintptr_t rva = 0x16277420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511651"; using Fn = Fn_Method_511651; };
    static ::System::Void Method_511651(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53348_METHOD_511651_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53348_METHOD_511651_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511652 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511652 { static constexpr ::std::uintptr_t rva = 0x16277020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511652"; using Fn = Fn_Method_511652; };
    static ::System::Int32 Method_511652(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53348_METHOD_511652_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53348_METHOD_511652_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53348) == 0x10, "Type_53348 size mismatch");
UNITYSDK_DIAG_POP
