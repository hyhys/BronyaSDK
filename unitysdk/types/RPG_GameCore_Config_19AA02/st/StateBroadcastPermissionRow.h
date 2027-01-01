#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STATEBROADCASTPERMISSIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC796B0)
#define RPG_GAMECORE_STATEBROADCASTPERMISSIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC79560)

namespace RPG::GameCore {
namespace offsets {
struct StateBroadcastPermissionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13810u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PackageName = 0x10u;
    static constexpr ::std::size_t kField_InfoList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC796B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC79560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StateBroadcastPermissionRow_TypeDefinitionIndex = 13810u;
#pragma pack(push, 1)
class StateBroadcastPermissionRow : public ::Il2CppObject {
public:
    ::System::String* PackageName; // 0x10
    ::Il2CppArray<::System::UInt32>* InfoList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC796B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATEBROADCASTPERMISSIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATEBROADCASTPERMISSIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateBroadcastPermissionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC79560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StateBroadcastPermissionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STATEBROADCASTPERMISSIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StateBroadcastPermissionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STATEBROADCASTPERMISSIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StateBroadcastPermissionRow) == 0x20, "StateBroadcastPermissionRow size mismatch");
static_assert(offsetof(StateBroadcastPermissionRow, PackageName) == 0x10, "StateBroadcastPermissionRow.PackageName offset mismatch");
static_assert(offsetof(StateBroadcastPermissionRow, InfoList) == 0x18, "StateBroadcastPermissionRow.InfoList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
