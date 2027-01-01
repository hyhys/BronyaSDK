#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LoadingDescGroup.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_LOADINGDESCROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D8D00)
#define RPG_GAMECORE_LOADINGDESCROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8D8310)

namespace RPG::GameCore {
namespace offsets {
struct LoadingDescRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14506u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForceParamForOr = 0x10u;
    static constexpr ::std::size_t kField_UnlockParam = 0x18u;
    static constexpr ::std::size_t kField_UnlockParamForOr = 0x20u;
    static constexpr ::std::size_t kField_LockParam = 0x28u;
    static constexpr ::std::size_t kField_ForceParam = 0x30u;
    static constexpr ::std::size_t kField_LockParamForOr = 0x38u;
    static constexpr ::std::size_t kField_Weight = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::size_t kField_ImageID = 0x48u;
    static constexpr ::std::size_t kField_Group = 0x4Cu;
    static constexpr ::std::size_t kField_MaxLevel = 0x50u;
    static constexpr ::std::size_t kField_MinLevel = 0x54u;
    static constexpr ::std::size_t kField_MinWorldLevel = 0x58u;
    static constexpr ::std::size_t kField_DescTextmapID = 0x60u;
    static constexpr ::std::size_t kField_TitleTextmapID = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D8D00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8D8310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingDescRow_TypeDefinitionIndex = 14506u;
#pragma pack(push, 1)
class LoadingDescRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::CKAPDOPHKJB*>* ForceParamForOr; // 0x10
    ::Il2CppArray<::CKAPDOPHKJB*>* UnlockParam; // 0x18
    ::Il2CppArray<::CKAPDOPHKJB*>* UnlockParamForOr; // 0x20
    ::Il2CppArray<::CKAPDOPHKJB*>* LockParam; // 0x28
    ::Il2CppArray<::CKAPDOPHKJB*>* ForceParam; // 0x30
    ::Il2CppArray<::CKAPDOPHKJB*>* LockParamForOr; // 0x38
    ::System::UInt32 Weight; // 0x40
    ::System::UInt32 ID; // 0x44
    ::System::UInt32 ImageID; // 0x48
    ::RPG::GameCore::LoadingDescGroup Group; // 0x4C
    ::System::UInt32 MaxLevel; // 0x50
    ::System::UInt32 MinLevel; // 0x54
    ::System::UInt32 MinWorldLevel; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID DescTextmapID; // 0x60
    ::RPG::Client::TextID TitleTextmapID; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADINGDESCROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADINGDESCROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadingDescRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8D8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoadingDescRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADINGDESCROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadingDescRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADINGDESCROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingDescRow) == 0x80, "LoadingDescRow size mismatch");
static_assert(offsetof(LoadingDescRow, ForceParamForOr) == 0x10, "LoadingDescRow.ForceParamForOr offset mismatch");
static_assert(offsetof(LoadingDescRow, UnlockParam) == 0x18, "LoadingDescRow.UnlockParam offset mismatch");
static_assert(offsetof(LoadingDescRow, UnlockParamForOr) == 0x20, "LoadingDescRow.UnlockParamForOr offset mismatch");
static_assert(offsetof(LoadingDescRow, LockParam) == 0x28, "LoadingDescRow.LockParam offset mismatch");
static_assert(offsetof(LoadingDescRow, ForceParam) == 0x30, "LoadingDescRow.ForceParam offset mismatch");
static_assert(offsetof(LoadingDescRow, LockParamForOr) == 0x38, "LoadingDescRow.LockParamForOr offset mismatch");
static_assert(offsetof(LoadingDescRow, Weight) == 0x40, "LoadingDescRow.Weight offset mismatch");
static_assert(offsetof(LoadingDescRow, ID) == 0x44, "LoadingDescRow.ID offset mismatch");
static_assert(offsetof(LoadingDescRow, ImageID) == 0x48, "LoadingDescRow.ImageID offset mismatch");
static_assert(offsetof(LoadingDescRow, Group) == 0x4C, "LoadingDescRow.Group offset mismatch");
static_assert(offsetof(LoadingDescRow, MaxLevel) == 0x50, "LoadingDescRow.MaxLevel offset mismatch");
static_assert(offsetof(LoadingDescRow, MinLevel) == 0x54, "LoadingDescRow.MinLevel offset mismatch");
static_assert(offsetof(LoadingDescRow, MinWorldLevel) == 0x58, "LoadingDescRow.MinWorldLevel offset mismatch");
static_assert(offsetof(LoadingDescRow, DescTextmapID) == 0x60, "LoadingDescRow.DescTextmapID offset mismatch");
static_assert(offsetof(LoadingDescRow, TitleTextmapID) == 0x70, "LoadingDescRow.TitleTextmapID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
