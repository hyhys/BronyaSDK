#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53356_METHOD_511674_OFFSET UNITYSDK_OFFSET(0x1627A950)
#define TYPE_53356_METHOD_511675_OFFSET UNITYSDK_OFFSET(0x1627A720)
#define TYPE_53356_METHOD_511676_OFFSET UNITYSDK_OFFSET(0x1627A320)

namespace offsets {
struct Type_53356_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511674 = 0x1627A950u;
    static constexpr ::std::uintptr_t kRva_Method_511675 = 0x1627A720u;
    static constexpr ::std::uintptr_t kRva_Method_511676 = 0x1627A320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53356_TypeDefinitionIndex = 53356u;
#pragma pack(push, 1)
class Type_53356 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511674 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511674 { static constexpr ::std::uintptr_t rva = 0x1627A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511674"; using Fn = Fn_Method_511674; };
    ::System::Void Method_511674(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53356_METHOD_511674_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53356_METHOD_511674_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511675 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511675 { static constexpr ::std::uintptr_t rva = 0x1627A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511675"; using Fn = Fn_Method_511675; };
    static ::System::Void Method_511675(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53356_METHOD_511675_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53356_METHOD_511675_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511676 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511676 { static constexpr ::std::uintptr_t rva = 0x1627A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511676"; using Fn = Fn_Method_511676; };
    static ::System::Int32 Method_511676(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53356_METHOD_511676_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53356_METHOD_511676_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53356) == 0x10, "Type_53356 size mismatch");
UNITYSDK_DIAG_POP
