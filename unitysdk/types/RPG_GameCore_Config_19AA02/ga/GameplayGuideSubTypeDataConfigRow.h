#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GAMEPLAYGUIDESUBTYPEDATACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7B6B90)
#define RPG_GAMECORE_GAMEPLAYGUIDESUBTYPEDATACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7B64B0)

namespace RPG::GameCore {
namespace offsets {
struct GameplayGuideSubTypeDataConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13815u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemListForType = 0x10u;
    static constexpr ::std::size_t kField_TabIconPath = 0x18u;
    static constexpr ::std::size_t kField_SubTypeID = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7B6B90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7B64B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameplayGuideSubTypeDataConfigRow_TypeDefinitionIndex = 13815u;
#pragma pack(push, 1)
class GameplayGuideSubTypeDataConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ItemListForType; // 0x10
    ::System::String* TabIconPath; // 0x18
    ::System::UInt32 SubTypeID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Name; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7B6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYGUIDESUBTYPEDATACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYGUIDESUBTYPEDATACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameplayGuideSubTypeDataConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7B64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GameplayGuideSubTypeDataConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GAMEPLAYGUIDESUBTYPEDATACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GameplayGuideSubTypeDataConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GAMEPLAYGUIDESUBTYPEDATACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameplayGuideSubTypeDataConfigRow) == 0x38, "GameplayGuideSubTypeDataConfigRow size mismatch");
static_assert(offsetof(GameplayGuideSubTypeDataConfigRow, ItemListForType) == 0x10, "GameplayGuideSubTypeDataConfigRow.ItemListForType offset mismatch");
static_assert(offsetof(GameplayGuideSubTypeDataConfigRow, TabIconPath) == 0x18, "GameplayGuideSubTypeDataConfigRow.TabIconPath offset mismatch");
static_assert(offsetof(GameplayGuideSubTypeDataConfigRow, SubTypeID) == 0x20, "GameplayGuideSubTypeDataConfigRow.SubTypeID offset mismatch");
static_assert(offsetof(GameplayGuideSubTypeDataConfigRow, Name) == 0x28, "GameplayGuideSubTypeDataConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
