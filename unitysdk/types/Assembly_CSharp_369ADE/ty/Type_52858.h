#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52858_METHOD_510132_OFFSET UNITYSDK_OFFSET(0x161A5A40)
#define TYPE_52858_METHOD_510133_OFFSET UNITYSDK_OFFSET(0x161A5810)
#define TYPE_52858_METHOD_510134_OFFSET UNITYSDK_OFFSET(0x161A5410)

namespace offsets {
struct Type_52858_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52858u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510132 = 0x161A5A40u;
    static constexpr ::std::uintptr_t kRva_Method_510133 = 0x161A5810u;
    static constexpr ::std::uintptr_t kRva_Method_510134 = 0x161A5410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52858_TypeDefinitionIndex = 52858u;
#pragma pack(push, 1)
class Type_52858 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510132 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510132 { static constexpr ::std::uintptr_t rva = 0x161A5A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510132"; using Fn = Fn_Method_510132; };
    ::System::Void Method_510132(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52858_METHOD_510132_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52858_METHOD_510132_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510133 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510133 { static constexpr ::std::uintptr_t rva = 0x161A5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510133"; using Fn = Fn_Method_510133; };
    static ::System::Void Method_510133(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52858_METHOD_510133_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52858_METHOD_510133_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510134 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510134 { static constexpr ::std::uintptr_t rva = 0x161A5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510134"; using Fn = Fn_Method_510134; };
    static ::System::Int32 Method_510134(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52858_METHOD_510134_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52858_METHOD_510134_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52858) == 0x10, "Type_52858 size mismatch");
UNITYSDK_DIAG_POP
