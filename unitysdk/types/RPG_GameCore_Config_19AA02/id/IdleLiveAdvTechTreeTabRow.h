#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEADVTECHTREETABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F864900)
#define RPG_GAMECORE_IDLELIVEADVTECHTREETABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8646D0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveAdvTechTreeTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12151u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_RecommendAvatarList = 0x18u;
    static constexpr ::std::size_t kField_StartPoint = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F864900u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8646D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAdvTechTreeTabRow_TypeDefinitionIndex = 12151u;
#pragma pack(push, 1)
class IdleLiveAdvTechTreeTabRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* RecommendAvatarList; // 0x18
    ::System::UInt32 StartPoint; // 0x20
    ::System::UInt32 ID; // 0x24
    ::RPG::Client::TextID Name; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F864900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEADVTECHTREETABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEADVTECHTREETABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAdvTechTreeTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8646D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveAdvTechTreeTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEADVTECHTREETABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAdvTechTreeTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEADVTECHTREETABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAdvTechTreeTabRow) == 0x38, "IdleLiveAdvTechTreeTabRow size mismatch");
static_assert(offsetof(IdleLiveAdvTechTreeTabRow, IconPath) == 0x10, "IdleLiveAdvTechTreeTabRow.IconPath offset mismatch");
static_assert(offsetof(IdleLiveAdvTechTreeTabRow, RecommendAvatarList) == 0x18, "IdleLiveAdvTechTreeTabRow.RecommendAvatarList offset mismatch");
static_assert(offsetof(IdleLiveAdvTechTreeTabRow, StartPoint) == 0x20, "IdleLiveAdvTechTreeTabRow.StartPoint offset mismatch");
static_assert(offsetof(IdleLiveAdvTechTreeTabRow, ID) == 0x24, "IdleLiveAdvTechTreeTabRow.ID offset mismatch");
static_assert(offsetof(IdleLiveAdvTechTreeTabRow, Name) == 0x28, "IdleLiveAdvTechTreeTabRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
