#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyGoodsType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MONOPOLYGOODSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F965E30)
#define RPG_GAMECORE_MONOPOLYGOODSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F965AD0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyGoodsConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12470u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_TextDisplayParam2 = 0x28u;
    static constexpr ::std::size_t kField_TextDisplayParam1 = 0x2Cu;
    static constexpr ::std::size_t kField_Cost = 0x30u;
    static constexpr ::std::size_t kField_GoodsType = 0x34u;
    static constexpr ::std::size_t kField_GoodsID = 0x38u;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F965E30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F965AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGoodsConfigRow_TypeDefinitionIndex = 12470u;
#pragma pack(push, 1)
class MonopolyGoodsConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Desc; // 0x18
    ::System::UInt32 TextDisplayParam2; // 0x28
    ::System::UInt32 TextDisplayParam1; // 0x2C
    ::System::UInt32 Cost; // 0x30
    ::RPG::GameCore::MonopolyGoodsType GoodsType; // 0x34
    ::System::UInt32 GoodsID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID Name; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F965E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYGOODSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYGOODSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyGoodsConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F965AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyGoodsConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYGOODSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyGoodsConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYGOODSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGoodsConfigRow) == 0x50, "MonopolyGoodsConfigRow size mismatch");
static_assert(offsetof(MonopolyGoodsConfigRow, IconPath) == 0x10, "MonopolyGoodsConfigRow.IconPath offset mismatch");
static_assert(offsetof(MonopolyGoodsConfigRow, Desc) == 0x18, "MonopolyGoodsConfigRow.Desc offset mismatch");
static_assert(offsetof(MonopolyGoodsConfigRow, TextDisplayParam2) == 0x28, "MonopolyGoodsConfigRow.TextDisplayParam2 offset mismatch");
static_assert(offsetof(MonopolyGoodsConfigRow, TextDisplayParam1) == 0x2C, "MonopolyGoodsConfigRow.TextDisplayParam1 offset mismatch");
static_assert(offsetof(MonopolyGoodsConfigRow, Cost) == 0x30, "MonopolyGoodsConfigRow.Cost offset mismatch");
static_assert(offsetof(MonopolyGoodsConfigRow, GoodsType) == 0x34, "MonopolyGoodsConfigRow.GoodsType offset mismatch");
static_assert(offsetof(MonopolyGoodsConfigRow, GoodsID) == 0x38, "MonopolyGoodsConfigRow.GoodsID offset mismatch");
static_assert(offsetof(MonopolyGoodsConfigRow, Name) == 0x40, "MonopolyGoodsConfigRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
