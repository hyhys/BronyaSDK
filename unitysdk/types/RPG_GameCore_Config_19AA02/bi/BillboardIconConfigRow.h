#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BILLBOARDICONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F52B780)
#define RPG_GAMECORE_BILLBOARDICONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F52B1C0)
#define RPG_GAMECORE_BILLBOARDICONCONFIGROW_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1F52B790)

namespace RPG::GameCore {
namespace offsets {
struct BillboardIconConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12983u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BillboardIconPath = 0x10u;
    static constexpr ::std::size_t kField_Priority = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F52B780u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F52B1C0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x1F52B790u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardIconConfigRow_TypeDefinitionIndex = 12983u;
#pragma pack(push, 1)
class BillboardIconConfigRow : public ::Il2CppObject {
public:
    ::System::String* BillboardIconPath; // 0x10
    ::System::UInt32 Priority; // 0x18
    ::System::UInt32 ID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F52B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BILLBOARDICONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BILLBOARDICONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BillboardIconConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F52B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BillboardIconConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BILLBOARDICONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BillboardIconConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BILLBOARDICONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::GameCore::BillboardIconConfigRow*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x1F52B790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::GameCore::BillboardIconConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BILLBOARDICONCONFIGROW_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::BillboardIconConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BILLBOARDICONCONFIGROW_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::GameCore::BillboardIconConfigRow* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardIconConfigRow) == 0x20, "BillboardIconConfigRow size mismatch");
static_assert(offsetof(BillboardIconConfigRow, BillboardIconPath) == 0x10, "BillboardIconConfigRow.BillboardIconPath offset mismatch");
static_assert(offsetof(BillboardIconConfigRow, Priority) == 0x18, "BillboardIconConfigRow.Priority offset mismatch");
static_assert(offsetof(BillboardIconConfigRow, ID) == 0x1C, "BillboardIconConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
