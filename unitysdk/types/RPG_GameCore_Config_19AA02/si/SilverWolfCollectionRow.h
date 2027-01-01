#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SilverWolfCollectionType.h"

#define RPG_GAMECORE_SILVERWOLFCOLLECTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC42630)
#define RPG_GAMECORE_SILVERWOLFCOLLECTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC424A0)

namespace RPG::GameCore {
namespace offsets {
struct SilverWolfCollectionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12779u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionID = 0x10u;
    static constexpr ::std::size_t kField_QuestID = 0x14u;
    static constexpr ::std::size_t kField_TypeParam = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC42630u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC424A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfCollectionRow_TypeDefinitionIndex = 12779u;
#pragma pack(push, 1)
class SilverWolfCollectionRow : public ::Il2CppObject {
public:
    ::System::UInt32 PositionID; // 0x10
    ::System::UInt32 QuestID; // 0x14
    ::System::UInt32 TypeParam; // 0x18
    ::RPG::GameCore::SilverWolfCollectionType Type; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC42630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SILVERWOLFCOLLECTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SILVERWOLFCOLLECTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SilverWolfCollectionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC424A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SilverWolfCollectionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SILVERWOLFCOLLECTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SilverWolfCollectionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SILVERWOLFCOLLECTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfCollectionRow) == 0x20, "SilverWolfCollectionRow size mismatch");
static_assert(offsetof(SilverWolfCollectionRow, PositionID) == 0x10, "SilverWolfCollectionRow.PositionID offset mismatch");
static_assert(offsetof(SilverWolfCollectionRow, QuestID) == 0x14, "SilverWolfCollectionRow.QuestID offset mismatch");
static_assert(offsetof(SilverWolfCollectionRow, TypeParam) == 0x18, "SilverWolfCollectionRow.TypeParam offset mismatch");
static_assert(offsetof(SilverWolfCollectionRow, Type) == 0x1C, "SilverWolfCollectionRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
