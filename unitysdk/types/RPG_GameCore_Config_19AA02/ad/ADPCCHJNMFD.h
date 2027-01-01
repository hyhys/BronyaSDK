#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyStatType.h"

#define ADPCCHJNMFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECBEFB0)
#define ADPCCHJNMFD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECBEE80)

namespace offsets {
struct ADPCCHJNMFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15841u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPIGNHPKFFB = 0x10u;
    static constexpr ::std::size_t kField_LLCOEPJFGPE = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECBEFB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ECBEE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADPCCHJNMFD_TypeDefinitionIndex = 15841u;
#pragma pack(push, 1)
class ADPCCHJNMFD : public ::Il2CppObject {
public:
    ::System::UInt32 GPIGNHPKFFB; // 0x10
    ::RPG::GameCore::TrainPartyStatType LLCOEPJFGPE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECBEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADPCCHJNMFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADPCCHJNMFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::ADPCCHJNMFD**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ECBEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ADPCCHJNMFD** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADPCCHJNMFD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::ADPCCHJNMFD**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADPCCHJNMFD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADPCCHJNMFD) == 0x18, "ADPCCHJNMFD size mismatch");
static_assert(offsetof(ADPCCHJNMFD, GPIGNHPKFFB) == 0x10, "ADPCCHJNMFD.GPIGNHPKFFB offset mismatch");
static_assert(offsetof(ADPCCHJNMFD, LLCOEPJFGPE) == 0x14, "ADPCCHJNMFD.LLCOEPJFGPE offset mismatch");
UNITYSDK_DIAG_POP
