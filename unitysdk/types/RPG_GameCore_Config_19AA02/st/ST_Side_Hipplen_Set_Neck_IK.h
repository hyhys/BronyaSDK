#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenNeckIKType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_SIDE_HIPPLEN_SET_NECK_IK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3E520)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_SET_NECK_IK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3E4F0)
#define RPG_GAMECORE_ST_SIDE_HIPPLEN_SET_NECK_IK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3E530)

namespace RPG::GameCore {
namespace offsets {
struct ST_Side_Hipplen_Set_Neck_IK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22305u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKType = 0x18u;
    static constexpr ::std::size_t kField_AttachPointName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3E520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3E4F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3E530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Side_Hipplen_Set_Neck_IK_TypeDefinitionIndex = 22305u;
#pragma pack(push, 1)
class ST_Side_Hipplen_Set_Neck_IK : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::HipplenNeckIKType IKType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* AttachPointName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_SET_NECK_IK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_SET_NECK_IK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Set_Neck_IK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_Set_Neck_IK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_SET_NECK_IK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Set_Neck_IK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_SET_NECK_IK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Set_Neck_IK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Side_Hipplen_Set_Neck_IK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_SIDE_HIPPLEN_SET_NECK_IK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Side_Hipplen_Set_Neck_IK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_SIDE_HIPPLEN_SET_NECK_IK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Side_Hipplen_Set_Neck_IK) == 0x28, "ST_Side_Hipplen_Set_Neck_IK size mismatch");
static_assert(offsetof(ST_Side_Hipplen_Set_Neck_IK, IKType) == 0x18, "ST_Side_Hipplen_Set_Neck_IK.IKType offset mismatch");
static_assert(offsetof(ST_Side_Hipplen_Set_Neck_IK, AttachPointName) == 0x20, "ST_Side_Hipplen_Set_Neck_IK.AttachPointName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
