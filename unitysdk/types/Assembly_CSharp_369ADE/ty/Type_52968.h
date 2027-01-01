#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52968_METHOD_510507_OFFSET UNITYSDK_OFFSET(0x161DFBC0)
#define TYPE_52968_METHOD_510508_OFFSET UNITYSDK_OFFSET(0x161DF970)
#define TYPE_52968_METHOD_510509_OFFSET UNITYSDK_OFFSET(0x161DF570)

namespace offsets {
struct Type_52968_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52968u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510507 = 0x161DFBC0u;
    static constexpr ::std::uintptr_t kRva_Method_510508 = 0x161DF970u;
    static constexpr ::std::uintptr_t kRva_Method_510509 = 0x161DF570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52968_TypeDefinitionIndex = 52968u;
#pragma pack(push, 1)
class Type_52968 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510507 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510507 { static constexpr ::std::uintptr_t rva = 0x161DFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510507"; using Fn = Fn_Method_510507; };
    ::System::Void Method_510507(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52968_METHOD_510507_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52968_METHOD_510507_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510508 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510508 { static constexpr ::std::uintptr_t rva = 0x161DF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510508"; using Fn = Fn_Method_510508; };
    static ::System::Void Method_510508(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52968_METHOD_510508_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52968_METHOD_510508_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510509 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510509 { static constexpr ::std::uintptr_t rva = 0x161DF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510509"; using Fn = Fn_Method_510509; };
    static ::System::Int32 Method_510509(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52968_METHOD_510509_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52968_METHOD_510509_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52968) == 0x10, "Type_52968 size mismatch");
UNITYSDK_DIAG_POP
