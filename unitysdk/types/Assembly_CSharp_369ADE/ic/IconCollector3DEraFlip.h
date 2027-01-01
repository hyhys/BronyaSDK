#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ic/IconCollector3DBase.h"

#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DERAFLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xED7FE80)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DERAFLIP_CREATEPOSEIDS_OFFSET UNITYSDK_OFFSET(0xED9B590)

namespace RPG::Client::NavMap {
namespace offsets {
struct IconCollector3DEraFlip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77917u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED7FE80u;
    static constexpr ::std::uintptr_t kRva_m_CreatePoseIDs = 0xED9B590u;
    static constexpr int kSlot_m_CreatePoseIDs = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IconCollector3DEraFlip_TypeDefinitionIndex = 77917u;
#pragma pack(push, 1)
class IconCollector3DEraFlip : public ::RPG::Client::NavMap::IconCollector3DBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED7FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::ICartography3D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DERAFLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DERAFLIP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreatePoseIDs = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::RPG::Client::MapPropDef*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*);
    struct Hook_m_CreatePoseIDs { static constexpr ::std::uintptr_t rva = 0xED9B590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_CreatePoseIDs"; using Fn = Fn_m_CreatePoseIDs; };
    ::Il2CppList<::System::UInt32>* m_CreatePoseIDs(::System::UInt32 a1, ::RPG::Client::MapPropDef* a2, ::RPG::Client::MapRotationInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DERAFLIP_CREATEPOSEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, ::RPG::Client::MapPropDef*, ::RPG::Client::MapRotationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTOR3DERAFLIP_CREATEPOSEIDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_m_CreatePoseIDs(::System::UInt32 a1, ::RPG::Client::MapPropDef* a2, ::RPG::Client::MapRotationInfo* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IconCollector3DEraFlip) == 0x68, "IconCollector3DEraFlip size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
