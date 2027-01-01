#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/InfiniteWavePosition.h"

#define CDFIPACKDAC_LOCIOKMKACD_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEC540)

namespace offsets {
struct CDFIPACKDAC__LOCIOKMKACD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57428u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBLDCKODNEN = 0x10u;
    static constexpr ::std::size_t kField_PKEKFAHEPAL = 0x14u;
    static constexpr ::std::size_t kField_KHFIELCFHHJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAEC540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDFIPACKDAC__LOCIOKMKACD_TypeDefinitionIndex = 57428u;
#pragma pack(push, 1)
class CDFIPACKDAC__LOCIOKMKACD : public ::Il2CppObject {
public:
    ::System::UInt32 DBLDCKODNEN; // 0x10
    ::System::UInt32 PKEKFAHEPAL; // 0x14
    ::RPG::GameCore::InfiniteWavePosition KHFIELCFHHJ; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAEC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDFIPACKDAC_LOCIOKMKACD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDFIPACKDAC_LOCIOKMKACD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDFIPACKDAC__LOCIOKMKACD) == 0x20, "CDFIPACKDAC__LOCIOKMKACD size mismatch");
static_assert(offsetof(CDFIPACKDAC__LOCIOKMKACD, DBLDCKODNEN) == 0x10, "CDFIPACKDAC__LOCIOKMKACD.DBLDCKODNEN offset mismatch");
static_assert(offsetof(CDFIPACKDAC__LOCIOKMKACD, PKEKFAHEPAL) == 0x14, "CDFIPACKDAC__LOCIOKMKACD.PKEKFAHEPAL offset mismatch");
static_assert(offsetof(CDFIPACKDAC__LOCIOKMKACD, KHFIELCFHHJ) == 0x18, "CDFIPACKDAC__LOCIOKMKACD.KHFIELCFHHJ offset mismatch");
UNITYSDK_DIAG_POP
