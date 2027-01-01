#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52620_METHOD_422341_OFFSET UNITYSDK_OFFSET(0xD7E7BE0)
#define TYPE_52620_METHOD_422342_OFFSET UNITYSDK_OFFSET(0xD7E7950)
#define TYPE_52620_METHOD_422343_OFFSET UNITYSDK_OFFSET(0xD7E7520)

namespace offsets {
struct Type_52620_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52620u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422341 = 0xD7E7BE0u;
    static constexpr ::std::uintptr_t kRva_Method_422342 = 0xD7E7950u;
    static constexpr ::std::uintptr_t kRva_Method_422343 = 0xD7E7520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52620_TypeDefinitionIndex = 52620u;
#pragma pack(push, 1)
class Type_52620 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422341 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422341 { static constexpr ::std::uintptr_t rva = 0xD7E7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422341"; using Fn = Fn_Method_422341; };
    ::System::Void Method_422341(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52620_METHOD_422341_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52620_METHOD_422341_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422342 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422342 { static constexpr ::std::uintptr_t rva = 0xD7E7950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422342"; using Fn = Fn_Method_422342; };
    static ::System::Void Method_422342(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52620_METHOD_422342_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52620_METHOD_422342_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422343 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422343 { static constexpr ::std::uintptr_t rva = 0xD7E7520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422343"; using Fn = Fn_Method_422343; };
    static ::System::Int32 Method_422343(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52620_METHOD_422343_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52620_METHOD_422343_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52620) == 0x10, "Type_52620 size mismatch");
UNITYSDK_DIAG_POP
