#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_AVATARDEMOGUIDEGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4CBE10)
#define RPG_GAMECORE_AVATARDEMOGUIDEGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CB7D0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarDemoGuideGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13216u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IndexList = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_StageID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4CBE10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4CB7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarDemoGuideGroupRow_TypeDefinitionIndex = 13216u;
#pragma pack(push, 1)
class AvatarDemoGuideGroupRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* IndexList; // 0x10
    ::System::UInt32 AvatarID; // 0x18
    ::System::UInt32 StageID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4CBE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOGUIDEGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOGUIDEGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoGuideGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4CB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarDemoGuideGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDEMOGUIDEGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarDemoGuideGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDEMOGUIDEGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarDemoGuideGroupRow) == 0x20, "AvatarDemoGuideGroupRow size mismatch");
static_assert(offsetof(AvatarDemoGuideGroupRow, IndexList) == 0x10, "AvatarDemoGuideGroupRow.IndexList offset mismatch");
static_assert(offsetof(AvatarDemoGuideGroupRow, AvatarID) == 0x18, "AvatarDemoGuideGroupRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarDemoGuideGroupRow, StageID) == 0x1C, "AvatarDemoGuideGroupRow.StageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
