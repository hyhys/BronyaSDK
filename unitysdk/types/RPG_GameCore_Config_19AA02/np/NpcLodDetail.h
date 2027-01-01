#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LodDetail.h"

#define RPG_GAMECORE_NPCLODDETAIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F99EF80)
#define RPG_GAMECORE_NPCLODDETAIL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F99EF40)
#define RPG_GAMECORE_NPCLODDETAIL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F99EF90)

namespace RPG::GameCore {
namespace offsets {
struct NpcLodDetail_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19923u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Animation = 0x30u;
    static constexpr ::std::size_t kField_Render = 0x31u;
    static constexpr ::std::size_t kField_Skinning = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F99EF80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F99EF40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F99EF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NpcLodDetail_TypeDefinitionIndex = 19923u;
#pragma pack(push, 1)
class NpcLodDetail : public ::RPG::GameCore::LodDetail {
public:
    ::System::Boolean Animation; // 0x30
    ::System::Boolean Render; // 0x31
    ::System::Boolean Skinning; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F99EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCLODDETAIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCLODDETAIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcLodDetail**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F99EF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcLodDetail** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCLODDETAIL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcLodDetail**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCLODDETAIL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcLodDetail*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F99EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::NpcLodDetail* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_NPCLODDETAIL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::NpcLodDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_NPCLODDETAIL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NpcLodDetail) == 0x38, "NpcLodDetail size mismatch");
static_assert(offsetof(NpcLodDetail, Animation) == 0x30, "NpcLodDetail.Animation offset mismatch");
static_assert(offsetof(NpcLodDetail, Render) == 0x31, "NpcLodDetail.Render offset mismatch");
static_assert(offsetof(NpcLodDetail, Skinning) == 0x32, "NpcLodDetail.Skinning offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
