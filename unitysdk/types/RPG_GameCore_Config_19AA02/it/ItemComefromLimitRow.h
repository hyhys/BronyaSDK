#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComefromOpenType.h"

#define RPG_GAMECORE_ITEMCOMEFROMLIMITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F87DD20)
#define RPG_GAMECORE_ITEMCOMEFROMLIMITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F87CEF0)

namespace RPG::GameCore {
namespace offsets {
struct ItemComefromLimitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14390u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpenParaList = 0x10u;
    static constexpr ::std::size_t kField_OpenType = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_ComefromID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F87DD20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F87CEF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComefromLimitRow_TypeDefinitionIndex = 14390u;
#pragma pack(push, 1)
class ItemComefromLimitRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* OpenParaList; // 0x10
    ::RPG::GameCore::ComefromOpenType OpenType; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::System::UInt32 ComefromID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F87DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCOMEFROMLIMITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCOMEFROMLIMITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemComefromLimitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F87CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemComefromLimitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCOMEFROMLIMITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemComefromLimitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCOMEFROMLIMITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComefromLimitRow) == 0x28, "ItemComefromLimitRow size mismatch");
static_assert(offsetof(ItemComefromLimitRow, OpenParaList) == 0x10, "ItemComefromLimitRow.OpenParaList offset mismatch");
static_assert(offsetof(ItemComefromLimitRow, OpenType) == 0x18, "ItemComefromLimitRow.OpenType offset mismatch");
static_assert(offsetof(ItemComefromLimitRow, ID) == 0x1C, "ItemComefromLimitRow.ID offset mismatch");
static_assert(offsetof(ItemComefromLimitRow, ComefromID) == 0x20, "ItemComefromLimitRow.ComefromID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
