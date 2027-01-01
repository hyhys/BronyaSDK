#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53370_METHOD_511716_OFFSET UNITYSDK_OFFSET(0x162801D0)
#define TYPE_53370_METHOD_511717_OFFSET UNITYSDK_OFFSET(0x1627FF80)
#define TYPE_53370_METHOD_511718_OFFSET UNITYSDK_OFFSET(0x1627FB80)

namespace offsets {
struct Type_53370_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53370u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511716 = 0x162801D0u;
    static constexpr ::std::uintptr_t kRva_Method_511717 = 0x1627FF80u;
    static constexpr ::std::uintptr_t kRva_Method_511718 = 0x1627FB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53370_TypeDefinitionIndex = 53370u;
#pragma pack(push, 1)
class Type_53370 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511716 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511716 { static constexpr ::std::uintptr_t rva = 0x162801D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511716"; using Fn = Fn_Method_511716; };
    ::System::Void Method_511716(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53370_METHOD_511716_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53370_METHOD_511716_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511717 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511717 { static constexpr ::std::uintptr_t rva = 0x1627FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511717"; using Fn = Fn_Method_511717; };
    static ::System::Void Method_511717(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53370_METHOD_511717_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53370_METHOD_511717_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511718 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511718 { static constexpr ::std::uintptr_t rva = 0x1627FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511718"; using Fn = Fn_Method_511718; };
    static ::System::Int32 Method_511718(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53370_METHOD_511718_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53370_METHOD_511718_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53370) == 0x10, "Type_53370 size mismatch");
UNITYSDK_DIAG_POP
