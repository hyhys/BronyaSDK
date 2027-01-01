#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52774_METHOD_509880_OFFSET UNITYSDK_OFFSET(0x16184600)
#define TYPE_52774_METHOD_509881_OFFSET UNITYSDK_OFFSET(0x161843B0)
#define TYPE_52774_METHOD_509882_OFFSET UNITYSDK_OFFSET(0x16183FB0)

namespace offsets {
struct Type_52774_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509880 = 0x16184600u;
    static constexpr ::std::uintptr_t kRva_Method_509881 = 0x161843B0u;
    static constexpr ::std::uintptr_t kRva_Method_509882 = 0x16183FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52774_TypeDefinitionIndex = 52774u;
#pragma pack(push, 1)
class Type_52774 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509880 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509880 { static constexpr ::std::uintptr_t rva = 0x16184600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509880"; using Fn = Fn_Method_509880; };
    ::System::Void Method_509880(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52774_METHOD_509880_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52774_METHOD_509880_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509881 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509881 { static constexpr ::std::uintptr_t rva = 0x161843B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509881"; using Fn = Fn_Method_509881; };
    static ::System::Void Method_509881(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52774_METHOD_509881_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52774_METHOD_509881_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509882 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509882 { static constexpr ::std::uintptr_t rva = 0x16183FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509882"; using Fn = Fn_Method_509882; };
    static ::System::Int32 Method_509882(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52774_METHOD_509882_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52774_METHOD_509882_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52774) == 0x10, "Type_52774 size mismatch");
UNITYSDK_DIAG_POP
