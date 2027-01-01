#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52984_METHOD_510555_OFFSET UNITYSDK_OFFSET(0x161E6800)
#define TYPE_52984_METHOD_510556_OFFSET UNITYSDK_OFFSET(0x161E65B0)
#define TYPE_52984_METHOD_510557_OFFSET UNITYSDK_OFFSET(0x161E61B0)

namespace offsets {
struct Type_52984_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52984u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510555 = 0x161E6800u;
    static constexpr ::std::uintptr_t kRva_Method_510556 = 0x161E65B0u;
    static constexpr ::std::uintptr_t kRva_Method_510557 = 0x161E61B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52984_TypeDefinitionIndex = 52984u;
#pragma pack(push, 1)
class Type_52984 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510555 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510555 { static constexpr ::std::uintptr_t rva = 0x161E6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510555"; using Fn = Fn_Method_510555; };
    ::System::Void Method_510555(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52984_METHOD_510555_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52984_METHOD_510555_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510556 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510556 { static constexpr ::std::uintptr_t rva = 0x161E65B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510556"; using Fn = Fn_Method_510556; };
    static ::System::Void Method_510556(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52984_METHOD_510556_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52984_METHOD_510556_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510557 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510557 { static constexpr ::std::uintptr_t rva = 0x161E61B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510557"; using Fn = Fn_Method_510557; };
    static ::System::Int32 Method_510557(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52984_METHOD_510557_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52984_METHOD_510557_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52984) == 0x10, "Type_52984 size mismatch");
UNITYSDK_DIAG_POP
