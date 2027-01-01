#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52901_METHOD_510261_OFFSET UNITYSDK_OFFSET(0x161B7240)
#define TYPE_52901_METHOD_510262_OFFSET UNITYSDK_OFFSET(0x161B6FF0)
#define TYPE_52901_METHOD_510263_OFFSET UNITYSDK_OFFSET(0x161B6BF0)

namespace offsets {
struct Type_52901_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510261 = 0x161B7240u;
    static constexpr ::std::uintptr_t kRva_Method_510262 = 0x161B6FF0u;
    static constexpr ::std::uintptr_t kRva_Method_510263 = 0x161B6BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52901_TypeDefinitionIndex = 52901u;
#pragma pack(push, 1)
class Type_52901 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510261 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510261 { static constexpr ::std::uintptr_t rva = 0x161B7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510261"; using Fn = Fn_Method_510261; };
    ::System::Void Method_510261(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52901_METHOD_510261_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52901_METHOD_510261_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510262 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510262 { static constexpr ::std::uintptr_t rva = 0x161B6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510262"; using Fn = Fn_Method_510262; };
    static ::System::Void Method_510262(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52901_METHOD_510262_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52901_METHOD_510262_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510263 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510263 { static constexpr ::std::uintptr_t rva = 0x161B6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510263"; using Fn = Fn_Method_510263; };
    static ::System::Int32 Method_510263(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52901_METHOD_510263_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52901_METHOD_510263_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52901) == 0x10, "Type_52901 size mismatch");
UNITYSDK_DIAG_POP
