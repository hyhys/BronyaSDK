#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52719_METHOD_469821_OFFSET UNITYSDK_OFFSET(0xCE6A5B0)
#define TYPE_52719_METHOD_469822_OFFSET UNITYSDK_OFFSET(0xCE6A320)
#define TYPE_52719_METHOD_469823_OFFSET UNITYSDK_OFFSET(0xCE69EF0)

namespace offsets {
struct Type_52719_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52719u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469821 = 0xCE6A5B0u;
    static constexpr ::std::uintptr_t kRva_Method_469822 = 0xCE6A320u;
    static constexpr ::std::uintptr_t kRva_Method_469823 = 0xCE69EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52719_TypeDefinitionIndex = 52719u;
#pragma pack(push, 1)
class Type_52719 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469821 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469821 { static constexpr ::std::uintptr_t rva = 0xCE6A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469821"; using Fn = Fn_Method_469821; };
    ::System::Void Method_469821(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52719_METHOD_469821_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52719_METHOD_469821_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469822 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469822 { static constexpr ::std::uintptr_t rva = 0xCE6A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469822"; using Fn = Fn_Method_469822; };
    static ::System::Void Method_469822(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52719_METHOD_469822_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52719_METHOD_469822_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469823 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469823 { static constexpr ::std::uintptr_t rva = 0xCE69EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469823"; using Fn = Fn_Method_469823; };
    static ::System::Int32 Method_469823(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52719_METHOD_469823_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52719_METHOD_469823_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52719) == 0x10, "Type_52719 size mismatch");
UNITYSDK_DIAG_POP
