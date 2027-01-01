#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LodDetail.h"

#define RPG_GAMECORE_TICKLODDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCDDF50)
#define RPG_GAMECORE_TICKLODDETAIL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCDE3A0)
#define RPG_GAMECORE_TICKLODDETAIL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCDDEE0)
#define RPG_GAMECORE_TICKLODDETAIL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FCDDF70)

namespace RPG::GameCore {
namespace offsets {
struct TickLodDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20035u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TickInterval = 0x30u;
    static constexpr ::std::size_t kField_CulledTickInterval = 0x34u;
    static constexpr ::std::size_t kField_InvisibleTickInterval = 0x38u;
    static constexpr ::std::size_t kField_AnimatorTickLod = 0x3Cu;
    static constexpr ::std::size_t kField_AnimatorCulledTickLod = 0x40u;
    static constexpr ::std::size_t kField_AnimatorInvisibleTickLod = 0x44u;
    static constexpr ::std::uint32_t kStatic_ForbidTickDetail = 0x13430u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCDDF50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FCDE3A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCDDEE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FCDDF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TickLodDetail_TypeDefinitionIndex = 20035u;
#pragma pack(push, 1)
class TickLodDetail : public ::RPG::GameCore::LodDetail {
public:
    ::System::UInt32 TickInterval; // 0x30
    ::System::UInt32 CulledTickInterval; // 0x34
    ::System::UInt32 InvisibleTickInterval; // 0x38
    ::System::Int32 AnimatorTickLod; // 0x3C
    ::System::Int32 AnimatorCulledTickLod; // 0x40
    ::System::Int32 AnimatorInvisibleTickLod; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::TickLodDetail** StaticGet_ForbidTickDetail() noexcept {
        return reinterpret_cast<::RPG::GameCore::TickLodDetail**>(::Il2CppClass::GetStaticFieldFromIndex(TickLodDetail_TypeDefinitionIndex, 0x13430u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCDDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TICKLODDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TICKLODDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FCDE3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TICKLODDETAIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TICKLODDETAIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TickLodDetail**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCDDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TickLodDetail** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TICKLODDETAIL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TickLodDetail**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TICKLODDETAIL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TickLodDetail*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FCDDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TickLodDetail* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TICKLODDETAIL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TickLodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TICKLODDETAIL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TickLodDetail) == 0x48, "TickLodDetail size mismatch");
static_assert(offsetof(TickLodDetail, TickInterval) == 0x30, "TickLodDetail.TickInterval offset mismatch");
static_assert(offsetof(TickLodDetail, CulledTickInterval) == 0x34, "TickLodDetail.CulledTickInterval offset mismatch");
static_assert(offsetof(TickLodDetail, InvisibleTickInterval) == 0x38, "TickLodDetail.InvisibleTickInterval offset mismatch");
static_assert(offsetof(TickLodDetail, AnimatorTickLod) == 0x3C, "TickLodDetail.AnimatorTickLod offset mismatch");
static_assert(offsetof(TickLodDetail, AnimatorCulledTickLod) == 0x40, "TickLodDetail.AnimatorCulledTickLod offset mismatch");
static_assert(offsetof(TickLodDetail, AnimatorInvisibleTickLod) == 0x44, "TickLodDetail.AnimatorInvisibleTickLod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
