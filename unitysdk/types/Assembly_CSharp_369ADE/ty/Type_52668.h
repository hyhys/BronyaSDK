#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52668_METHOD_454120_OFFSET UNITYSDK_OFFSET(0xD46D170)
#define TYPE_52668_METHOD_454121_OFFSET UNITYSDK_OFFSET(0xD46CEE0)
#define TYPE_52668_METHOD_454122_OFFSET UNITYSDK_OFFSET(0xD46CAB0)

namespace offsets {
struct Type_52668_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52668u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_454120 = 0xD46D170u;
    static constexpr ::std::uintptr_t kRva_Method_454121 = 0xD46CEE0u;
    static constexpr ::std::uintptr_t kRva_Method_454122 = 0xD46CAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52668_TypeDefinitionIndex = 52668u;
#pragma pack(push, 1)
class Type_52668 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_454120 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_454120 { static constexpr ::std::uintptr_t rva = 0xD46D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454120"; using Fn = Fn_Method_454120; };
    ::System::Void Method_454120(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52668_METHOD_454120_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52668_METHOD_454120_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_454121 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454121 { static constexpr ::std::uintptr_t rva = 0xD46CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454121"; using Fn = Fn_Method_454121; };
    static ::System::Void Method_454121(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52668_METHOD_454121_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52668_METHOD_454121_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_454122 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454122 { static constexpr ::std::uintptr_t rva = 0xD46CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454122"; using Fn = Fn_Method_454122; };
    static ::System::Int32 Method_454122(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52668_METHOD_454122_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52668_METHOD_454122_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52668) == 0x10, "Type_52668 size mismatch");
UNITYSDK_DIAG_POP
