#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53794_METHOD_513004_OFFSET UNITYSDK_OFFSET(0x16372E50)
#define TYPE_53794_METHOD_513005_OFFSET UNITYSDK_OFFSET(0x16372C20)
#define TYPE_53794_METHOD_513006_OFFSET UNITYSDK_OFFSET(0x16372820)

namespace offsets {
struct Type_53794_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53794u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513004 = 0x16372E50u;
    static constexpr ::std::uintptr_t kRva_Method_513005 = 0x16372C20u;
    static constexpr ::std::uintptr_t kRva_Method_513006 = 0x16372820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53794_TypeDefinitionIndex = 53794u;
#pragma pack(push, 1)
class Type_53794 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513004 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513004 { static constexpr ::std::uintptr_t rva = 0x16372E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513004"; using Fn = Fn_Method_513004; };
    ::System::Void Method_513004(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53794_METHOD_513004_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53794_METHOD_513004_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513005 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513005 { static constexpr ::std::uintptr_t rva = 0x16372C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513005"; using Fn = Fn_Method_513005; };
    static ::System::Void Method_513005(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53794_METHOD_513005_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53794_METHOD_513005_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513006 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513006 { static constexpr ::std::uintptr_t rva = 0x16372820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513006"; using Fn = Fn_Method_513006; };
    static ::System::Int32 Method_513006(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53794_METHOD_513006_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53794_METHOD_513006_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53794) == 0x10, "Type_53794 size mismatch");
UNITYSDK_DIAG_POP
