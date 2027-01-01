#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHIMERARANKSWAPITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF63D0)
#define RPG_CLIENT_CHIMERARANKSWAPITEM_AWAKE_OFFSET UNITYSDK_OFFSET(0xDDF5F00)
#define RPG_CLIENT_CHIMERARANKSWAPITEM_SETITEMINDEX_OFFSET UNITYSDK_OFFSET(0xDDF4890)
#define RPG_CLIENT_CHIMERARANKSWAPITEM_INITSWAPRANK_OFFSET UNITYSDK_OFFSET(0xDDF5C90)
#define RPG_CLIENT_CHIMERARANKSWAPITEM_DOSWAP_OFFSET UNITYSDK_OFFSET(0xDDF5710)
#define RPG_CLIENT_CHIMERARANKSWAPITEM_HJFNJJHDLIK_OFFSET UNITYSDK_OFFSET(0xDDF6180)
#define RPG_CLIENT_CHIMERARANKSWAPITEM_HKGEOLEHFGI_OFFSET UNITYSDK_OFFSET(0xDDF6260)

namespace RPG::Client {
namespace offsets {
struct ChimeraRankSwapItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75771u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueChangeAnim = 0x18u;
    static constexpr ::std::size_t kField_RankValueSlider = 0x20u;
    static constexpr ::std::size_t kField_WorkValueSlider = 0x28u;
    static constexpr ::std::size_t kField_SwapTime = 0x30u;
    static constexpr ::std::size_t kField_SwapCurve = 0x38u;
    static constexpr ::std::size_t kField_OJDMEFDLCCM = 0x40u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x48u;
    static constexpr ::std::size_t kField_EDJPPPILDCB = 0x50u;
    static constexpr ::std::size_t kField_KDFKNDPFGNA = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF63D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDDF5F00u;
    static constexpr ::std::uintptr_t kRva_SetItemIndex = 0xDDF4890u;
    static constexpr ::std::uintptr_t kRva_InitSwapRank = 0xDDF5C90u;
    static constexpr ::std::uintptr_t kRva_DoSwap = 0xDDF5710u;
    static constexpr ::std::uintptr_t kRva_HJFNJJHDLIK = 0xDDF6180u;
    static constexpr ::std::uintptr_t kRva_HKGEOLEHFGI = 0xDDF6260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraRankSwapItem_TypeDefinitionIndex = 75771u;
#pragma pack(push, 1)
class ChimeraRankSwapItem : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::UIValueChangeAnimation* ValueChangeAnim; // 0x18
    ::UnityEngine::UI::Slider* RankValueSlider; // 0x20
    ::UnityEngine::UI::Slider* WorkValueSlider; // 0x28
    ::System::Single SwapTime; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::AnimationCurve* SwapCurve; // 0x38
    ::System::Boolean OJDMEFDLCCM; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppObject* CIFOILLJFNF; // 0x48
    ::System::Int32 EDJPPPILDCB; // 0x50
    ::System::Single KDFKNDPFGNA; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF63D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDDF5F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPITEM_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPITEM_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetItemIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetItemIndex { static constexpr ::std::uintptr_t rva = 0xDDF4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemIndex"; using Fn = Fn_SetItemIndex; };
    ::System::Void SetItemIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPITEM_SETITEMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPITEM_SETITEMINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitSwapRank = ::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_InitSwapRank { static constexpr ::std::uintptr_t rva = 0xDDF5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitSwapRank"; using Fn = Fn_InitSwapRank; };
    ::System::Void InitSwapRank(::System::Single a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPITEM_INITSWAPRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPITEM_INITSWAPRANK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DoSwap = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoSwap { static constexpr ::std::uintptr_t rva = 0xDDF5710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoSwap"; using Fn = Fn_DoSwap; };
    ::System::Void DoSwap(::System::Single a1, ::System::Single a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPITEM_DOSWAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPITEM_DOSWAP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HJFNJJHDLIK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HJFNJJHDLIK { static constexpr ::std::uintptr_t rva = 0xDDF6180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFNJJHDLIK"; using Fn = Fn_HJFNJJHDLIK; };
    ::System::Void HJFNJJHDLIK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPITEM_HJFNJJHDLIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPITEM_HJFNJJHDLIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKGEOLEHFGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKGEOLEHFGI { static constexpr ::std::uintptr_t rva = 0xDDF6260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGEOLEHFGI"; using Fn = Fn_HKGEOLEHFGI; };
    ::System::Void HKGEOLEHFGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPITEM_HKGEOLEHFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPITEM_HKGEOLEHFGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraRankSwapItem) == 0x58, "ChimeraRankSwapItem size mismatch");
static_assert(offsetof(ChimeraRankSwapItem, ValueChangeAnim) == 0x18, "ChimeraRankSwapItem.ValueChangeAnim offset mismatch");
static_assert(offsetof(ChimeraRankSwapItem, RankValueSlider) == 0x20, "ChimeraRankSwapItem.RankValueSlider offset mismatch");
static_assert(offsetof(ChimeraRankSwapItem, WorkValueSlider) == 0x28, "ChimeraRankSwapItem.WorkValueSlider offset mismatch");
static_assert(offsetof(ChimeraRankSwapItem, SwapTime) == 0x30, "ChimeraRankSwapItem.SwapTime offset mismatch");
static_assert(offsetof(ChimeraRankSwapItem, SwapCurve) == 0x38, "ChimeraRankSwapItem.SwapCurve offset mismatch");
static_assert(offsetof(ChimeraRankSwapItem, OJDMEFDLCCM) == 0x40, "ChimeraRankSwapItem.OJDMEFDLCCM offset mismatch");
static_assert(offsetof(ChimeraRankSwapItem, CIFOILLJFNF) == 0x48, "ChimeraRankSwapItem.CIFOILLJFNF offset mismatch");
static_assert(offsetof(ChimeraRankSwapItem, EDJPPPILDCB) == 0x50, "ChimeraRankSwapItem.EDJPPPILDCB offset mismatch");
static_assert(offsetof(ChimeraRankSwapItem, KDFKNDPFGNA) == 0x54, "ChimeraRankSwapItem.KDFKNDPFGNA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
