#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53037_METHOD_510714_OFFSET UNITYSDK_OFFSET(0x161FB860)
#define TYPE_53037_METHOD_510715_OFFSET UNITYSDK_OFFSET(0x161FB610)
#define TYPE_53037_METHOD_510716_OFFSET UNITYSDK_OFFSET(0x161FB210)

namespace offsets {
struct Type_53037_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53037u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510714 = 0x161FB860u;
    static constexpr ::std::uintptr_t kRva_Method_510715 = 0x161FB610u;
    static constexpr ::std::uintptr_t kRva_Method_510716 = 0x161FB210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53037_TypeDefinitionIndex = 53037u;
#pragma pack(push, 1)
class Type_53037 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510714 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510714 { static constexpr ::std::uintptr_t rva = 0x161FB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510714"; using Fn = Fn_Method_510714; };
    ::System::Void Method_510714(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53037_METHOD_510714_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53037_METHOD_510714_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510715 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510715 { static constexpr ::std::uintptr_t rva = 0x161FB610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510715"; using Fn = Fn_Method_510715; };
    static ::System::Void Method_510715(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53037_METHOD_510715_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53037_METHOD_510715_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510716 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510716 { static constexpr ::std::uintptr_t rva = 0x161FB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510716"; using Fn = Fn_Method_510716; };
    static ::System::Int32 Method_510716(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53037_METHOD_510716_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53037_METHOD_510716_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53037) == 0x10, "Type_53037 size mismatch");
UNITYSDK_DIAG_POP
