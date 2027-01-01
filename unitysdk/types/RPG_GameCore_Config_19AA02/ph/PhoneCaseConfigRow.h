#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PersonalizeShowType.h"

#define RPG_GAMECORE_PHONECASECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9CF480)
#define RPG_GAMECORE_PHONECASECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9CF220)

namespace RPG::GameCore {
namespace offsets {
struct PhoneCaseConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14972u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemFigurePath = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_ShowParam = 0x30u;
    static constexpr ::std::size_t kField_ShowType = 0x34u;
    static constexpr ::std::size_t kField_CaseID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9CF480u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9CF220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhoneCaseConfigRow_TypeDefinitionIndex = 14972u;
#pragma pack(push, 1)
class PhoneCaseConfigRow : public ::Il2CppObject {
public:
    ::System::String* ItemFigurePath; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::String* PrefabPath; // 0x20
    ::System::String* IconPath; // 0x28
    ::System::UInt32 ShowParam; // 0x30
    ::RPG::GameCore::PersonalizeShowType ShowType; // 0x34
    ::System::UInt32 CaseID; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9CF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONECASECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONECASECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhoneCaseConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9CF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhoneCaseConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONECASECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhoneCaseConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONECASECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhoneCaseConfigRow) == 0x40, "PhoneCaseConfigRow size mismatch");
static_assert(offsetof(PhoneCaseConfigRow, ItemFigurePath) == 0x10, "PhoneCaseConfigRow.ItemFigurePath offset mismatch");
static_assert(offsetof(PhoneCaseConfigRow, ImagePath) == 0x18, "PhoneCaseConfigRow.ImagePath offset mismatch");
static_assert(offsetof(PhoneCaseConfigRow, PrefabPath) == 0x20, "PhoneCaseConfigRow.PrefabPath offset mismatch");
static_assert(offsetof(PhoneCaseConfigRow, IconPath) == 0x28, "PhoneCaseConfigRow.IconPath offset mismatch");
static_assert(offsetof(PhoneCaseConfigRow, ShowParam) == 0x30, "PhoneCaseConfigRow.ShowParam offset mismatch");
static_assert(offsetof(PhoneCaseConfigRow, ShowType) == 0x34, "PhoneCaseConfigRow.ShowType offset mismatch");
static_assert(offsetof(PhoneCaseConfigRow, CaseID) == 0x38, "PhoneCaseConfigRow.CaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
