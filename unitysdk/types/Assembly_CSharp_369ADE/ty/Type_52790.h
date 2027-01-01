#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52790_METHOD_509928_OFFSET UNITYSDK_OFFSET(0x1618AB60)
#define TYPE_52790_METHOD_509929_OFFSET UNITYSDK_OFFSET(0x1618A910)
#define TYPE_52790_METHOD_509930_OFFSET UNITYSDK_OFFSET(0x1618A510)

namespace offsets {
struct Type_52790_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52790u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509928 = 0x1618AB60u;
    static constexpr ::std::uintptr_t kRva_Method_509929 = 0x1618A910u;
    static constexpr ::std::uintptr_t kRva_Method_509930 = 0x1618A510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52790_TypeDefinitionIndex = 52790u;
#pragma pack(push, 1)
class Type_52790 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509928 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509928 { static constexpr ::std::uintptr_t rva = 0x1618AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509928"; using Fn = Fn_Method_509928; };
    ::System::Void Method_509928(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52790_METHOD_509928_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52790_METHOD_509928_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509929 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509929 { static constexpr ::std::uintptr_t rva = 0x1618A910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509929"; using Fn = Fn_Method_509929; };
    static ::System::Void Method_509929(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52790_METHOD_509929_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52790_METHOD_509929_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509930 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509930 { static constexpr ::std::uintptr_t rva = 0x1618A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509930"; using Fn = Fn_Method_509930; };
    static ::System::Int32 Method_509930(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52790_METHOD_509930_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52790_METHOD_509930_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52790) == 0x10, "Type_52790 size mismatch");
UNITYSDK_DIAG_POP
