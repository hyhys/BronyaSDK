#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53371_METHOD_511719_OFFSET UNITYSDK_OFFSET(0x16280810)
#define TYPE_53371_METHOD_511720_OFFSET UNITYSDK_OFFSET(0x162805E0)
#define TYPE_53371_METHOD_511721_OFFSET UNITYSDK_OFFSET(0x162801E0)

namespace offsets {
struct Type_53371_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53371u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511719 = 0x16280810u;
    static constexpr ::std::uintptr_t kRva_Method_511720 = 0x162805E0u;
    static constexpr ::std::uintptr_t kRva_Method_511721 = 0x162801E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53371_TypeDefinitionIndex = 53371u;
#pragma pack(push, 1)
class Type_53371 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511719 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511719 { static constexpr ::std::uintptr_t rva = 0x16280810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511719"; using Fn = Fn_Method_511719; };
    ::System::Void Method_511719(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53371_METHOD_511719_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53371_METHOD_511719_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511720 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511720 { static constexpr ::std::uintptr_t rva = 0x162805E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511720"; using Fn = Fn_Method_511720; };
    static ::System::Void Method_511720(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53371_METHOD_511720_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53371_METHOD_511720_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511721 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511721 { static constexpr ::std::uintptr_t rva = 0x162801E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511721"; using Fn = Fn_Method_511721; };
    static ::System::Int32 Method_511721(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53371_METHOD_511721_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53371_METHOD_511721_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53371) == 0x10, "Type_53371 size mismatch");
UNITYSDK_DIAG_POP
