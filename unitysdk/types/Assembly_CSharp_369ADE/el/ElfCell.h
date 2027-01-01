#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFCELL_CTOR_OFFSET UNITYSDK_OFFSET(0xE0E37B0)
#define RPG_CLIENT_ELFCELL_FILLCELL_OFFSET UNITYSDK_OFFSET(0xE0E3560)
#define RPG_CLIENT_ELFCELL_CLEARCELL_OFFSET UNITYSDK_OFFSET(0xE0E3730)

namespace RPG::Client {
namespace offsets {
struct ElfCell_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71817u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigID = 0x10u;
    static constexpr ::std::size_t kField_AttachPoint = 0x18u;
    static constexpr ::std::size_t kField_m_ModelPath = 0x20u;
    static constexpr ::std::size_t kField_m_CellSpawnAsyncCallback = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0E37B0u;
    static constexpr ::std::uintptr_t kRva_FillCell = 0xE0E3560u;
    static constexpr ::std::uintptr_t kRva_ClearCell = 0xE0E3730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfCell_TypeDefinitionIndex = 71817u;
#pragma pack(push, 1)
class ElfCell : public ::Il2CppObject {
public:
    ::System::UInt32 ConfigID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Transform* AttachPoint; // 0x18
    ::System::String* m_ModelPath; // 0x20
    ::CJIANKCKLKA* m_CellSpawnAsyncCallback; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0E37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FillCell = ::System::Void (*)(void*, ::RPG::Client::ElfFarmCellData*, const ::MethodInfo*);
    struct Hook_FillCell { static constexpr ::std::uintptr_t rva = 0xE0E3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillCell"; using Fn = Fn_FillCell; };
    ::System::Void FillCell(::RPG::Client::ElfFarmCellData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELL_FILLCELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ElfFarmCellData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELL_FILLCELL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCell = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCell { static constexpr ::std::uintptr_t rva = 0xE0E3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCell"; using Fn = Fn_ClearCell; };
    ::System::Void ClearCell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFCELL_CLEARCELL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFCELL_CLEARCELL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfCell) == 0x30, "ElfCell size mismatch");
static_assert(offsetof(ElfCell, ConfigID) == 0x10, "ElfCell.ConfigID offset mismatch");
static_assert(offsetof(ElfCell, AttachPoint) == 0x18, "ElfCell.AttachPoint offset mismatch");
static_assert(offsetof(ElfCell, m_ModelPath) == 0x20, "ElfCell.m_ModelPath offset mismatch");
static_assert(offsetof(ElfCell, m_CellSpawnAsyncCallback) == 0x28, "ElfCell.m_CellSpawnAsyncCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
