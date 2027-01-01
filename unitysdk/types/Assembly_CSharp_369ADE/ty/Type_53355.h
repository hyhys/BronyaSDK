#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53355_METHOD_511671_OFFSET UNITYSDK_OFFSET(0x1627A310)
#define TYPE_53355_METHOD_511672_OFFSET UNITYSDK_OFFSET(0x1627A0C0)
#define TYPE_53355_METHOD_511673_OFFSET UNITYSDK_OFFSET(0x16279CC0)

namespace offsets {
struct Type_53355_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53355u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511671 = 0x1627A310u;
    static constexpr ::std::uintptr_t kRva_Method_511672 = 0x1627A0C0u;
    static constexpr ::std::uintptr_t kRva_Method_511673 = 0x16279CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53355_TypeDefinitionIndex = 53355u;
#pragma pack(push, 1)
class Type_53355 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511671 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511671 { static constexpr ::std::uintptr_t rva = 0x1627A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511671"; using Fn = Fn_Method_511671; };
    ::System::Void Method_511671(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53355_METHOD_511671_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53355_METHOD_511671_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511672 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511672 { static constexpr ::std::uintptr_t rva = 0x1627A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511672"; using Fn = Fn_Method_511672; };
    static ::System::Void Method_511672(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53355_METHOD_511672_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53355_METHOD_511672_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511673 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511673 { static constexpr ::std::uintptr_t rva = 0x16279CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511673"; using Fn = Fn_Method_511673; };
    static ::System::Int32 Method_511673(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53355_METHOD_511673_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53355_METHOD_511673_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53355) == 0x10, "Type_53355 size mismatch");
UNITYSDK_DIAG_POP
