#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52815_METHOD_510003_OFFSET UNITYSDK_OFFSET(0x161936E0)
#define TYPE_52815_METHOD_510004_OFFSET UNITYSDK_OFFSET(0x16193490)
#define TYPE_52815_METHOD_510005_OFFSET UNITYSDK_OFFSET(0x16193090)

namespace offsets {
struct Type_52815_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52815u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510003 = 0x161936E0u;
    static constexpr ::std::uintptr_t kRva_Method_510004 = 0x16193490u;
    static constexpr ::std::uintptr_t kRva_Method_510005 = 0x16193090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52815_TypeDefinitionIndex = 52815u;
#pragma pack(push, 1)
class Type_52815 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510003 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510003 { static constexpr ::std::uintptr_t rva = 0x161936E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510003"; using Fn = Fn_Method_510003; };
    ::System::Void Method_510003(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52815_METHOD_510003_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52815_METHOD_510003_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510004 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510004 { static constexpr ::std::uintptr_t rva = 0x16193490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510004"; using Fn = Fn_Method_510004; };
    static ::System::Void Method_510004(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52815_METHOD_510004_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52815_METHOD_510004_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510005 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510005 { static constexpr ::std::uintptr_t rva = 0x16193090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510005"; using Fn = Fn_Method_510005; };
    static ::System::Int32 Method_510005(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52815_METHOD_510005_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52815_METHOD_510005_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52815) == 0x10, "Type_52815 size mismatch");
UNITYSDK_DIAG_POP
