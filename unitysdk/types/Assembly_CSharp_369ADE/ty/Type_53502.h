#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53502_METHOD_512112_OFFSET UNITYSDK_OFFSET(0x162B4860)
#define TYPE_53502_METHOD_512113_OFFSET UNITYSDK_OFFSET(0x162B4610)
#define TYPE_53502_METHOD_512114_OFFSET UNITYSDK_OFFSET(0x162B4210)

namespace offsets {
struct Type_53502_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53502u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512112 = 0x162B4860u;
    static constexpr ::std::uintptr_t kRva_Method_512113 = 0x162B4610u;
    static constexpr ::std::uintptr_t kRva_Method_512114 = 0x162B4210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53502_TypeDefinitionIndex = 53502u;
#pragma pack(push, 1)
class Type_53502 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512112 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512112 { static constexpr ::std::uintptr_t rva = 0x162B4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512112"; using Fn = Fn_Method_512112; };
    ::System::Void Method_512112(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53502_METHOD_512112_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53502_METHOD_512112_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512113 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512113 { static constexpr ::std::uintptr_t rva = 0x162B4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512113"; using Fn = Fn_Method_512113; };
    static ::System::Void Method_512113(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53502_METHOD_512113_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53502_METHOD_512113_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512114 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512114 { static constexpr ::std::uintptr_t rva = 0x162B4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512114"; using Fn = Fn_Method_512114; };
    static ::System::Int32 Method_512114(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53502_METHOD_512114_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53502_METHOD_512114_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53502) == 0x10, "Type_53502 size mismatch");
UNITYSDK_DIAG_POP
