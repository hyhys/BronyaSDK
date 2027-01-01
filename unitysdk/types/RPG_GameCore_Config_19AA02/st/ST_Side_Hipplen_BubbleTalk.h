#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ST_SIDE_HIPPLEN_BUBBLETALK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3D620)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_BUBBLETALK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3D5E0)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_BUBBLETALK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3D630)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_Hipplen_BubbleTalk_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22292u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContentTextID = 0x18u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_Offset = 0x2Cu;
    static constexpr ::std::size_t kField_InverseDirection = 0x38u;
    static constexpr ::std::size_t kField_CloseBubbleOnExit = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3D620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3D5E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3D630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_Hipplen_BubbleTalk_TypeDefinitionIndex = 22292u;
#pragma pack(push, 1)
class ST_Side_Hipplen_BubbleTalk : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::Client::TextID ContentTextID; // 0x18
    ::System::Single Duration; // 0x28
    ::RPG::MVector3 Offset; // 0x2C
    ::System::Boolean InverseDirection; // 0x38
    ::System::Boolean CloseBubbleOnExit; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_BUBBLETALK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_BUBBLETALK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_BubbleTalk**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_BubbleTalk** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_BUBBLETALK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_BubbleTalk**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_BUBBLETALK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_BubbleTalk*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_BubbleTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_BUBBLETALK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_BubbleTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_BUBBLETALK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_Hipplen_BubbleTalk) == 0x40, "ST_Side_Hipplen_BubbleTalk size mismatch");
static_assert(offsetof(ST_Side_Hipplen_BubbleTalk, ContentTextID) == 0x18, "ST_Side_Hipplen_BubbleTalk.ContentTextID offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_BubbleTalk, Duration) == 0x28, "ST_Side_Hipplen_BubbleTalk.Duration offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_BubbleTalk, Offset) == 0x2C, "ST_Side_Hipplen_BubbleTalk.Offset offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_BubbleTalk, InverseDirection) == 0x38, "ST_Side_Hipplen_BubbleTalk.InverseDirection offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_BubbleTalk, CloseBubbleOnExit) == 0x39, "ST_Side_Hipplen_BubbleTalk.CloseBubbleOnExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
