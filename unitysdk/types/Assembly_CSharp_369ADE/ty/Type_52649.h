#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52649_METHOD_425147_OFFSET UNITYSDK_OFFSET(0x173D97C0)
#define TYPE_52649_METHOD_425148_OFFSET UNITYSDK_OFFSET(0x173D9530)
#define TYPE_52649_METHOD_425149_OFFSET UNITYSDK_OFFSET(0x173D9100)

namespace offsets {
struct Type_52649_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52649u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_425147 = 0x173D97C0u;
    static constexpr ::std::uintptr_t kRva_Method_425148 = 0x173D9530u;
    static constexpr ::std::uintptr_t kRva_Method_425149 = 0x173D9100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52649_TypeDefinitionIndex = 52649u;
#pragma pack(push, 1)
class Type_52649 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_425147 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_425147 { static constexpr ::std::uintptr_t rva = 0x173D97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_425147"; using Fn = Fn_Method_425147; };
    ::System::Void Method_425147(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52649_METHOD_425147_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52649_METHOD_425147_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_425148 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_425148 { static constexpr ::std::uintptr_t rva = 0x173D9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_425148"; using Fn = Fn_Method_425148; };
    static ::System::Void Method_425148(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52649_METHOD_425148_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52649_METHOD_425148_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_425149 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_425149 { static constexpr ::std::uintptr_t rva = 0x173D9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_425149"; using Fn = Fn_Method_425149; };
    static ::System::Int32 Method_425149(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52649_METHOD_425149_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52649_METHOD_425149_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52649) == 0x10, "Type_52649 size mismatch");
UNITYSDK_DIAG_POP
