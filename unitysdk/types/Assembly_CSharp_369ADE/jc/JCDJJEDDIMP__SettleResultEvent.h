#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_SETTLERESULTEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9DCD0)
#define JCDJJEDDIMP_SETTLERESULTEVENT_GET_ISMANUALQUIT_OFFSET UNITYSDK_OFFSET(0xBF99B00)

namespace offsets {
struct JCDJJEDDIMP__SettleResultEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67306u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF9DCD0u;
    static constexpr ::std::uintptr_t kRva_get_IsManualQuit = 0xBF99B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__SettleResultEvent_TypeDefinitionIndex = 67306u;
#pragma pack(push, 1)
class JCDJJEDDIMP__SettleResultEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF9DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_SETTLERESULTEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_SETTLERESULTEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsManualQuit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsManualQuit { static constexpr ::std::uintptr_t rva = 0xBF99B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsManualQuit"; using Fn = Fn_get_IsManualQuit; };
    ::System::Boolean get_IsManualQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_SETTLERESULTEVENT_GET_ISMANUALQUIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_SETTLERESULTEVENT_GET_ISMANUALQUIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
