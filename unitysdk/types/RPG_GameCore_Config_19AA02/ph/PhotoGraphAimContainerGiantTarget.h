#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphAimContainerTargetBase.h"

#define RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERGIANTTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D2820)
#define RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERGIANTTARGET_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D27B0)
#define RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERGIANTTARGET_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9D2860)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphAimContainerGiantTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18307u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AimTargetType = 0x38u;
    static constexpr ::std::size_t kField_Radius = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D2820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D27B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9D2860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphAimContainerGiantTarget_TypeDefinitionIndex = 18307u;
#pragma pack(push, 1)
class PhotoGraphAimContainerGiantTarget : public ::RPG::GameCore::PhotoGraphAimContainerTargetBase {
public:
    ::RPG::GameCore::TargetEvaluator* AimTargetType; // 0x38
    ::System::Single Radius; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERGIANTTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERGIANTTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerGiantTarget**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphAimContainerGiantTarget** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERGIANTTARGET_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerGiantTarget**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERGIANTTARGET_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerGiantTarget*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9D2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphAimContainerGiantTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERGIANTTARGET_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerGiantTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERGIANTTARGET_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphAimContainerGiantTarget) == 0x48, "PhotoGraphAimContainerGiantTarget size mismatch");
static_assert(offsetof(PhotoGraphAimContainerGiantTarget, AimTargetType) == 0x38, "PhotoGraphAimContainerGiantTarget.AimTargetType offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerGiantTarget, Radius) == 0x40, "PhotoGraphAimContainerGiantTarget.Radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
