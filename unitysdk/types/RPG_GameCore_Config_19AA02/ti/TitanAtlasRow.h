#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TITANATLASROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE37B0)
#define RPG_GAMECORE_TITANATLASROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCE3500)

namespace RPG::GameCore {
namespace offsets {
struct TitanAtlasRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15824u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TitanName = 0x10u;
    static constexpr ::std::size_t kField_TitanDesc = 0x20u;
    static constexpr ::std::size_t kField_TitanGroupID = 0x30u;
    static constexpr ::std::size_t kField_ChangeUnlockID = 0x34u;
    static constexpr ::std::size_t kField_TitanID = 0x38u;
    static constexpr ::std::size_t kField_TitanVoicePoolID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE37B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCE3500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TitanAtlasRow_TypeDefinitionIndex = 15824u;
#pragma pack(push, 1)
class TitanAtlasRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID TitanName; // 0x10
    ::RPG::Client::TextID TitanDesc; // 0x20
    ::System::UInt32 TitanGroupID; // 0x30
    ::System::UInt32 ChangeUnlockID; // 0x34
    ::System::UInt32 TitanID; // 0x38
    ::System::UInt32 TitanVoicePoolID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TITANATLASROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TITANATLASROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TitanAtlasRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCE3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TitanAtlasRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TITANATLASROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TitanAtlasRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TITANATLASROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TitanAtlasRow) == 0x40, "TitanAtlasRow size mismatch");
static_assert(offsetof(TitanAtlasRow, TitanName) == 0x10, "TitanAtlasRow.TitanName offset mismatch");
static_assert(offsetof(TitanAtlasRow, TitanDesc) == 0x20, "TitanAtlasRow.TitanDesc offset mismatch");
static_assert(offsetof(TitanAtlasRow, TitanGroupID) == 0x30, "TitanAtlasRow.TitanGroupID offset mismatch");
static_assert(offsetof(TitanAtlasRow, ChangeUnlockID) == 0x34, "TitanAtlasRow.ChangeUnlockID offset mismatch");
static_assert(offsetof(TitanAtlasRow, TitanID) == 0x38, "TitanAtlasRow.TitanID offset mismatch");
static_assert(offsetof(TitanAtlasRow, TitanVoicePoolID) == 0x3C, "TitanAtlasRow.TitanVoicePoolID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
