#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53223_METHOD_511275_OFFSET UNITYSDK_OFFSET(0x16245C90)
#define TYPE_53223_METHOD_511276_OFFSET UNITYSDK_OFFSET(0x16245A40)
#define TYPE_53223_METHOD_511277_OFFSET UNITYSDK_OFFSET(0x16245640)

namespace offsets {
struct Type_53223_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53223u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511275 = 0x16245C90u;
    static constexpr ::std::uintptr_t kRva_Method_511276 = 0x16245A40u;
    static constexpr ::std::uintptr_t kRva_Method_511277 = 0x16245640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53223_TypeDefinitionIndex = 53223u;
#pragma pack(push, 1)
class Type_53223 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511275 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511275 { static constexpr ::std::uintptr_t rva = 0x16245C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511275"; using Fn = Fn_Method_511275; };
    ::System::Void Method_511275(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53223_METHOD_511275_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53223_METHOD_511275_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511276 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511276 { static constexpr ::std::uintptr_t rva = 0x16245A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511276"; using Fn = Fn_Method_511276; };
    static ::System::Void Method_511276(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53223_METHOD_511276_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53223_METHOD_511276_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511277 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511277 { static constexpr ::std::uintptr_t rva = 0x16245640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511277"; using Fn = Fn_Method_511277; };
    static ::System::Int32 Method_511277(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53223_METHOD_511277_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53223_METHOD_511277_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53223) == 0x10, "Type_53223 size mismatch");
UNITYSDK_DIAG_POP
