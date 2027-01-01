#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53207_METHOD_511227_OFFSET UNITYSDK_OFFSET(0x1623F790)
#define TYPE_53207_METHOD_511228_OFFSET UNITYSDK_OFFSET(0x1623F560)
#define TYPE_53207_METHOD_511229_OFFSET UNITYSDK_OFFSET(0x1623F160)

namespace offsets {
struct Type_53207_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53207u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511227 = 0x1623F790u;
    static constexpr ::std::uintptr_t kRva_Method_511228 = 0x1623F560u;
    static constexpr ::std::uintptr_t kRva_Method_511229 = 0x1623F160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53207_TypeDefinitionIndex = 53207u;
#pragma pack(push, 1)
class Type_53207 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511227 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511227 { static constexpr ::std::uintptr_t rva = 0x1623F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511227"; using Fn = Fn_Method_511227; };
    ::System::Void Method_511227(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53207_METHOD_511227_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53207_METHOD_511227_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511228 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511228 { static constexpr ::std::uintptr_t rva = 0x1623F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511228"; using Fn = Fn_Method_511228; };
    static ::System::Void Method_511228(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53207_METHOD_511228_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53207_METHOD_511228_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511229 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511229 { static constexpr ::std::uintptr_t rva = 0x1623F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511229"; using Fn = Fn_Method_511229; };
    static ::System::Int32 Method_511229(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53207_METHOD_511229_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53207_METHOD_511229_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53207) == 0x10, "Type_53207 size mismatch");
UNITYSDK_DIAG_POP
