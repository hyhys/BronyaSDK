#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52552_METHOD_422137_OFFSET UNITYSDK_OFFSET(0xCF669F0)
#define TYPE_52552_METHOD_422138_OFFSET UNITYSDK_OFFSET(0xCF66760)
#define TYPE_52552_METHOD_422139_OFFSET UNITYSDK_OFFSET(0xCF66330)

namespace offsets {
struct Type_52552_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52552u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422137 = 0xCF669F0u;
    static constexpr ::std::uintptr_t kRva_Method_422138 = 0xCF66760u;
    static constexpr ::std::uintptr_t kRva_Method_422139 = 0xCF66330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52552_TypeDefinitionIndex = 52552u;
#pragma pack(push, 1)
class Type_52552 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422137 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422137 { static constexpr ::std::uintptr_t rva = 0xCF669F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422137"; using Fn = Fn_Method_422137; };
    ::System::Void Method_422137(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52552_METHOD_422137_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52552_METHOD_422137_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422138 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422138 { static constexpr ::std::uintptr_t rva = 0xCF66760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422138"; using Fn = Fn_Method_422138; };
    static ::System::Void Method_422138(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52552_METHOD_422138_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52552_METHOD_422138_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422139 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422139 { static constexpr ::std::uintptr_t rva = 0xCF66330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422139"; using Fn = Fn_Method_422139; };
    static ::System::Int32 Method_422139(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52552_METHOD_422139_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52552_METHOD_422139_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52552) == 0x10, "Type_52552 size mismatch");
UNITYSDK_DIAG_POP
