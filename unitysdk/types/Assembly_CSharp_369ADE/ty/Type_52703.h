#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52703_METHOD_467811_OFFSET UNITYSDK_OFFSET(0xC192B00)
#define TYPE_52703_METHOD_467812_OFFSET UNITYSDK_OFFSET(0xC192870)
#define TYPE_52703_METHOD_467813_OFFSET UNITYSDK_OFFSET(0xC192440)

namespace offsets {
struct Type_52703_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52703u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467811 = 0xC192B00u;
    static constexpr ::std::uintptr_t kRva_Method_467812 = 0xC192870u;
    static constexpr ::std::uintptr_t kRva_Method_467813 = 0xC192440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52703_TypeDefinitionIndex = 52703u;
#pragma pack(push, 1)
class Type_52703 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467811 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467811 { static constexpr ::std::uintptr_t rva = 0xC192B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467811"; using Fn = Fn_Method_467811; };
    ::System::Void Method_467811(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52703_METHOD_467811_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52703_METHOD_467811_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467812 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467812 { static constexpr ::std::uintptr_t rva = 0xC192870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467812"; using Fn = Fn_Method_467812; };
    static ::System::Void Method_467812(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52703_METHOD_467812_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52703_METHOD_467812_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467813 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467813 { static constexpr ::std::uintptr_t rva = 0xC192440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467813"; using Fn = Fn_Method_467813; };
    static ::System::Int32 Method_467813(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52703_METHOD_467813_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52703_METHOD_467813_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52703) == 0x10, "Type_52703 size mismatch");
UNITYSDK_DIAG_POP
