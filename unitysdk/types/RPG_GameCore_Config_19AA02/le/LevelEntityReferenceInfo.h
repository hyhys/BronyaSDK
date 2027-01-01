#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELENTITYREFERENCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F899400)
#define RPG_GAMECORE_LEVELENTITYREFERENCEINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8992E0)
#define RPG_GAMECORE_LEVELENTITYREFERENCEINFO_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F899410)

namespace RPG::GameCore {
namespace offsets {
struct LevelEntityReferenceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18023u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOwnerGroup = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_EntityID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F899400u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8992E0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F899410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelEntityReferenceInfo_TypeDefinitionIndex = 18023u;
#pragma pack(push, 1)
class LevelEntityReferenceInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsOwnerGroup; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 GroupID; // 0x14
    ::System::UInt32 EntityID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F899400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYREFERENCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYREFERENCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityReferenceInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8992E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelEntityReferenceInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYREFERENCEINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityReferenceInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYREFERENCEINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityReferenceInfo*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F899410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelEntityReferenceInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELENTITYREFERENCEINFO_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelEntityReferenceInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELENTITYREFERENCEINFO_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelEntityReferenceInfo) == 0x20, "LevelEntityReferenceInfo size mismatch");
static_assert(offsetof(LevelEntityReferenceInfo, IsOwnerGroup) == 0x10, "LevelEntityReferenceInfo.IsOwnerGroup offset mismatch");
static_assert(offsetof(LevelEntityReferenceInfo, GroupID) == 0x14, "LevelEntityReferenceInfo.GroupID offset mismatch");
static_assert(offsetof(LevelEntityReferenceInfo, EntityID) == 0x18, "LevelEntityReferenceInfo.EntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
