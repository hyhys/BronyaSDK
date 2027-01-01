#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52612_METHOD_422317_OFFSET UNITYSDK_OFFSET(0xBE97D70)
#define TYPE_52612_METHOD_422318_OFFSET UNITYSDK_OFFSET(0xBE97AE0)
#define TYPE_52612_METHOD_422319_OFFSET UNITYSDK_OFFSET(0xBE976B0)

namespace offsets {
struct Type_52612_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52612u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422317 = 0xBE97D70u;
    static constexpr ::std::uintptr_t kRva_Method_422318 = 0xBE97AE0u;
    static constexpr ::std::uintptr_t kRva_Method_422319 = 0xBE976B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52612_TypeDefinitionIndex = 52612u;
#pragma pack(push, 1)
class Type_52612 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422317 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422317 { static constexpr ::std::uintptr_t rva = 0xBE97D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422317"; using Fn = Fn_Method_422317; };
    ::System::Void Method_422317(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52612_METHOD_422317_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52612_METHOD_422317_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422318 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422318 { static constexpr ::std::uintptr_t rva = 0xBE97AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422318"; using Fn = Fn_Method_422318; };
    static ::System::Void Method_422318(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52612_METHOD_422318_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52612_METHOD_422318_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422319 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422319 { static constexpr ::std::uintptr_t rva = 0xBE976B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422319"; using Fn = Fn_Method_422319; };
    static ::System::Int32 Method_422319(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52612_METHOD_422319_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52612_METHOD_422319_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52612) == 0x10, "Type_52612 size mismatch");
UNITYSDK_DIAG_POP
