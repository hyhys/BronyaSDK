#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53523_METHOD_512175_OFFSET UNITYSDK_OFFSET(0x162BCE20)
#define TYPE_53523_METHOD_512176_OFFSET UNITYSDK_OFFSET(0x162BCBD0)
#define TYPE_53523_METHOD_512177_OFFSET UNITYSDK_OFFSET(0x162BC7D0)

namespace offsets {
struct Type_53523_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512175 = 0x162BCE20u;
    static constexpr ::std::uintptr_t kRva_Method_512176 = 0x162BCBD0u;
    static constexpr ::std::uintptr_t kRva_Method_512177 = 0x162BC7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53523_TypeDefinitionIndex = 53523u;
#pragma pack(push, 1)
class Type_53523 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512175 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512175 { static constexpr ::std::uintptr_t rva = 0x162BCE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512175"; using Fn = Fn_Method_512175; };
    ::System::Void Method_512175(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53523_METHOD_512175_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53523_METHOD_512175_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512176 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512176 { static constexpr ::std::uintptr_t rva = 0x162BCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512176"; using Fn = Fn_Method_512176; };
    static ::System::Void Method_512176(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53523_METHOD_512176_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53523_METHOD_512176_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512177 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512177 { static constexpr ::std::uintptr_t rva = 0x162BC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512177"; using Fn = Fn_Method_512177; };
    static ::System::Int32 Method_512177(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53523_METHOD_512177_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53523_METHOD_512177_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53523) == 0x10, "Type_53523 size mismatch");
UNITYSDK_DIAG_POP
