#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53134_METHOD_511008_OFFSET UNITYSDK_OFFSET(0x16222840)
#define TYPE_53134_METHOD_511009_OFFSET UNITYSDK_OFFSET(0x162225F0)
#define TYPE_53134_METHOD_511010_OFFSET UNITYSDK_OFFSET(0x162221F0)

namespace offsets {
struct Type_53134_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53134u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511008 = 0x16222840u;
    static constexpr ::std::uintptr_t kRva_Method_511009 = 0x162225F0u;
    static constexpr ::std::uintptr_t kRva_Method_511010 = 0x162221F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53134_TypeDefinitionIndex = 53134u;
#pragma pack(push, 1)
class Type_53134 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511008 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511008 { static constexpr ::std::uintptr_t rva = 0x16222840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511008"; using Fn = Fn_Method_511008; };
    ::System::Void Method_511008(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53134_METHOD_511008_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53134_METHOD_511008_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511009 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511009 { static constexpr ::std::uintptr_t rva = 0x162225F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511009"; using Fn = Fn_Method_511009; };
    static ::System::Void Method_511009(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53134_METHOD_511009_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53134_METHOD_511009_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511010 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511010 { static constexpr ::std::uintptr_t rva = 0x162221F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511010"; using Fn = Fn_Method_511010; };
    static ::System::Int32 Method_511010(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53134_METHOD_511010_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53134_METHOD_511010_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53134) == 0x10, "Type_53134 size mismatch");
UNITYSDK_DIAG_POP
