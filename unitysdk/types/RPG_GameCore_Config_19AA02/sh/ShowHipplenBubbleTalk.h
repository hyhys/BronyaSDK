#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenGameTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SHOWHIPPLENBUBBLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3A600)
#define RPG_GAMECORE_SHOWHIPPLENBUBBLETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3A5C0)
#define RPG_GAMECORE_SHOWHIPPLENBUBBLETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3A610)

namespace RPG::GameCore {
namespace offsets {
struct ShowHipplenBubbleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22290u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_ContentTextID = 0x28u;
    static constexpr ::std::size_t kField_TextmapParam = 0x38u;
    static constexpr ::std::size_t kField_Duration = 0x40u;
    static constexpr ::std::size_t kField_WaitBubbleFinish = 0x44u;
    static constexpr ::std::size_t kField_Offset = 0x48u;
    static constexpr ::std::size_t kField_InverseDirection = 0x54u;
    static constexpr ::std::size_t kField_ArrowUp = 0x55u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3A600u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3A5C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3A610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowHipplenBubbleTalk_TypeDefinitionIndex = 22290u;
#pragma pack(push, 1)
class ShowHipplenBubbleTalk : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::HipplenGameTargetType Target; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* Param; // 0x20
    ::RPG::Client::TextID ContentTextID; // 0x28
    ::RPG::GameCore::DynamicString* TextmapParam; // 0x38
    ::System::Single Duration; // 0x40
    ::System::Boolean WaitBubbleFinish; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPG::MVector3 Offset; // 0x48
    ::System::Boolean InverseDirection; // 0x54
    ::System::Boolean ArrowUp; // 0x55
    ::std::uint8_t _tail_pad_0x56[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHIPPLENBUBBLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHIPPLENBUBBLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHipplenBubbleTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowHipplenBubbleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHIPPLENBUBBLETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHipplenBubbleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHIPPLENBUBBLETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHipplenBubbleTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowHipplenBubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWHIPPLENBUBBLETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowHipplenBubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWHIPPLENBUBBLETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowHipplenBubbleTalk) == 0x58, "ShowHipplenBubbleTalk size mismatch");
static_assert(offsetof(ShowHipplenBubbleTalk, Target) == 0x18, "ShowHipplenBubbleTalk.Target offset mismatch");
static_assert(offsetof(ShowHipplenBubbleTalk, Param) == 0x20, "ShowHipplenBubbleTalk.Param offset mismatch");
static_assert(offsetof(ShowHipplenBubbleTalk, ContentTextID) == 0x28, "ShowHipplenBubbleTalk.ContentTextID offset mismatch");
static_assert(offsetof(ShowHipplenBubbleTalk, TextmapParam) == 0x38, "ShowHipplenBubbleTalk.TextmapParam offset mismatch");
static_assert(offsetof(ShowHipplenBubbleTalk, Duration) == 0x40, "ShowHipplenBubbleTalk.Duration offset mismatch");
static_assert(offsetof(ShowHipplenBubbleTalk, WaitBubbleFinish) == 0x44, "ShowHipplenBubbleTalk.WaitBubbleFinish offset mismatch");
static_assert(offsetof(ShowHipplenBubbleTalk, Offset) == 0x48, "ShowHipplenBubbleTalk.Offset offset mismatch");
static_assert(offsetof(ShowHipplenBubbleTalk, InverseDirection) == 0x54, "ShowHipplenBubbleTalk.InverseDirection offset mismatch");
static_assert(offsetof(ShowHipplenBubbleTalk, ArrowUp) == 0x55, "ShowHipplenBubbleTalk.ArrowUp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
