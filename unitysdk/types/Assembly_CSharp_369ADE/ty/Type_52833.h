#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52833_METHOD_510057_OFFSET UNITYSDK_OFFSET(0x1619BB40)
#define TYPE_52833_METHOD_510058_OFFSET UNITYSDK_OFFSET(0x1619B8F0)
#define TYPE_52833_METHOD_510059_OFFSET UNITYSDK_OFFSET(0x1619B4F0)

namespace offsets {
struct Type_52833_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52833u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510057 = 0x1619BB40u;
    static constexpr ::std::uintptr_t kRva_Method_510058 = 0x1619B8F0u;
    static constexpr ::std::uintptr_t kRva_Method_510059 = 0x1619B4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52833_TypeDefinitionIndex = 52833u;
#pragma pack(push, 1)
class Type_52833 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510057 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510057 { static constexpr ::std::uintptr_t rva = 0x1619BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510057"; using Fn = Fn_Method_510057; };
    ::System::Void Method_510057(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52833_METHOD_510057_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52833_METHOD_510057_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510058 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510058 { static constexpr ::std::uintptr_t rva = 0x1619B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510058"; using Fn = Fn_Method_510058; };
    static ::System::Void Method_510058(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52833_METHOD_510058_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52833_METHOD_510058_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510059 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510059 { static constexpr ::std::uintptr_t rva = 0x1619B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510059"; using Fn = Fn_Method_510059; };
    static ::System::Int32 Method_510059(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52833_METHOD_510059_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52833_METHOD_510059_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52833) == 0x10, "Type_52833 size mismatch");
UNITYSDK_DIAG_POP
