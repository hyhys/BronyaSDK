#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53515_METHOD_512151_OFFSET UNITYSDK_OFFSET(0x162B9B20)
#define TYPE_53515_METHOD_512152_OFFSET UNITYSDK_OFFSET(0x162B98D0)
#define TYPE_53515_METHOD_512153_OFFSET UNITYSDK_OFFSET(0x162B94D0)

namespace offsets {
struct Type_53515_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53515u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512151 = 0x162B9B20u;
    static constexpr ::std::uintptr_t kRva_Method_512152 = 0x162B98D0u;
    static constexpr ::std::uintptr_t kRva_Method_512153 = 0x162B94D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53515_TypeDefinitionIndex = 53515u;
#pragma pack(push, 1)
class Type_53515 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512151 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512151 { static constexpr ::std::uintptr_t rva = 0x162B9B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512151"; using Fn = Fn_Method_512151; };
    ::System::Void Method_512151(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53515_METHOD_512151_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53515_METHOD_512151_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512152 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512152 { static constexpr ::std::uintptr_t rva = 0x162B98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512152"; using Fn = Fn_Method_512152; };
    static ::System::Void Method_512152(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53515_METHOD_512152_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53515_METHOD_512152_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512153 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512153 { static constexpr ::std::uintptr_t rva = 0x162B94D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512153"; using Fn = Fn_Method_512153; };
    static ::System::Int32 Method_512153(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53515_METHOD_512153_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53515_METHOD_512153_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53515) == 0x10, "Type_53515 size mismatch");
UNITYSDK_DIAG_POP
