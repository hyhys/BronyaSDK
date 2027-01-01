#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InteractType.h"

#define RPG_GAMECORE_SERVERINTERACTVERIFICATIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB4B630)
#define RPG_GAMECORE_SERVERINTERACTVERIFICATIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB4B420)

namespace RPG::GameCore {
namespace offsets {
struct ServerInteractVerificationRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15617u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InteractTypeConfig = 0x10u;
    static constexpr ::std::size_t kField_MissionRequire = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_InteractType = 0x20u;
    static constexpr ::std::size_t kField_WorldLevelRequire = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB4B630u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB4B420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerInteractVerificationRow_TypeDefinitionIndex = 15617u;
#pragma pack(push, 1)
class ServerInteractVerificationRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* InteractTypeConfig; // 0x10
    ::System::UInt32 MissionRequire; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::RPG::GameCore::InteractType InteractType; // 0x20
    ::System::UInt32 WorldLevelRequire; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB4B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVERINTERACTVERIFICATIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVERINTERACTVERIFICATIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServerInteractVerificationRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB4B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ServerInteractVerificationRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SERVERINTERACTVERIFICATIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ServerInteractVerificationRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SERVERINTERACTVERIFICATIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerInteractVerificationRow) == 0x28, "ServerInteractVerificationRow size mismatch");
static_assert(offsetof(ServerInteractVerificationRow, InteractTypeConfig) == 0x10, "ServerInteractVerificationRow.InteractTypeConfig offset mismatch");
static_assert(offsetof(ServerInteractVerificationRow, MissionRequire) == 0x18, "ServerInteractVerificationRow.MissionRequire offset mismatch");
static_assert(offsetof(ServerInteractVerificationRow, ID) == 0x1C, "ServerInteractVerificationRow.ID offset mismatch");
static_assert(offsetof(ServerInteractVerificationRow, InteractType) == 0x20, "ServerInteractVerificationRow.InteractType offset mismatch");
static_assert(offsetof(ServerInteractVerificationRow, WorldLevelRequire) == 0x24, "ServerInteractVerificationRow.WorldLevelRequire offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
