#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TITANATLASGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE34F0)
#define RPG_GAMECORE_TITANATLASGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCE32B0)

namespace RPG::GameCore {
namespace offsets {
struct TitanAtlasGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15823u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TitleBGColor = 0x10u;
    static constexpr ::std::size_t kField_TitanGroupID = 0x18u;
    static constexpr ::std::size_t kField_TitanGroupName = 0x20u;
    static constexpr ::std::size_t kField_TitanGroupDesc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE34F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCE32B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TitanAtlasGroupRow_TypeDefinitionIndex = 15823u;
#pragma pack(push, 1)
class TitanAtlasGroupRow : public ::Il2CppObject {
public:
    ::System::String* TitleBGColor; // 0x10
    ::System::UInt32 TitanGroupID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID TitanGroupName; // 0x20
    ::RPG::Client::TextID TitanGroupDesc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TITANATLASGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TITANATLASGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TitanAtlasGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCE32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TitanAtlasGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TITANATLASGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TitanAtlasGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TITANATLASGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TitanAtlasGroupRow) == 0x40, "TitanAtlasGroupRow size mismatch");
static_assert(offsetof(TitanAtlasGroupRow, TitleBGColor) == 0x10, "TitanAtlasGroupRow.TitleBGColor offset mismatch");
static_assert(offsetof(TitanAtlasGroupRow, TitanGroupID) == 0x18, "TitanAtlasGroupRow.TitanGroupID offset mismatch");
static_assert(offsetof(TitanAtlasGroupRow, TitanGroupName) == 0x20, "TitanAtlasGroupRow.TitanGroupName offset mismatch");
static_assert(offsetof(TitanAtlasGroupRow, TitanGroupDesc) == 0x30, "TitanAtlasGroupRow.TitanGroupDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
