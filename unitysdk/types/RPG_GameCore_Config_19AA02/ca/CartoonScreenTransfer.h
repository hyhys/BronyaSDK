#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CARTOONSCREENTRANSFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F618320)
#define RPG_GAMECORE_CARTOONSCREENTRANSFER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6182E0)
#define RPG_GAMECORE_CARTOONSCREENTRANSFER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F618330)

namespace RPG::GameCore {
namespace offsets {
struct CartoonScreenTransfer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23351u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntity = 0x18u;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_Duration = 0x28u;
    static constexpr ::std::size_t kField_AnimationCurvePath = 0x30u;
    static constexpr ::std::size_t kField_Close = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F618320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6182E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F618330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CartoonScreenTransfer_TypeDefinitionIndex = 23351u;
#pragma pack(push, 1)
class CartoonScreenTransfer : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetEntity; // 0x18
    ::System::String* AttachPoint; // 0x20
    ::System::Single Duration; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* AnimationCurvePath; // 0x30
    ::System::Boolean Close; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F618320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CARTOONSCREENTRANSFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CARTOONSCREENTRANSFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CartoonScreenTransfer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6182E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CartoonScreenTransfer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CARTOONSCREENTRANSFER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CartoonScreenTransfer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CARTOONSCREENTRANSFER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CartoonScreenTransfer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F618330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CartoonScreenTransfer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CARTOONSCREENTRANSFER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CartoonScreenTransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CARTOONSCREENTRANSFER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CartoonScreenTransfer) == 0x40, "CartoonScreenTransfer size mismatch");
static_assert(offsetof(CartoonScreenTransfer, TargetEntity) == 0x18, "CartoonScreenTransfer.TargetEntity offset mismatch");
static_assert(offsetof(CartoonScreenTransfer, AttachPoint) == 0x20, "CartoonScreenTransfer.AttachPoint offset mismatch");
static_assert(offsetof(CartoonScreenTransfer, Duration) == 0x28, "CartoonScreenTransfer.Duration offset mismatch");
static_assert(offsetof(CartoonScreenTransfer, AnimationCurvePath) == 0x30, "CartoonScreenTransfer.AnimationCurvePath offset mismatch");
static_assert(offsetof(CartoonScreenTransfer, Close) == 0x38, "CartoonScreenTransfer.Close offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
