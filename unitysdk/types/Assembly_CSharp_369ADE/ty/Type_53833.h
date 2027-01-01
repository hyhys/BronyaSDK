#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53833_METHOD_513121_OFFSET UNITYSDK_OFFSET(0x16382510)
#define TYPE_53833_METHOD_513122_OFFSET UNITYSDK_OFFSET(0x163822E0)
#define TYPE_53833_METHOD_513123_OFFSET UNITYSDK_OFFSET(0x16381EE0)

namespace offsets {
struct Type_53833_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53833u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513121 = 0x16382510u;
    static constexpr ::std::uintptr_t kRva_Method_513122 = 0x163822E0u;
    static constexpr ::std::uintptr_t kRva_Method_513123 = 0x16381EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53833_TypeDefinitionIndex = 53833u;
#pragma pack(push, 1)
class Type_53833 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513121 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513121 { static constexpr ::std::uintptr_t rva = 0x16382510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513121"; using Fn = Fn_Method_513121; };
    ::System::Void Method_513121(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53833_METHOD_513121_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53833_METHOD_513121_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513122 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513122 { static constexpr ::std::uintptr_t rva = 0x163822E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513122"; using Fn = Fn_Method_513122; };
    static ::System::Void Method_513122(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53833_METHOD_513122_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53833_METHOD_513122_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513123 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513123 { static constexpr ::std::uintptr_t rva = 0x16381EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513123"; using Fn = Fn_Method_513123; };
    static ::System::Int32 Method_513123(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53833_METHOD_513123_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53833_METHOD_513123_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53833) == 0x10, "Type_53833 size mismatch");
UNITYSDK_DIAG_POP
