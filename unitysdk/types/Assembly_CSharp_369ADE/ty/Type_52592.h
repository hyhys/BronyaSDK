#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52592_METHOD_422257_OFFSET UNITYSDK_OFFSET(0xEFFAEF0)
#define TYPE_52592_METHOD_422258_OFFSET UNITYSDK_OFFSET(0xEFFAC60)
#define TYPE_52592_METHOD_422259_OFFSET UNITYSDK_OFFSET(0xEFFA830)

namespace offsets {
struct Type_52592_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52592u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422257 = 0xEFFAEF0u;
    static constexpr ::std::uintptr_t kRva_Method_422258 = 0xEFFAC60u;
    static constexpr ::std::uintptr_t kRva_Method_422259 = 0xEFFA830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52592_TypeDefinitionIndex = 52592u;
#pragma pack(push, 1)
class Type_52592 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422257 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422257 { static constexpr ::std::uintptr_t rva = 0xEFFAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422257"; using Fn = Fn_Method_422257; };
    ::System::Void Method_422257(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52592_METHOD_422257_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52592_METHOD_422257_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422258 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422258 { static constexpr ::std::uintptr_t rva = 0xEFFAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422258"; using Fn = Fn_Method_422258; };
    static ::System::Void Method_422258(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52592_METHOD_422258_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52592_METHOD_422258_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422259 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422259 { static constexpr ::std::uintptr_t rva = 0xEFFA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422259"; using Fn = Fn_Method_422259; };
    static ::System::Int32 Method_422259(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52592_METHOD_422259_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52592_METHOD_422259_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52592) == 0x10, "Type_52592 size mismatch");
UNITYSDK_DIAG_POP
