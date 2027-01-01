#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_FORMATIONMOVEADDSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78A890)
#define RPG_GAMECORE_FORMATIONMOVEADDSTREAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78A850)
#define RPG_GAMECORE_FORMATIONMOVEADDSTREAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78A8A0)

namespace RPG::GameCore {
namespace offsets {
struct FormationMoveAddStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22244u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurveList = 0x18u;
    static constexpr ::std::size_t kField_GroupList = 0x20u;
    static constexpr ::std::size_t kField_Speed = 0x28u;
    static constexpr ::std::size_t kField_SplitCount = 0x2Cu;
    static constexpr ::std::size_t kField_AheadDistance = 0x30u;
    static constexpr ::std::size_t kField_TeleportLod = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78A890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78A850u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78A8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormationMoveAddStream_TypeDefinitionIndex = 22244u;
#pragma pack(push, 1)
class FormationMoveAddStream : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::UInt32>* CurveList; // 0x18
    ::Il2CppArray<::System::UInt32>* GroupList; // 0x20
    ::System::Single Speed; // 0x28
    ::System::Int32 SplitCount; // 0x2C
    ::System::Single AheadDistance; // 0x30
    ::System::Int32 TeleportLod; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATIONMOVEADDSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATIONMOVEADDSTREAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormationMoveAddStream**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FormationMoveAddStream** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATIONMOVEADDSTREAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormationMoveAddStream**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATIONMOVEADDSTREAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormationMoveAddStream*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FormationMoveAddStream* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FORMATIONMOVEADDSTREAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FormationMoveAddStream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FORMATIONMOVEADDSTREAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormationMoveAddStream) == 0x38, "FormationMoveAddStream size mismatch");
static_assert(offsetof(FormationMoveAddStream, CurveList) == 0x18, "FormationMoveAddStream.CurveList offset mismatch");
static_assert(offsetof(FormationMoveAddStream, GroupList) == 0x20, "FormationMoveAddStream.GroupList offset mismatch");
static_assert(offsetof(FormationMoveAddStream, Speed) == 0x28, "FormationMoveAddStream.Speed offset mismatch");
static_assert(offsetof(FormationMoveAddStream, SplitCount) == 0x2C, "FormationMoveAddStream.SplitCount offset mismatch");
static_assert(offsetof(FormationMoveAddStream, AheadDistance) == 0x30, "FormationMoveAddStream.AheadDistance offset mismatch");
static_assert(offsetof(FormationMoveAddStream, TeleportLod) == 0x34, "FormationMoveAddStream.TeleportLod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
