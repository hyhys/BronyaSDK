#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimGridPropView__CellWaterReflectionStat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_CTOR_OFFSET UNITYSDK_OFFSET(0xE871C90)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_FCNEEBFMFDD_OFFSET UNITYSDK_OFFSET(0xE870CC0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_CLEAR_OFFSET UNITYSDK_OFFSET(0xE871BB0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_LKMMEGMEOLC_OFFSET UNITYSDK_OFFSET(0xE870E30)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimGridPropView__ONDFHPBICNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80762u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBOHAAPLNBH = 0x10u;
    static constexpr ::std::size_t kField_GPKEJBHALNM = 0x18u;
    static constexpr ::std::size_t kField_OMDIMJJIBED = 0x20u;
    static constexpr ::std::size_t kField_DIEELHCCNFJ = 0x28u;
    static constexpr ::std::size_t kField_FLOIOGLNPFA = 0x34u;
    static constexpr ::std::size_t kField_MAMGMJMFGHC = 0x38u;
    static constexpr ::std::size_t kField_EILJFGNKOBD = 0x44u;
    static constexpr ::std::size_t kField_GEJJDBOFBCD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE871C90u;
    static constexpr ::std::uintptr_t kRva_FCNEEBFMFDD = 0xE870CC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE871BB0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_LKMMEGMEOLC = 0xE870E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGridPropView__ONDFHPBICNH_TypeDefinitionIndex = 80762u;
#pragma pack(push, 1)
class FiveDimGridPropView__ONDFHPBICNH : public ::Il2CppObject {
public:
    ::UnityEngine::BoxCollider* JBOHAAPLNBH; // 0x10
    ::System::String* GPKEJBHALNM; // 0x18
    ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView* OMDIMJJIBED; // 0x20
    ::UnityEngine::Vector3 DIEELHCCNFJ; // 0x28
    ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__CellWaterReflectionState FLOIOGLNPFA; // 0x34
    ::UnityEngine::Vector3 MAMGMJMFGHC; // 0x38
    ::System::Boolean EILJFGNKOBD; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__CellWaterReflectionState GEJJDBOFBCD; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE871C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCNEEBFMFDD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FCNEEBFMFDD { static constexpr ::std::uintptr_t rva = 0xE870CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCNEEBFMFDD"; using Fn = Fn_FCNEEBFMFDD; };
    ::System::Void FCNEEBFMFDD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_FCNEEBFMFDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_FCNEEBFMFDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE871BB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LKMMEGMEOLC = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__CellWaterReflectionState, const ::MethodInfo*);
    struct Hook_LKMMEGMEOLC { static constexpr ::std::uintptr_t rva = 0xE870E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKMMEGMEOLC"; using Fn = Fn_LKMMEGMEOLC; };
    ::System::Void LKMMEGMEOLC(::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__CellWaterReflectionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_LKMMEGMEOLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimGridPropView__CellWaterReflectionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGRIDPROPVIEW_ONDFHPBICNH_LKMMEGMEOLC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGridPropView__ONDFHPBICNH) == 0x50, "FiveDimGridPropView__ONDFHPBICNH size mismatch");
static_assert(offsetof(FiveDimGridPropView__ONDFHPBICNH, JBOHAAPLNBH) == 0x10, "FiveDimGridPropView__ONDFHPBICNH.JBOHAAPLNBH offset mismatch");
static_assert(offsetof(FiveDimGridPropView__ONDFHPBICNH, GPKEJBHALNM) == 0x18, "FiveDimGridPropView__ONDFHPBICNH.GPKEJBHALNM offset mismatch");
static_assert(offsetof(FiveDimGridPropView__ONDFHPBICNH, OMDIMJJIBED) == 0x20, "FiveDimGridPropView__ONDFHPBICNH.OMDIMJJIBED offset mismatch");
static_assert(offsetof(FiveDimGridPropView__ONDFHPBICNH, DIEELHCCNFJ) == 0x28, "FiveDimGridPropView__ONDFHPBICNH.DIEELHCCNFJ offset mismatch");
static_assert(offsetof(FiveDimGridPropView__ONDFHPBICNH, FLOIOGLNPFA) == 0x34, "FiveDimGridPropView__ONDFHPBICNH.FLOIOGLNPFA offset mismatch");
static_assert(offsetof(FiveDimGridPropView__ONDFHPBICNH, MAMGMJMFGHC) == 0x38, "FiveDimGridPropView__ONDFHPBICNH.MAMGMJMFGHC offset mismatch");
static_assert(offsetof(FiveDimGridPropView__ONDFHPBICNH, EILJFGNKOBD) == 0x44, "FiveDimGridPropView__ONDFHPBICNH.EILJFGNKOBD offset mismatch");
static_assert(offsetof(FiveDimGridPropView__ONDFHPBICNH, GEJJDBOFBCD) == 0x48, "FiveDimGridPropView__ONDFHPBICNH.GEJJDBOFBCD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
