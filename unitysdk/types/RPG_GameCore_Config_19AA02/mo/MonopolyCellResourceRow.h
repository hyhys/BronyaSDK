#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonopolyCellPeformanceType.h"

#define RPG_GAMECORE_MONOPOLYCELLRESOURCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F961370)
#define RPG_GAMECORE_MONOPOLYCELLRESOURCEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9611F0)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyCellResourceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12505u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ResourceID = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F961370u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9611F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyCellResourceRow_TypeDefinitionIndex = 12505u;
#pragma pack(push, 1)
class MonopolyCellResourceRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::UInt32 ResourceID; // 0x18
    ::RPG::GameCore::MonopolyCellPeformanceType Type; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F961370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCELLRESOURCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCELLRESOURCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCellResourceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9611F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyCellResourceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYCELLRESOURCEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyCellResourceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYCELLRESOURCEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyCellResourceRow) == 0x20, "MonopolyCellResourceRow size mismatch");
static_assert(offsetof(MonopolyCellResourceRow, IconPath) == 0x10, "MonopolyCellResourceRow.IconPath offset mismatch");
static_assert(offsetof(MonopolyCellResourceRow, ResourceID) == 0x18, "MonopolyCellResourceRow.ResourceID offset mismatch");
static_assert(offsetof(MonopolyCellResourceRow, Type) == 0x1C, "MonopolyCellResourceRow.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
