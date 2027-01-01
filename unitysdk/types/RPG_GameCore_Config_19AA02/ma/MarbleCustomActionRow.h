#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MARBLECUSTOMACTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9013A0)
#define RPG_GAMECORE_MARBLECUSTOMACTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F901220)

namespace RPG::GameCore {
namespace offsets {
struct MarbleCustomActionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12312u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LaunchParamList = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_SealInsID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9013A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F901220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleCustomActionRow_TypeDefinitionIndex = 12312u;
#pragma pack(push, 1)
class MarbleCustomActionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Single>* LaunchParamList; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 SealInsID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9013A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLECUSTOMACTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLECUSTOMACTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleCustomActionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F901220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleCustomActionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLECUSTOMACTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleCustomActionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLECUSTOMACTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleCustomActionRow) == 0x20, "MarbleCustomActionRow size mismatch");
static_assert(offsetof(MarbleCustomActionRow, LaunchParamList) == 0x10, "MarbleCustomActionRow.LaunchParamList offset mismatch");
static_assert(offsetof(MarbleCustomActionRow, ID) == 0x18, "MarbleCustomActionRow.ID offset mismatch");
static_assert(offsetof(MarbleCustomActionRow, SealInsID) == 0x1C, "MarbleCustomActionRow.SealInsID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
