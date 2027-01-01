#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWDREAMLANDPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC33F10)
#define RPG_GAMECORE_SHOWDREAMLANDPAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC33EE0)
#define RPG_GAMECORE_SHOWDREAMLANDPAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC33F20)
#define RPG_GAMECORE_SHOWDREAMLANDPAGE_GET_PUZZLEITEMRESULT_OFFSET UNITYSDK_OFFSET(0x1FC34100)
#define RPG_GAMECORE_SHOWDREAMLANDPAGE_SET_PUZZLEITEMRESULT_OFFSET UNITYSDK_OFFSET(0x1FC34110)

namespace RPG::GameCore {
namespace offsets {
struct ShowDreamLandPage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22125u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleID = 0x18u;
    static constexpr ::std::size_t kField_IsShowRewardPage = 0x1Cu;
    static constexpr ::std::size_t kField_CloseAfterCheck = 0x1Du;
    static constexpr ::std::size_t kField_m_PuzzleItemResult_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC33F10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC33EE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC33F20u;
    static constexpr ::std::uintptr_t kRva_get_PuzzleItemResult = 0x1FC34100u;
    static constexpr ::std::uintptr_t kRva_set_PuzzleItemResult = 0x1FC34110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowDreamLandPage_TypeDefinitionIndex = 22125u;
#pragma pack(push, 1)
class ShowDreamLandPage : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 PuzzleID; // 0x18
    ::System::Boolean IsShowRewardPage; // 0x1C
    ::System::Boolean CloseAfterCheck; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::UInt32 m_PuzzleItemResult_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC33F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWDREAMLANDPAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWDREAMLANDPAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowDreamLandPage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC33EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowDreamLandPage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWDREAMLANDPAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowDreamLandPage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWDREAMLANDPAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowDreamLandPage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC33F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowDreamLandPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWDREAMLANDPAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowDreamLandPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWDREAMLANDPAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_PuzzleItemResult = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PuzzleItemResult { static constexpr ::std::uintptr_t rva = 0x1FC34100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PuzzleItemResult"; using Fn = Fn_get_PuzzleItemResult; };
    ::System::UInt32 get_PuzzleItemResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWDREAMLANDPAGE_GET_PUZZLEITEMRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWDREAMLANDPAGE_GET_PUZZLEITEMRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PuzzleItemResult = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PuzzleItemResult { static constexpr ::std::uintptr_t rva = 0x1FC34110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PuzzleItemResult"; using Fn = Fn_set_PuzzleItemResult; };
    ::System::Void set_PuzzleItemResult(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWDREAMLANDPAGE_SET_PUZZLEITEMRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWDREAMLANDPAGE_SET_PUZZLEITEMRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowDreamLandPage) == 0x28, "ShowDreamLandPage size mismatch");
static_assert(offsetof(ShowDreamLandPage, PuzzleID) == 0x18, "ShowDreamLandPage.PuzzleID offset mismatch");
static_assert(offsetof(ShowDreamLandPage, IsShowRewardPage) == 0x1C, "ShowDreamLandPage.IsShowRewardPage offset mismatch");
static_assert(offsetof(ShowDreamLandPage, CloseAfterCheck) == 0x1D, "ShowDreamLandPage.CloseAfterCheck offset mismatch");
static_assert(offsetof(ShowDreamLandPage, m_PuzzleItemResult_k_u_BackingField) == 0x20, "ShowDreamLandPage.m_PuzzleItemResult_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
