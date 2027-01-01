#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52816_METHOD_510006_OFFSET UNITYSDK_OFFSET(0x16193D40)
#define TYPE_52816_METHOD_510007_OFFSET UNITYSDK_OFFSET(0x16193AF0)
#define TYPE_52816_METHOD_510008_OFFSET UNITYSDK_OFFSET(0x161936F0)

namespace offsets {
struct Type_52816_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52816u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510006 = 0x16193D40u;
    static constexpr ::std::uintptr_t kRva_Method_510007 = 0x16193AF0u;
    static constexpr ::std::uintptr_t kRva_Method_510008 = 0x161936F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52816_TypeDefinitionIndex = 52816u;
#pragma pack(push, 1)
class Type_52816 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510006 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510006 { static constexpr ::std::uintptr_t rva = 0x16193D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510006"; using Fn = Fn_Method_510006; };
    ::System::Void Method_510006(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52816_METHOD_510006_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52816_METHOD_510006_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510007 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510007 { static constexpr ::std::uintptr_t rva = 0x16193AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510007"; using Fn = Fn_Method_510007; };
    static ::System::Void Method_510007(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52816_METHOD_510007_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52816_METHOD_510007_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510008 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510008 { static constexpr ::std::uintptr_t rva = 0x161936F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510008"; using Fn = Fn_Method_510008; };
    static ::System::Int32 Method_510008(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52816_METHOD_510008_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52816_METHOD_510008_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52816) == 0x10, "Type_52816 size mismatch");
UNITYSDK_DIAG_POP
