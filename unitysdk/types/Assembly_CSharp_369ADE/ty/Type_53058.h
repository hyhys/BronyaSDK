#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53058_METHOD_510777_OFFSET UNITYSDK_OFFSET(0x16203740)
#define TYPE_53058_METHOD_510778_OFFSET UNITYSDK_OFFSET(0x162034F0)
#define TYPE_53058_METHOD_510779_OFFSET UNITYSDK_OFFSET(0x162030F0)

namespace offsets {
struct Type_53058_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53058u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510777 = 0x16203740u;
    static constexpr ::std::uintptr_t kRva_Method_510778 = 0x162034F0u;
    static constexpr ::std::uintptr_t kRva_Method_510779 = 0x162030F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53058_TypeDefinitionIndex = 53058u;
#pragma pack(push, 1)
class Type_53058 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510777 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510777 { static constexpr ::std::uintptr_t rva = 0x16203740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510777"; using Fn = Fn_Method_510777; };
    ::System::Void Method_510777(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53058_METHOD_510777_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53058_METHOD_510777_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510778 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510778 { static constexpr ::std::uintptr_t rva = 0x162034F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510778"; using Fn = Fn_Method_510778; };
    static ::System::Void Method_510778(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53058_METHOD_510778_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53058_METHOD_510778_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510779 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510779 { static constexpr ::std::uintptr_t rva = 0x162030F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510779"; using Fn = Fn_Method_510779; };
    static ::System::Int32 Method_510779(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53058_METHOD_510779_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53058_METHOD_510779_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53058) == 0x10, "Type_53058 size mismatch");
UNITYSDK_DIAG_POP
