#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52891_METHOD_510231_OFFSET UNITYSDK_OFFSET(0x161B2C20)
#define TYPE_52891_METHOD_510232_OFFSET UNITYSDK_OFFSET(0x161B29D0)
#define TYPE_52891_METHOD_510233_OFFSET UNITYSDK_OFFSET(0x161B25D0)

namespace offsets {
struct Type_52891_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52891u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510231 = 0x161B2C20u;
    static constexpr ::std::uintptr_t kRva_Method_510232 = 0x161B29D0u;
    static constexpr ::std::uintptr_t kRva_Method_510233 = 0x161B25D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52891_TypeDefinitionIndex = 52891u;
#pragma pack(push, 1)
class Type_52891 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510231 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510231 { static constexpr ::std::uintptr_t rva = 0x161B2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510231"; using Fn = Fn_Method_510231; };
    ::System::Void Method_510231(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52891_METHOD_510231_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52891_METHOD_510231_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510232 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510232 { static constexpr ::std::uintptr_t rva = 0x161B29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510232"; using Fn = Fn_Method_510232; };
    static ::System::Void Method_510232(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52891_METHOD_510232_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52891_METHOD_510232_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510233 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510233 { static constexpr ::std::uintptr_t rva = 0x161B25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510233"; using Fn = Fn_Method_510233; };
    static ::System::Int32 Method_510233(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52891_METHOD_510233_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52891_METHOD_510233_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52891) == 0x10, "Type_52891 size mismatch");
UNITYSDK_DIAG_POP
