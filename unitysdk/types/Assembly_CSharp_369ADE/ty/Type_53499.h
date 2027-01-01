#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53499_METHOD_512103_OFFSET UNITYSDK_OFFSET(0x162B3590)
#define TYPE_53499_METHOD_512104_OFFSET UNITYSDK_OFFSET(0x162B3340)
#define TYPE_53499_METHOD_512105_OFFSET UNITYSDK_OFFSET(0x162B2F40)

namespace offsets {
struct Type_53499_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53499u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512103 = 0x162B3590u;
    static constexpr ::std::uintptr_t kRva_Method_512104 = 0x162B3340u;
    static constexpr ::std::uintptr_t kRva_Method_512105 = 0x162B2F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53499_TypeDefinitionIndex = 53499u;
#pragma pack(push, 1)
class Type_53499 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512103 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512103 { static constexpr ::std::uintptr_t rva = 0x162B3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512103"; using Fn = Fn_Method_512103; };
    ::System::Void Method_512103(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53499_METHOD_512103_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53499_METHOD_512103_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512104 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512104 { static constexpr ::std::uintptr_t rva = 0x162B3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512104"; using Fn = Fn_Method_512104; };
    static ::System::Void Method_512104(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53499_METHOD_512104_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53499_METHOD_512104_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512105 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512105 { static constexpr ::std::uintptr_t rva = 0x162B2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512105"; using Fn = Fn_Method_512105; };
    static ::System::Int32 Method_512105(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53499_METHOD_512105_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53499_METHOD_512105_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53499) == 0x10, "Type_53499 size mismatch");
UNITYSDK_DIAG_POP
