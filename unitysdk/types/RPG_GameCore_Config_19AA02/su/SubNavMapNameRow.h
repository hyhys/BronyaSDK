#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SUBNAVMAPNAMEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC923D0)
#define RPG_GAMECORE_SUBNAVMAPNAMEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC92230)

namespace RPG::GameCore {
namespace offsets {
struct SubNavMapNameRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14543u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_SubMapID = 0x20u;
    static constexpr ::std::size_t kField_FloorID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC923D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC92230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubNavMapNameRow_TypeDefinitionIndex = 14543u;
#pragma pack(push, 1)
class SubNavMapNameRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Name; // 0x10
    ::System::UInt32 SubMapID; // 0x20
    ::System::UInt32 FloorID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC923D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBNAVMAPNAMEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBNAVMAPNAMEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubNavMapNameRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC92230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubNavMapNameRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBNAVMAPNAMEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubNavMapNameRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBNAVMAPNAMEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubNavMapNameRow) == 0x28, "SubNavMapNameRow size mismatch");
static_assert(offsetof(SubNavMapNameRow, Name) == 0x10, "SubNavMapNameRow.Name offset mismatch");
static_assert(offsetof(SubNavMapNameRow, SubMapID) == 0x20, "SubNavMapNameRow.SubMapID offset mismatch");
static_assert(offsetof(SubNavMapNameRow, FloorID) == 0x24, "SubNavMapNameRow.FloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
