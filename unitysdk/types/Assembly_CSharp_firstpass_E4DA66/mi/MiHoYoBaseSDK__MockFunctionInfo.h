#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOBASESDK_MOCKFUNCTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xB960C90)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoBaseSDK__MockFunctionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48122u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_method = 0x10u;
    static constexpr ::std::size_t kField_response = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB960C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoBaseSDK__MockFunctionInfo_TypeDefinitionIndex = 48122u;
#pragma pack(push, 1)
class MiHoYoBaseSDK__MockFunctionInfo : public ::Il2CppObject {
public:
    ::System::String* method; // 0x10
    ::System::String* response; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB960C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOBASESDK_MOCKFUNCTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOBASESDK_MOCKFUNCTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoBaseSDK__MockFunctionInfo) == 0x20, "MiHoYoBaseSDK__MockFunctionInfo size mismatch");
static_assert(offsetof(MiHoYoBaseSDK__MockFunctionInfo, method) == 0x10, "MiHoYoBaseSDK__MockFunctionInfo.method offset mismatch");
static_assert(offsetof(MiHoYoBaseSDK__MockFunctionInfo, response) == 0x18, "MiHoYoBaseSDK__MockFunctionInfo.response offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
