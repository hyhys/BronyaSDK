#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/cf/CFObject.h"

#define MONO_NET_CFNUMBER_CFNUMBERGETVALUE_OFFSET UNITYSDK_OFFSET(0x2116A8C0)
#define MONO_NET_CFNUMBER_ASINT32_OFFSET UNITYSDK_OFFSET(0x2116A960)

namespace Mono::Net {
namespace offsets {
struct CFNumber_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CFNumberGetValue = 0x2116A8C0u;
    static constexpr ::std::uintptr_t kRva_AsInt32 = 0x2116A960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFNumber_TypeDefinitionIndex = 2407u;
#pragma pack(push, 1)
class CFNumber : public ::Mono::Net::CFObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CFNumberGetValue = ::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CFNumberGetValue { static constexpr ::std::uintptr_t rva = 0x2116A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNumberGetValue"; using Fn = Fn_CFNumberGetValue; };
    static ::System::Boolean CFNumberGetValue(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNUMBER_CFNUMBERGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNUMBER_CFNUMBERGETVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsInt32 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_AsInt32 { static constexpr ::std::uintptr_t rva = 0x2116A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsInt32"; using Fn = Fn_AsInt32; };
    static ::System::Int32 AsInt32(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFNUMBER_ASINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFNUMBER_ASINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFNumber) == 0x18, "CFNumber size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
