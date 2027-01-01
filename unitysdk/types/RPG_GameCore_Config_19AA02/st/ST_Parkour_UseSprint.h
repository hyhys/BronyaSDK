#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_CLIENT_ST_PARKOUR_USESPRINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E0BB0)
#define RPG_CLIENT_ST_PARKOUR_USESPRINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E0B80)
#define RPG_CLIENT_ST_PARKOUR_USESPRINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E0BC0)

namespace RPG::Client {
namespace offsets {
struct ST_Parkour_UseSprint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10568u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForceUse = 0x18u;
    static constexpr ::std::size_t kField_MinUseDeltaTime = 0x1Cu;
    static constexpr ::std::size_t kField_MaxUseDeltaTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E0BB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E0B80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E0BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Parkour_UseSprint_TypeDefinitionIndex = 10568u;
#pragma pack(push, 1)
class ST_Parkour_UseSprint : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Boolean ForceUse; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single MinUseDeltaTime; // 0x1C
    ::System::Single MaxUseDeltaTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_USESPRINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_USESPRINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_UseSprint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_UseSprint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_USESPRINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_UseSprint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_USESPRINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_UseSprint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_UseSprint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_USESPRINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_UseSprint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_USESPRINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Parkour_UseSprint) == 0x28, "ST_Parkour_UseSprint size mismatch");
static_assert(offsetof(ST_Parkour_UseSprint, ForceUse) == 0x18, "ST_Parkour_UseSprint.ForceUse offset mismatch");
static_assert(offsetof(ST_Parkour_UseSprint, MinUseDeltaTime) == 0x1C, "ST_Parkour_UseSprint.MinUseDeltaTime offset mismatch");
static_assert(offsetof(ST_Parkour_UseSprint, MaxUseDeltaTime) == 0x20, "ST_Parkour_UseSprint.MaxUseDeltaTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
