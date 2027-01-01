#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53176_METHOD_511134_OFFSET UNITYSDK_OFFSET(0x16233340)
#define TYPE_53176_METHOD_511135_OFFSET UNITYSDK_OFFSET(0x162330F0)
#define TYPE_53176_METHOD_511136_OFFSET UNITYSDK_OFFSET(0x16232CF0)

namespace offsets {
struct Type_53176_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53176u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511134 = 0x16233340u;
    static constexpr ::std::uintptr_t kRva_Method_511135 = 0x162330F0u;
    static constexpr ::std::uintptr_t kRva_Method_511136 = 0x16232CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53176_TypeDefinitionIndex = 53176u;
#pragma pack(push, 1)
class Type_53176 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511134 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511134 { static constexpr ::std::uintptr_t rva = 0x16233340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511134"; using Fn = Fn_Method_511134; };
    ::System::Void Method_511134(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53176_METHOD_511134_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53176_METHOD_511134_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511135 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511135 { static constexpr ::std::uintptr_t rva = 0x162330F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511135"; using Fn = Fn_Method_511135; };
    static ::System::Void Method_511135(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53176_METHOD_511135_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53176_METHOD_511135_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511136 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511136 { static constexpr ::std::uintptr_t rva = 0x16232CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511136"; using Fn = Fn_Method_511136; };
    static ::System::Int32 Method_511136(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53176_METHOD_511136_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53176_METHOD_511136_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53176) == 0x10, "Type_53176 size mismatch");
UNITYSDK_DIAG_POP
