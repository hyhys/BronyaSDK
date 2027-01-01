#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52671_METHOD_454129_OFFSET UNITYSDK_OFFSET(0xCE56D00)
#define TYPE_52671_METHOD_454130_OFFSET UNITYSDK_OFFSET(0xCE56A70)
#define TYPE_52671_METHOD_454131_OFFSET UNITYSDK_OFFSET(0xCE56640)

namespace offsets {
struct Type_52671_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52671u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_454129 = 0xCE56D00u;
    static constexpr ::std::uintptr_t kRva_Method_454130 = 0xCE56A70u;
    static constexpr ::std::uintptr_t kRva_Method_454131 = 0xCE56640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52671_TypeDefinitionIndex = 52671u;
#pragma pack(push, 1)
class Type_52671 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_454129 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_454129 { static constexpr ::std::uintptr_t rva = 0xCE56D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454129"; using Fn = Fn_Method_454129; };
    ::System::Void Method_454129(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52671_METHOD_454129_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52671_METHOD_454129_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_454130 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454130 { static constexpr ::std::uintptr_t rva = 0xCE56A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454130"; using Fn = Fn_Method_454130; };
    static ::System::Void Method_454130(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52671_METHOD_454130_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52671_METHOD_454130_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_454131 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_454131 { static constexpr ::std::uintptr_t rva = 0xCE56640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_454131"; using Fn = Fn_Method_454131; };
    static ::System::Int32 Method_454131(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52671_METHOD_454131_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52671_METHOD_454131_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52671) == 0x10, "Type_52671 size mismatch");
UNITYSDK_DIAG_POP
