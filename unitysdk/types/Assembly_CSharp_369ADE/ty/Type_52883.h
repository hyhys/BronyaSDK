#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52883_METHOD_510207_OFFSET UNITYSDK_OFFSET(0x161AF920)
#define TYPE_52883_METHOD_510208_OFFSET UNITYSDK_OFFSET(0x161AF6F0)
#define TYPE_52883_METHOD_510209_OFFSET UNITYSDK_OFFSET(0x161AF2F0)

namespace offsets {
struct Type_52883_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52883u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510207 = 0x161AF920u;
    static constexpr ::std::uintptr_t kRva_Method_510208 = 0x161AF6F0u;
    static constexpr ::std::uintptr_t kRva_Method_510209 = 0x161AF2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52883_TypeDefinitionIndex = 52883u;
#pragma pack(push, 1)
class Type_52883 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510207 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510207 { static constexpr ::std::uintptr_t rva = 0x161AF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510207"; using Fn = Fn_Method_510207; };
    ::System::Void Method_510207(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52883_METHOD_510207_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52883_METHOD_510207_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510208 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510208 { static constexpr ::std::uintptr_t rva = 0x161AF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510208"; using Fn = Fn_Method_510208; };
    static ::System::Void Method_510208(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52883_METHOD_510208_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52883_METHOD_510208_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510209 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510209 { static constexpr ::std::uintptr_t rva = 0x161AF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510209"; using Fn = Fn_Method_510209; };
    static ::System::Int32 Method_510209(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52883_METHOD_510209_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52883_METHOD_510209_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52883) == 0x10, "Type_52883 size mismatch");
UNITYSDK_DIAG_POP
