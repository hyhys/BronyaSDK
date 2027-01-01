#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53799_METHOD_513019_OFFSET UNITYSDK_OFFSET(0x16374E10)
#define TYPE_53799_METHOD_513020_OFFSET UNITYSDK_OFFSET(0x16374BE0)
#define TYPE_53799_METHOD_513021_OFFSET UNITYSDK_OFFSET(0x163747E0)

namespace offsets {
struct Type_53799_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53799u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513019 = 0x16374E10u;
    static constexpr ::std::uintptr_t kRva_Method_513020 = 0x16374BE0u;
    static constexpr ::std::uintptr_t kRva_Method_513021 = 0x163747E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53799_TypeDefinitionIndex = 53799u;
#pragma pack(push, 1)
class Type_53799 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513019 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513019 { static constexpr ::std::uintptr_t rva = 0x16374E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513019"; using Fn = Fn_Method_513019; };
    ::System::Void Method_513019(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53799_METHOD_513019_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53799_METHOD_513019_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513020 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513020 { static constexpr ::std::uintptr_t rva = 0x16374BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513020"; using Fn = Fn_Method_513020; };
    static ::System::Void Method_513020(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53799_METHOD_513020_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53799_METHOD_513020_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513021 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513021 { static constexpr ::std::uintptr_t rva = 0x163747E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513021"; using Fn = Fn_Method_513021; };
    static ::System::Int32 Method_513021(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53799_METHOD_513021_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53799_METHOD_513021_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53799) == 0x10, "Type_53799 size mismatch");
UNITYSDK_DIAG_POP
