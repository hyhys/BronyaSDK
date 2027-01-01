#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_WHEELSELECTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD63BC0)
#define RPG_GAMECORE_WHEELSELECTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD63550)

namespace RPG::GameCore {
namespace offsets {
struct WheelSelectConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13759u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Order = 0x10u;
    static constexpr ::std::size_t kField_IndexID = 0x14u;
    static constexpr ::std::size_t kField_FourSlotOrder = 0x18u;
    static constexpr ::std::size_t kField_FunctionHudID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD63BC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD63550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WheelSelectConfigRow_TypeDefinitionIndex = 13759u;
#pragma pack(push, 1)
class WheelSelectConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 Order; // 0x10
    ::System::UInt32 IndexID; // 0x14
    ::System::UInt32 FourSlotOrder; // 0x18
    ::System::UInt32 FunctionHudID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD63BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WHEELSELECTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WHEELSELECTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WheelSelectConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD63550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::WheelSelectConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WHEELSELECTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WheelSelectConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WHEELSELECTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WheelSelectConfigRow) == 0x20, "WheelSelectConfigRow size mismatch");
static_assert(offsetof(WheelSelectConfigRow, Order) == 0x10, "WheelSelectConfigRow.Order offset mismatch");
static_assert(offsetof(WheelSelectConfigRow, IndexID) == 0x14, "WheelSelectConfigRow.IndexID offset mismatch");
static_assert(offsetof(WheelSelectConfigRow, FourSlotOrder) == 0x18, "WheelSelectConfigRow.FourSlotOrder offset mismatch");
static_assert(offsetof(WheelSelectConfigRow, FunctionHudID) == 0x1C, "WheelSelectConfigRow.FunctionHudID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
