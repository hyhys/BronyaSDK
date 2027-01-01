#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53711_METHOD_512739_OFFSET UNITYSDK_OFFSET(0x1634B4D0)
#define TYPE_53711_METHOD_512740_OFFSET UNITYSDK_OFFSET(0x1634B2A0)
#define TYPE_53711_METHOD_512741_OFFSET UNITYSDK_OFFSET(0x1634AEA0)

namespace offsets {
struct Type_53711_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53711u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512739 = 0x1634B4D0u;
    static constexpr ::std::uintptr_t kRva_Method_512740 = 0x1634B2A0u;
    static constexpr ::std::uintptr_t kRva_Method_512741 = 0x1634AEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53711_TypeDefinitionIndex = 53711u;
#pragma pack(push, 1)
class Type_53711 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512739 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512739 { static constexpr ::std::uintptr_t rva = 0x1634B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512739"; using Fn = Fn_Method_512739; };
    ::System::Void Method_512739(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53711_METHOD_512739_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53711_METHOD_512739_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512740 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512740 { static constexpr ::std::uintptr_t rva = 0x1634B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512740"; using Fn = Fn_Method_512740; };
    static ::System::Void Method_512740(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53711_METHOD_512740_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53711_METHOD_512740_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512741 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512741 { static constexpr ::std::uintptr_t rva = 0x1634AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512741"; using Fn = Fn_Method_512741; };
    static ::System::Int32 Method_512741(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53711_METHOD_512741_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53711_METHOD_512741_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53711) == 0x10, "Type_53711 size mismatch");
UNITYSDK_DIAG_POP
