#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52937_METHOD_510369_OFFSET UNITYSDK_OFFSET(0x161C5120)
#define TYPE_52937_METHOD_510370_OFFSET UNITYSDK_OFFSET(0x161C4ED0)
#define TYPE_52937_METHOD_510371_OFFSET UNITYSDK_OFFSET(0x161C4AD0)

namespace offsets {
struct Type_52937_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510369 = 0x161C5120u;
    static constexpr ::std::uintptr_t kRva_Method_510370 = 0x161C4ED0u;
    static constexpr ::std::uintptr_t kRva_Method_510371 = 0x161C4AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52937_TypeDefinitionIndex = 52937u;
#pragma pack(push, 1)
class Type_52937 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510369 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510369 { static constexpr ::std::uintptr_t rva = 0x161C5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510369"; using Fn = Fn_Method_510369; };
    ::System::Void Method_510369(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52937_METHOD_510369_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52937_METHOD_510369_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510370 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510370 { static constexpr ::std::uintptr_t rva = 0x161C4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510370"; using Fn = Fn_Method_510370; };
    static ::System::Void Method_510370(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52937_METHOD_510370_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52937_METHOD_510370_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510371 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510371 { static constexpr ::std::uintptr_t rva = 0x161C4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510371"; using Fn = Fn_Method_510371; };
    static ::System::Int32 Method_510371(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52937_METHOD_510371_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52937_METHOD_510371_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52937) == 0x10, "Type_52937 size mismatch");
UNITYSDK_DIAG_POP
