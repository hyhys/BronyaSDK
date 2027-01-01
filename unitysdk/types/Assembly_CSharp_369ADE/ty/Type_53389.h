#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53389_METHOD_511773_OFFSET UNITYSDK_OFFSET(0x16287A90)
#define TYPE_53389_METHOD_511774_OFFSET UNITYSDK_OFFSET(0x16287840)
#define TYPE_53389_METHOD_511775_OFFSET UNITYSDK_OFFSET(0x16287440)

namespace offsets {
struct Type_53389_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53389u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511773 = 0x16287A90u;
    static constexpr ::std::uintptr_t kRva_Method_511774 = 0x16287840u;
    static constexpr ::std::uintptr_t kRva_Method_511775 = 0x16287440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53389_TypeDefinitionIndex = 53389u;
#pragma pack(push, 1)
class Type_53389 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511773 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511773 { static constexpr ::std::uintptr_t rva = 0x16287A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511773"; using Fn = Fn_Method_511773; };
    ::System::Void Method_511773(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53389_METHOD_511773_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53389_METHOD_511773_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511774 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511774 { static constexpr ::std::uintptr_t rva = 0x16287840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511774"; using Fn = Fn_Method_511774; };
    static ::System::Void Method_511774(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53389_METHOD_511774_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53389_METHOD_511774_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511775 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511775 { static constexpr ::std::uintptr_t rva = 0x16287440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511775"; using Fn = Fn_Method_511775; };
    static ::System::Int32 Method_511775(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53389_METHOD_511775_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53389_METHOD_511775_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53389) == 0x10, "Type_53389 size mismatch");
UNITYSDK_DIAG_POP
