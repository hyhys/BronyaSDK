#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_BATTLERESULTCLOSEDEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9A920)
#define JCDJJEDDIMP_BATTLERESULTCLOSEDEVENT_GET_NEEDSHOWSTAGEHINT_OFFSET UNITYSDK_OFFSET(0xBF99630)
#define JCDJJEDDIMP_BATTLERESULTCLOSEDEVENT_GET_NEEDSHOWSETTLERESULT_OFFSET UNITYSDK_OFFSET(0xBF999D0)

namespace offsets {
struct JCDJJEDDIMP__BattleResultClosedEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67302u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF9A920u;
    static constexpr ::std::uintptr_t kRva_get_NeedShowStageHint = 0xBF99630u;
    static constexpr ::std::uintptr_t kRva_get_NeedShowSettleResult = 0xBF999D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__BattleResultClosedEvent_TypeDefinitionIndex = 67302u;
#pragma pack(push, 1)
class JCDJJEDDIMP__BattleResultClosedEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF9A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_BATTLERESULTCLOSEDEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_BATTLERESULTCLOSEDEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedShowStageHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShowStageHint { static constexpr ::std::uintptr_t rva = 0xBF99630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShowStageHint"; using Fn = Fn_get_NeedShowStageHint; };
    ::System::Boolean get_NeedShowStageHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_BATTLERESULTCLOSEDEVENT_GET_NEEDSHOWSTAGEHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_BATTLERESULTCLOSEDEVENT_GET_NEEDSHOWSTAGEHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedShowSettleResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShowSettleResult { static constexpr ::std::uintptr_t rva = 0xBF999D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShowSettleResult"; using Fn = Fn_get_NeedShowSettleResult; };
    ::System::Boolean get_NeedShowSettleResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_BATTLERESULTCLOSEDEVENT_GET_NEEDSHOWSETTLERESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_BATTLERESULTCLOSEDEVENT_GET_NEEDSHOWSETTLERESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
