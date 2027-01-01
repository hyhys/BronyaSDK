#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52716_METHOD_469812_OFFSET UNITYSDK_OFFSET(0xBF2D2E0)
#define TYPE_52716_METHOD_469813_OFFSET UNITYSDK_OFFSET(0xBF2D050)
#define TYPE_52716_METHOD_469814_OFFSET UNITYSDK_OFFSET(0xBF2CC20)

namespace offsets {
struct Type_52716_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52716u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469812 = 0xBF2D2E0u;
    static constexpr ::std::uintptr_t kRva_Method_469813 = 0xBF2D050u;
    static constexpr ::std::uintptr_t kRva_Method_469814 = 0xBF2CC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52716_TypeDefinitionIndex = 52716u;
#pragma pack(push, 1)
class Type_52716 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469812 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469812 { static constexpr ::std::uintptr_t rva = 0xBF2D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469812"; using Fn = Fn_Method_469812; };
    ::System::Void Method_469812(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52716_METHOD_469812_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52716_METHOD_469812_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469813 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469813 { static constexpr ::std::uintptr_t rva = 0xBF2D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469813"; using Fn = Fn_Method_469813; };
    static ::System::Void Method_469813(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52716_METHOD_469813_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52716_METHOD_469813_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469814 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469814 { static constexpr ::std::uintptr_t rva = 0xBF2CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469814"; using Fn = Fn_Method_469814; };
    static ::System::Int32 Method_469814(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52716_METHOD_469814_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52716_METHOD_469814_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52716) == 0x10, "Type_52716 size mismatch");
UNITYSDK_DIAG_POP
