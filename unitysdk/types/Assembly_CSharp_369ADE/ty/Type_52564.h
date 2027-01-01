#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52564_METHOD_422173_OFFSET UNITYSDK_OFFSET(0x16F1B4B0)
#define TYPE_52564_METHOD_422174_OFFSET UNITYSDK_OFFSET(0x16F1B220)
#define TYPE_52564_METHOD_422175_OFFSET UNITYSDK_OFFSET(0x16F1ADF0)

namespace offsets {
struct Type_52564_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52564u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422173 = 0x16F1B4B0u;
    static constexpr ::std::uintptr_t kRva_Method_422174 = 0x16F1B220u;
    static constexpr ::std::uintptr_t kRva_Method_422175 = 0x16F1ADF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52564_TypeDefinitionIndex = 52564u;
#pragma pack(push, 1)
class Type_52564 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422173 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422173 { static constexpr ::std::uintptr_t rva = 0x16F1B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422173"; using Fn = Fn_Method_422173; };
    ::System::Void Method_422173(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52564_METHOD_422173_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52564_METHOD_422173_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422174 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422174 { static constexpr ::std::uintptr_t rva = 0x16F1B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422174"; using Fn = Fn_Method_422174; };
    static ::System::Void Method_422174(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52564_METHOD_422174_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52564_METHOD_422174_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422175 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422175 { static constexpr ::std::uintptr_t rva = 0x16F1ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422175"; using Fn = Fn_Method_422175; };
    static ::System::Int32 Method_422175(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52564_METHOD_422175_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52564_METHOD_422175_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52564) == 0x10, "Type_52564 size mismatch");
UNITYSDK_DIAG_POP
