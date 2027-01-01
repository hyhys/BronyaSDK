#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetSlotInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PETDIY_PETEDITSLOTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEED9880)
#define RPG_CLIENT_PETDIY_PETEDITSLOTINFO_CREATEFROM_OFFSET UNITYSDK_OFFSET(0xEED98A0)
#define RPG_CLIENT_PETDIY_PETEDITSLOTINFO_SETANCHOR_OFFSET UNITYSDK_OFFSET(0xEED9970)
#define RPG_CLIENT_PETDIY_PETEDITSLOTINFO_GETANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xEED99D0)

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetEditSlotInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77880u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnchorID = 0x20u;
    static constexpr ::std::size_t kField_m_GroupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEED9880u;
    static constexpr ::std::uintptr_t kRva_CreateFrom = 0xEED98A0u;
    static constexpr ::std::uintptr_t kRva_SetAnchor = 0xEED9970u;
    static constexpr ::std::uintptr_t kRva_GetAnchorPosition = 0xEED99D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetEditSlotInfo_TypeDefinitionIndex = 77880u;
#pragma pack(push, 1)
class PetEditSlotInfo : public ::RPG::Client::PetDiy::PetSlotInfo {
public:
    ::System::UInt32 m_AnchorID; // 0x20
    ::System::UInt32 m_GroupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEED9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETEDITSLOTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETEDITSLOTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateFrom = ::RPG::Client::PetDiy::PetEditSlotInfo* (*)(::RPG::Client::PetDiy::PetSlotInfo*, const ::MethodInfo*);
    struct Hook_CreateFrom { static constexpr ::std::uintptr_t rva = 0xEED98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFrom"; using Fn = Fn_CreateFrom; };
    static ::RPG::Client::PetDiy::PetEditSlotInfo* CreateFrom(::RPG::Client::PetDiy::PetSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETEDITSLOTINFO_CREATEFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetDiy::PetEditSlotInfo* (*)(::RPG::Client::PetDiy::PetSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETEDITSLOTINFO_CREATEFROM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetAnchor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAnchor { static constexpr ::std::uintptr_t rva = 0xEED9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAnchor"; using Fn = Fn_SetAnchor; };
    ::System::Void SetAnchor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETEDITSLOTINFO_SETANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETEDITSLOTINFO_SETANCHOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAnchorPosition { static constexpr ::std::uintptr_t rva = 0xEED99D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnchorPosition"; using Fn = Fn_GetAnchorPosition; };
    ::UnityEngine::Vector3 GetAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETDIY_PETEDITSLOTINFO_GETANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETDIY_PETEDITSLOTINFO_GETANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetEditSlotInfo) == 0x28, "PetEditSlotInfo size mismatch");
static_assert(offsetof(PetEditSlotInfo, m_AnchorID) == 0x20, "PetEditSlotInfo.m_AnchorID offset mismatch");
static_assert(offsetof(PetEditSlotInfo, m_GroupID) == 0x24, "PetEditSlotInfo.m_GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetDiy
