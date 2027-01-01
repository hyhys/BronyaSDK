#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LLKGPHDPPGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC77D070)
#define LLKGPHDPPGK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC77D0A0)
#define LLKGPHDPPGK_LDHFGDGFNEI_OFFSET UNITYSDK_OFFSET(0xC77D340)

namespace offsets {
struct LLKGPHDPPGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58786u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC77D070u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC77D0A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_LDHFGDGFNEI = 0xC77D340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLKGPHDPPGK_TypeDefinitionIndex = 58786u;
#pragma pack(push, 1)
class LLKGPHDPPGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetViewModeServantFollow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC77D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetViewModeServantFollow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLKGPHDPPGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetViewModeServantFollow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLKGPHDPPGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC77D0A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLKGPHDPPGK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLKGPHDPPGK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LDHFGDGFNEI = ::RPG::MVector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LDHFGDGFNEI { static constexpr ::std::uintptr_t rva = 0xC77D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDHFGDGFNEI"; using Fn = Fn_LDHFGDGFNEI; };
    ::RPG::MVector3 LDHFGDGFNEI(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLKGPHDPPGK_LDHFGDGFNEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLKGPHDPPGK_LDHFGDGFNEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
