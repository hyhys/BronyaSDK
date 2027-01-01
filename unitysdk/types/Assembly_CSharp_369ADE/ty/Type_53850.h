#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53850_METHOD_513172_OFFSET UNITYSDK_OFFSET(0x16388F90)
#define TYPE_53850_METHOD_513173_OFFSET UNITYSDK_OFFSET(0x16388D60)
#define TYPE_53850_METHOD_513174_OFFSET UNITYSDK_OFFSET(0x16388960)

namespace offsets {
struct Type_53850_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53850u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513172 = 0x16388F90u;
    static constexpr ::std::uintptr_t kRva_Method_513173 = 0x16388D60u;
    static constexpr ::std::uintptr_t kRva_Method_513174 = 0x16388960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53850_TypeDefinitionIndex = 53850u;
#pragma pack(push, 1)
class Type_53850 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513172 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513172 { static constexpr ::std::uintptr_t rva = 0x16388F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513172"; using Fn = Fn_Method_513172; };
    ::System::Void Method_513172(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53850_METHOD_513172_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53850_METHOD_513172_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513173 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513173 { static constexpr ::std::uintptr_t rva = 0x16388D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513173"; using Fn = Fn_Method_513173; };
    static ::System::Void Method_513173(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53850_METHOD_513173_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53850_METHOD_513173_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513174 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513174 { static constexpr ::std::uintptr_t rva = 0x16388960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513174"; using Fn = Fn_Method_513174; };
    static ::System::Int32 Method_513174(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53850_METHOD_513174_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53850_METHOD_513174_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53850) == 0x10, "Type_53850 size mismatch");
UNITYSDK_DIAG_POP
