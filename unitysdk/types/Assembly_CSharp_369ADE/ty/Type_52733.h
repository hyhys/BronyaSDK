#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52733_METHOD_476056_OFFSET UNITYSDK_OFFSET(0x16367770)
#define TYPE_52733_METHOD_476057_OFFSET UNITYSDK_OFFSET(0x16367540)
#define TYPE_52733_METHOD_476058_OFFSET UNITYSDK_OFFSET(0x16367140)

namespace offsets {
struct Type_52733_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52733u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_476056 = 0x16367770u;
    static constexpr ::std::uintptr_t kRva_Method_476057 = 0x16367540u;
    static constexpr ::std::uintptr_t kRva_Method_476058 = 0x16367140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52733_TypeDefinitionIndex = 52733u;
#pragma pack(push, 1)
class Type_52733 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_476056 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_476056 { static constexpr ::std::uintptr_t rva = 0x16367770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_476056"; using Fn = Fn_Method_476056; };
    ::System::Void Method_476056(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52733_METHOD_476056_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52733_METHOD_476056_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_476057 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_476057 { static constexpr ::std::uintptr_t rva = 0x16367540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_476057"; using Fn = Fn_Method_476057; };
    static ::System::Void Method_476057(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52733_METHOD_476057_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52733_METHOD_476057_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_476058 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_476058 { static constexpr ::std::uintptr_t rva = 0x16367140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_476058"; using Fn = Fn_Method_476058; };
    static ::System::Int32 Method_476058(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52733_METHOD_476058_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52733_METHOD_476058_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52733) == 0x10, "Type_52733 size mismatch");
UNITYSDK_DIAG_POP
