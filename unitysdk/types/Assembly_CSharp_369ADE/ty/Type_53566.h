#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53566_METHOD_512304_OFFSET UNITYSDK_OFFSET(0x16311E10)
#define TYPE_53566_METHOD_512305_OFFSET UNITYSDK_OFFSET(0x16311BE0)
#define TYPE_53566_METHOD_512306_OFFSET UNITYSDK_OFFSET(0x163117E0)

namespace offsets {
struct Type_53566_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53566u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512304 = 0x16311E10u;
    static constexpr ::std::uintptr_t kRva_Method_512305 = 0x16311BE0u;
    static constexpr ::std::uintptr_t kRva_Method_512306 = 0x163117E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53566_TypeDefinitionIndex = 53566u;
#pragma pack(push, 1)
class Type_53566 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512304 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512304 { static constexpr ::std::uintptr_t rva = 0x16311E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512304"; using Fn = Fn_Method_512304; };
    ::System::Void Method_512304(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53566_METHOD_512304_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53566_METHOD_512304_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512305 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512305 { static constexpr ::std::uintptr_t rva = 0x16311BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512305"; using Fn = Fn_Method_512305; };
    static ::System::Void Method_512305(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53566_METHOD_512305_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53566_METHOD_512305_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512306 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512306 { static constexpr ::std::uintptr_t rva = 0x163117E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512306"; using Fn = Fn_Method_512306; };
    static ::System::Int32 Method_512306(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53566_METHOD_512306_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53566_METHOD_512306_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53566) == 0x10, "Type_53566 size mismatch");
UNITYSDK_DIAG_POP
