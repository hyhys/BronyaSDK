#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlaybackTimelineClip__TimelinePlaybackOption.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define INLLHDNHJMA_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB0F00)
#define INLLHDNHJMA_CABAPJJIEFK_OFFSET UNITYSDK_OFFSET(0xBEB0E20)

namespace offsets {
struct INLLHDNHJMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50358u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHJELGDJLPC = 0x10u;
    static constexpr ::std::size_t kField_GNJOBBDLHEI = 0x18u;
    static constexpr ::std::size_t kField_LFNHCFMGPBP = 0x20u;
    static constexpr ::std::size_t kField_ALEGIFEHGLH = 0x24u;
    static constexpr ::std::size_t kField_OAPLHPJNELN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB0F00u;
    static constexpr ::std::uintptr_t kRva_CABAPJJIEFK = 0xBEB0E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INLLHDNHJMA_TypeDefinitionIndex = 50358u;
#pragma pack(push, 1)
class INLLHDNHJMA : public ::UnityEngine::Playables::PlayableBehaviour {
public:
    ::System::String* EHJELGDJLPC; // 0x10
    ::Il2CppArray<::System::String*>* GNJOBBDLHEI; // 0x18
    ::System::Boolean LFNHCFMGPBP; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::RPGTools::Timeline::PlaybackTimelineClip__TimelinePlaybackOptions ALEGIFEHGLH; // 0x24
    ::System::Double OAPLHPJNELN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLLHDNHJMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLLHDNHJMA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CABAPJJIEFK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CABAPJJIEFK { static constexpr ::std::uintptr_t rva = 0xBEB0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CABAPJJIEFK"; using Fn = Fn_CABAPJJIEFK; };
    ::System::Boolean CABAPJJIEFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INLLHDNHJMA_CABAPJJIEFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INLLHDNHJMA_CABAPJJIEFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INLLHDNHJMA) == 0x30, "INLLHDNHJMA size mismatch");
static_assert(offsetof(INLLHDNHJMA, EHJELGDJLPC) == 0x10, "INLLHDNHJMA.EHJELGDJLPC offset mismatch");
static_assert(offsetof(INLLHDNHJMA, GNJOBBDLHEI) == 0x18, "INLLHDNHJMA.GNJOBBDLHEI offset mismatch");
static_assert(offsetof(INLLHDNHJMA, LFNHCFMGPBP) == 0x20, "INLLHDNHJMA.LFNHCFMGPBP offset mismatch");
static_assert(offsetof(INLLHDNHJMA, ALEGIFEHGLH) == 0x24, "INLLHDNHJMA.ALEGIFEHGLH offset mismatch");
static_assert(offsetof(INLLHDNHJMA, OAPLHPJNELN) == 0x28, "INLLHDNHJMA.OAPLHPJNELN offset mismatch");
UNITYSDK_DIAG_POP
