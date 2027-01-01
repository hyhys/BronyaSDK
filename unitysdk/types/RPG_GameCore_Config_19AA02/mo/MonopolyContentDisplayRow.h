#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyCellType.h"

#define RPG_GAMECORE_MONOPOLYCONTENTDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F961E00)
#define RPG_GAMECORE_MONOPOLYCONTENTDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F961C90)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyContentDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12507u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CellType = 0x10u;
    static constexpr ::std::size_t kField_DisplayID = 0x14u;
    static constexpr ::std::size_t kField_CellContentID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F961E00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F961C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyContentDisplayRow_TypeDefinitionIndex = 12507u;
#pragma pack(push, 1)
class MonopolyContentDisplayRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::MonopolyCellType CellType; // 0x10
    ::System::UInt32 DisplayID; // 0x14
    ::System::UInt32 CellContentID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F961E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCONTENTDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCONTENTDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyContentDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F961C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyContentDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCONTENTDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyContentDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCONTENTDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyContentDisplayRow) == 0x20, "MonopolyContentDisplayRow size mismatch");
static_assert(offsetof(MonopolyContentDisplayRow, CellType) == 0x10, "MonopolyContentDisplayRow.CellType offset mismatch");
static_assert(offsetof(MonopolyContentDisplayRow, DisplayID) == 0x14, "MonopolyContentDisplayRow.DisplayID offset mismatch");
static_assert(offsetof(MonopolyContentDisplayRow, CellContentID) == 0x18, "MonopolyContentDisplayRow.CellContentID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
