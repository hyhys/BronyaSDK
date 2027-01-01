#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_STAGEHINTCLOSEDEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0xBF9CC60)
#define JCDJJEDDIMP_STAGEHINTCLOSEDEVENT_GET_HASPORTALBUFFSELECTION_OFFSET UNITYSDK_OFFSET(0xBF99460)

namespace offsets {
struct JCDJJEDDIMP__StageHintClosedEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67297u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF9CC60u;
    static constexpr ::std::uintptr_t kRva_get_HasPortalBuffSelection = 0xBF99460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__StageHintClosedEvent_TypeDefinitionIndex = 67297u;
#pragma pack(push, 1)
class JCDJJEDDIMP__StageHintClosedEvent : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF9CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_STAGEHINTCLOSEDEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_STAGEHINTCLOSEDEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPortalBuffSelection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPortalBuffSelection { static constexpr ::std::uintptr_t rva = 0xBF99460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPortalBuffSelection"; using Fn = Fn_get_HasPortalBuffSelection; };
    ::System::Boolean get_HasPortalBuffSelection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_STAGEHINTCLOSEDEVENT_GET_HASPORTALBUFFSELECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_STAGEHINTCLOSEDEVENT_GET_HASPORTALBUFFSELECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
