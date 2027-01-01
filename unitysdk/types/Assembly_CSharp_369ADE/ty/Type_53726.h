#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53726_METHOD_512784_OFFSET UNITYSDK_OFFSET(0x16351430)
#define TYPE_53726_METHOD_512785_OFFSET UNITYSDK_OFFSET(0x163511E0)
#define TYPE_53726_METHOD_512786_OFFSET UNITYSDK_OFFSET(0x16350DE0)

namespace offsets {
struct Type_53726_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53726u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512784 = 0x16351430u;
    static constexpr ::std::uintptr_t kRva_Method_512785 = 0x163511E0u;
    static constexpr ::std::uintptr_t kRva_Method_512786 = 0x16350DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53726_TypeDefinitionIndex = 53726u;
#pragma pack(push, 1)
class Type_53726 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512784 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512784 { static constexpr ::std::uintptr_t rva = 0x16351430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512784"; using Fn = Fn_Method_512784; };
    ::System::Void Method_512784(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53726_METHOD_512784_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53726_METHOD_512784_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512785 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512785 { static constexpr ::std::uintptr_t rva = 0x163511E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512785"; using Fn = Fn_Method_512785; };
    static ::System::Void Method_512785(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53726_METHOD_512785_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53726_METHOD_512785_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512786 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512786 { static constexpr ::std::uintptr_t rva = 0x16350DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512786"; using Fn = Fn_Method_512786; };
    static ::System::Int32 Method_512786(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53726_METHOD_512786_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53726_METHOD_512786_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53726) == 0x10, "Type_53726 size mismatch");
UNITYSDK_DIAG_POP
