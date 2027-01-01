#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CustomEventBehaviour.h"

#define RPGTOOLS_TIMELINE_CHARACTERSTOPFULLBODYBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD7B940)
#define RPGTOOLS_TIMELINE_CHARACTERSTOPFULLBODYBEHAVIOUR_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xFD7B790)

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStopFullBodyBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49845u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Config = 0x20u;
    static constexpr ::std::size_t kField_Chains = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD7B940u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xFD7B790u;
    static constexpr int kSlot_CLJEBKODGHK = 22;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStopFullBodyBehaviour_TypeDefinitionIndex = 49845u;
#pragma pack(push, 1)
class CharacterStopFullBodyBehaviour : public ::RPGTools::Timeline::CustomEventBehaviour {
public:
    ::RPGTools::Timeline::CharacterStopFullBodyData* Config; // 0x20
    ::Il2CppArray<::RPGTools::Timeline::CharacterStopFullBodyChainData*>* Chains; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD7B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTOPFULLBODYBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTOPFULLBODYBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xFD7B790u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_CHARACTERSTOPFULLBODYBEHAVIOUR_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_CHARACTERSTOPFULLBODYBEHAVIOUR_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStopFullBodyBehaviour) == 0x30, "CharacterStopFullBodyBehaviour size mismatch");
static_assert(offsetof(CharacterStopFullBodyBehaviour, Config) == 0x20, "CharacterStopFullBodyBehaviour.Config offset mismatch");
static_assert(offsetof(CharacterStopFullBodyBehaviour, Chains) == 0x28, "CharacterStopFullBodyBehaviour.Chains offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
