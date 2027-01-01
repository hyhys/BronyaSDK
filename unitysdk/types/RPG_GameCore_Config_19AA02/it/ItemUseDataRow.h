#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ITEMUSEDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F88CD00)
#define RPG_GAMECORE_ITEMUSEDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F88C650)

namespace RPG::GameCore {
namespace offsets {
struct ItemUseDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14394u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseParam = 0x10u;
    static constexpr ::std::size_t kField_UseMultipleMax = 0x18u;
    static constexpr ::std::size_t kField_IsAutoUse = 0x1Cu;
    static constexpr ::std::size_t kField_UseDataID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F88CD00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F88C650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemUseDataRow_TypeDefinitionIndex = 14394u;
#pragma pack(push, 1)
class ItemUseDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UseParam; // 0x10
    ::System::UInt32 UseMultipleMax; // 0x18
    ::System::Boolean IsAutoUse; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 UseDataID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F88CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMUSEDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMUSEDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemUseDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F88C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemUseDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMUSEDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemUseDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMUSEDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemUseDataRow) == 0x28, "ItemUseDataRow size mismatch");
static_assert(offsetof(ItemUseDataRow, UseParam) == 0x10, "ItemUseDataRow.UseParam offset mismatch");
static_assert(offsetof(ItemUseDataRow, UseMultipleMax) == 0x18, "ItemUseDataRow.UseMultipleMax offset mismatch");
static_assert(offsetof(ItemUseDataRow, IsAutoUse) == 0x1C, "ItemUseDataRow.IsAutoUse offset mismatch");
static_assert(offsetof(ItemUseDataRow, UseDataID) == 0x20, "ItemUseDataRow.UseDataID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
