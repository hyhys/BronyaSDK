#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52682_METHOD_460386_OFFSET UNITYSDK_OFFSET(0xBEB4CB0)
#define TYPE_52682_METHOD_460387_OFFSET UNITYSDK_OFFSET(0xBEB4A20)
#define TYPE_52682_METHOD_460388_OFFSET UNITYSDK_OFFSET(0xBEB45F0)

namespace offsets {
struct Type_52682_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52682u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460386 = 0xBEB4CB0u;
    static constexpr ::std::uintptr_t kRva_Method_460387 = 0xBEB4A20u;
    static constexpr ::std::uintptr_t kRva_Method_460388 = 0xBEB45F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52682_TypeDefinitionIndex = 52682u;
#pragma pack(push, 1)
class Type_52682 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460386 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460386 { static constexpr ::std::uintptr_t rva = 0xBEB4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460386"; using Fn = Fn_Method_460386; };
    ::System::Void Method_460386(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52682_METHOD_460386_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52682_METHOD_460386_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460387 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460387 { static constexpr ::std::uintptr_t rva = 0xBEB4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460387"; using Fn = Fn_Method_460387; };
    static ::System::Void Method_460387(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52682_METHOD_460387_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52682_METHOD_460387_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460388 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460388 { static constexpr ::std::uintptr_t rva = 0xBEB45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460388"; using Fn = Fn_Method_460388; };
    static ::System::Int32 Method_460388(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52682_METHOD_460388_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52682_METHOD_460388_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52682) == 0x10, "Type_52682 size mismatch");
UNITYSDK_DIAG_POP
