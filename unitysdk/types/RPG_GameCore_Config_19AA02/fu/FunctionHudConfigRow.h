#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FUNCTIONHUDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F798690)
#define RPG_GAMECORE_FUNCTIONHUDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7983E0)

namespace RPG::GameCore {
namespace offsets {
struct FunctionHudConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13744u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RedDotHud = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_OverrideHudIconPath = 0x20u;
    static constexpr ::std::size_t kField_RedDot = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_FunctionID = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F798690u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7983E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FunctionHudConfigRow_TypeDefinitionIndex = 13744u;
#pragma pack(push, 1)
class FunctionHudConfigRow : public ::Il2CppObject {
public:
    ::System::String* RedDotHud; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* OverrideHudIconPath; // 0x20
    ::System::String* RedDot; // 0x28
    ::RPG::Client::TextID Name; // 0x30
    ::System::UInt32 FunctionID; // 0x40
    ::System::UInt32 ID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F798690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCTIONHUDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCTIONHUDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FunctionHudConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7983E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FunctionHudConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCTIONHUDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FunctionHudConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCTIONHUDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FunctionHudConfigRow) == 0x48, "FunctionHudConfigRow size mismatch");
static_assert(offsetof(FunctionHudConfigRow, RedDotHud) == 0x10, "FunctionHudConfigRow.RedDotHud offset mismatch");
static_assert(offsetof(FunctionHudConfigRow, IconPath) == 0x18, "FunctionHudConfigRow.IconPath offset mismatch");
static_assert(offsetof(FunctionHudConfigRow, OverrideHudIconPath) == 0x20, "FunctionHudConfigRow.OverrideHudIconPath offset mismatch");
static_assert(offsetof(FunctionHudConfigRow, RedDot) == 0x28, "FunctionHudConfigRow.RedDot offset mismatch");
static_assert(offsetof(FunctionHudConfigRow, Name) == 0x30, "FunctionHudConfigRow.Name offset mismatch");
static_assert(offsetof(FunctionHudConfigRow, FunctionID) == 0x40, "FunctionHudConfigRow.FunctionID offset mismatch");
static_assert(offsetof(FunctionHudConfigRow, ID) == 0x44, "FunctionHudConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
