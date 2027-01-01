#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPGTOOLS_TIMELINE_BINDINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD696D0)
#define RPGTOOLS_TIMELINE_BINDINGDATA_PFMNODOHKGB_OFFSET UNITYSDK_OFFSET(0xFD69450)

namespace RPGTools::Timeline {
namespace offsets {
struct BindingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50412u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ArchiveArray = 0x18u;
    static constexpr ::std::size_t kField_BindInfoArray = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD696D0u;
    static constexpr ::std::uintptr_t kRva_PFMNODOHKGB = 0xFD69450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingData_TypeDefinitionIndex = 50412u;
#pragma pack(push, 1)
class BindingData : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppArray<::RPGTools::Timeline::ArchiveAsset*>* ArchiveArray; // 0x18
    ::Il2CppArray<::RPGTools::Timeline::BindInfo>* BindInfoArray; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD696D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BINDINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BINDINGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PFMNODOHKGB = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::ELDKEKGOENH*, const ::MethodInfo*);
    struct Hook_PFMNODOHKGB { static constexpr ::std::uintptr_t rva = 0xFD69450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFMNODOHKGB"; using Fn = Fn_PFMNODOHKGB; };
    ::System::Void PFMNODOHKGB(::UnityEngine::Playables::PlayableDirector* a1, ::ELDKEKGOENH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_BINDINGDATA_PFMNODOHKGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableDirector*, ::ELDKEKGOENH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_BINDINGDATA_PFMNODOHKGB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingData) == 0x28, "BindingData size mismatch");
static_assert(offsetof(BindingData, ArchiveArray) == 0x18, "BindingData.ArchiveArray offset mismatch");
static_assert(offsetof(BindingData, BindInfoArray) == 0x20, "BindingData.BindInfoArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
