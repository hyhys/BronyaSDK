#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LODDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E00B0)
#define RPG_GAMECORE_LODDETAIL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DFDC0)
#define RPG_GAMECORE_LODDETAIL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8E00C0)

namespace RPG::GameCore {
namespace offsets {
struct LodDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20014u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Lod = 0x10u;
    static constexpr ::std::size_t kField_Percent = 0x14u;
    static constexpr ::std::size_t kField_Quality = 0x18u;
    static constexpr ::std::size_t kField_QualityAdjustments = 0x20u;
    static constexpr ::std::size_t kField_HLOD = 0x28u;
    static constexpr ::std::size_t kField_DitherSwitch = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E00B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DFDC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8E00C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LodDetail_TypeDefinitionIndex = 20014u;
#pragma pack(push, 1)
class LodDetail : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 Lod; // 0x10
    ::System::Single Percent; // 0x14
    ::System::UInt16 Quality; // 0x18
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::UInt64 QualityAdjustments; // 0x20
    ::System::Boolean HLOD; // 0x28
    ::System::Boolean DitherSwitch; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LODDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LODDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodDetail**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DFDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LodDetail** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LODDETAIL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodDetail**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LODDETAIL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodDetail*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8E00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LodDetail* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LODDETAIL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LODDETAIL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LodDetail) == 0x30, "LodDetail size mismatch");
static_assert(offsetof(LodDetail, Lod) == 0x10, "LodDetail.Lod offset mismatch");
static_assert(offsetof(LodDetail, Percent) == 0x14, "LodDetail.Percent offset mismatch");
static_assert(offsetof(LodDetail, Quality) == 0x18, "LodDetail.Quality offset mismatch");
static_assert(offsetof(LodDetail, QualityAdjustments) == 0x20, "LodDetail.QualityAdjustments offset mismatch");
static_assert(offsetof(LodDetail, HLOD) == 0x28, "LodDetail.HLOD offset mismatch");
static_assert(offsetof(LodDetail, DitherSwitch) == 0x29, "LodDetail.DitherSwitch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
