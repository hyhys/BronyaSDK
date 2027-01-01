#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52700_METHOD_467802_OFFSET UNITYSDK_OFFSET(0xC4DE970)
#define TYPE_52700_METHOD_467803_OFFSET UNITYSDK_OFFSET(0xC4DE6E0)
#define TYPE_52700_METHOD_467804_OFFSET UNITYSDK_OFFSET(0xC4DE2B0)

namespace offsets {
struct Type_52700_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52700u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467802 = 0xC4DE970u;
    static constexpr ::std::uintptr_t kRva_Method_467803 = 0xC4DE6E0u;
    static constexpr ::std::uintptr_t kRva_Method_467804 = 0xC4DE2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52700_TypeDefinitionIndex = 52700u;
#pragma pack(push, 1)
class Type_52700 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467802 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467802 { static constexpr ::std::uintptr_t rva = 0xC4DE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467802"; using Fn = Fn_Method_467802; };
    ::System::Void Method_467802(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52700_METHOD_467802_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52700_METHOD_467802_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467803 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467803 { static constexpr ::std::uintptr_t rva = 0xC4DE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467803"; using Fn = Fn_Method_467803; };
    static ::System::Void Method_467803(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52700_METHOD_467803_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52700_METHOD_467803_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467804 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467804 { static constexpr ::std::uintptr_t rva = 0xC4DE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467804"; using Fn = Fn_Method_467804; };
    static ::System::Int32 Method_467804(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52700_METHOD_467804_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52700_METHOD_467804_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52700) == 0x10, "Type_52700 size mismatch");
UNITYSDK_DIAG_POP
