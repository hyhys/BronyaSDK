#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_OFFSET UNITYSDK_OFFSET(0x211E8750)
#define SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_OFFSET_2 UNITYSDK_OFFSET(0x211EA460)

namespace System::Net {
namespace offsets {
struct NetRes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2782u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetWebStatusString = 0x211E8750u;
    static constexpr ::std::uintptr_t kRva_GetWebStatusString_2 = 0x211EA460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetRes_TypeDefinitionIndex = 2782u;
#pragma pack(push, 1)
class NetRes : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetWebStatusString = ::System::String* (*)(::System::String*, ::System::Net::WebExceptionStatus, const ::MethodInfo*);
    struct Hook_GetWebStatusString { static constexpr ::std::uintptr_t rva = 0x211E8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWebStatusString"; using Fn = Fn_GetWebStatusString; };
    static ::System::String* GetWebStatusString(::System::String* a1, ::System::Net::WebExceptionStatus a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Net::WebExceptionStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWebStatusString_2 = ::System::String* (*)(::System::Net::WebExceptionStatus, const ::MethodInfo*);
    struct Hook_GetWebStatusString_2 { static constexpr ::std::uintptr_t rva = 0x211EA460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWebStatusString"; using Fn = Fn_GetWebStatusString_2; };
    static ::System::String* GetWebStatusString_2(::System::Net::WebExceptionStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Net::WebExceptionStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_NETRES_GETWEBSTATUSSTRING_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetRes) == 0x10, "NetRes size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
