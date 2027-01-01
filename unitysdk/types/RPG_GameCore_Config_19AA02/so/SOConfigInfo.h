#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SOCONFIGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB28F90)
#define RPG_GAMECORE_SOCONFIGINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB28EA0)

namespace RPG::GameCore {
namespace offsets {
struct SOConfigInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18018u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceID = 0x10u;
    static constexpr ::std::size_t kField_SlotIndex = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB28F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB28EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SOConfigInfo_TypeDefinitionIndex = 18018u;
#pragma pack(push, 1)
class SOConfigInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 InstanceID; // 0x10
    ::System::UInt32 SlotIndex; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB28F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOCONFIGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOCONFIGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SOConfigInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB28EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SOConfigInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SOCONFIGINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SOConfigInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SOCONFIGINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SOConfigInfo) == 0x18, "SOConfigInfo size mismatch");
static_assert(offsetof(SOConfigInfo, InstanceID) == 0x10, "SOConfigInfo.InstanceID offset mismatch");
static_assert(offsetof(SOConfigInfo, SlotIndex) == 0x14, "SOConfigInfo.SlotIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
