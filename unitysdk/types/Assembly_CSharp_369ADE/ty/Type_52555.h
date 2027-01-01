#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52555_METHOD_422146_OFFSET UNITYSDK_OFFSET(0xCC30930)
#define TYPE_52555_METHOD_422147_OFFSET UNITYSDK_OFFSET(0xCC306A0)
#define TYPE_52555_METHOD_422148_OFFSET UNITYSDK_OFFSET(0xCC30270)

namespace offsets {
struct Type_52555_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52555u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422146 = 0xCC30930u;
    static constexpr ::std::uintptr_t kRva_Method_422147 = 0xCC306A0u;
    static constexpr ::std::uintptr_t kRva_Method_422148 = 0xCC30270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52555_TypeDefinitionIndex = 52555u;
#pragma pack(push, 1)
class Type_52555 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422146 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422146 { static constexpr ::std::uintptr_t rva = 0xCC30930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422146"; using Fn = Fn_Method_422146; };
    ::System::Void Method_422146(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52555_METHOD_422146_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52555_METHOD_422146_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422147 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422147 { static constexpr ::std::uintptr_t rva = 0xCC306A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422147"; using Fn = Fn_Method_422147; };
    static ::System::Void Method_422147(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52555_METHOD_422147_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52555_METHOD_422147_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422148 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422148 { static constexpr ::std::uintptr_t rva = 0xCC30270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422148"; using Fn = Fn_Method_422148; };
    static ::System::Int32 Method_422148(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52555_METHOD_422148_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52555_METHOD_422148_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52555) == 0x10, "Type_52555 size mismatch");
UNITYSDK_DIAG_POP
