#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateEmergentBroadcastConditionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateEmergentBroadcastOverrideState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LABIBNCBFCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F153CB0)
#define LABIBNCBFCD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F153A20)

namespace offsets {
struct LABIBNCBFCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11910u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIMMEBGNABD = 0x10u;
    static constexpr ::std::size_t kField_FFCBLPDHCFO = 0x18u;
    static constexpr ::std::size_t kField_PKGJBPODCOG = 0x20u;
    static constexpr ::std::size_t kField_BCNBKEAJDNG = 0x24u;
    static constexpr ::std::size_t kField_LOAGIPDPLFM = 0x28u;
    static constexpr ::std::size_t kField_JGAICIJPHNO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F153CB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F153A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LABIBNCBFCD_TypeDefinitionIndex = 11910u;
#pragma pack(push, 1)
class LABIBNCBFCD : public ::Il2CppObject {
public:
    ::System::String* CIMMEBGNABD; // 0x10
    ::Il2CppArray<::System::String*>* FFCBLPDHCFO; // 0x18
    ::System::UInt32 PKGJBPODCOG; // 0x20
    ::RPG::GameCore::FateEmergentBroadcastOverrideState BCNBKEAJDNG; // 0x24
    ::RPG::GameCore::FateEmergentBroadcastConditionType LOAGIPDPLFM; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID JGAICIJPHNO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F153CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABIBNCBFCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABIBNCBFCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::LABIBNCBFCD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F153A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::LABIBNCBFCD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABIBNCBFCD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::LABIBNCBFCD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABIBNCBFCD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LABIBNCBFCD) == 0x40, "LABIBNCBFCD size mismatch");
static_assert(offsetof(LABIBNCBFCD, CIMMEBGNABD) == 0x10, "LABIBNCBFCD.CIMMEBGNABD offset mismatch");
static_assert(offsetof(LABIBNCBFCD, FFCBLPDHCFO) == 0x18, "LABIBNCBFCD.FFCBLPDHCFO offset mismatch");
static_assert(offsetof(LABIBNCBFCD, PKGJBPODCOG) == 0x20, "LABIBNCBFCD.PKGJBPODCOG offset mismatch");
static_assert(offsetof(LABIBNCBFCD, BCNBKEAJDNG) == 0x24, "LABIBNCBFCD.BCNBKEAJDNG offset mismatch");
static_assert(offsetof(LABIBNCBFCD, LOAGIPDPLFM) == 0x28, "LABIBNCBFCD.LOAGIPDPLFM offset mismatch");
static_assert(offsetof(LABIBNCBFCD, JGAICIJPHNO) == 0x30, "LABIBNCBFCD.JGAICIJPHNO offset mismatch");
UNITYSDK_DIAG_POP
