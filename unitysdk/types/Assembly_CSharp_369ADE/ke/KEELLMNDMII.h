#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KEELLMNDMII_CTOR_OFFSET UNITYSDK_OFFSET(0xC2EB3B0)

namespace offsets {
struct KEELLMNDMII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58671u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEDHGPKEGBI = 0x10u;
    static constexpr ::std::size_t kField_IBCHGLEKBIK = 0x18u;
    static constexpr ::std::size_t kField_PIKBPDAMGML = 0x20u;
    static constexpr ::std::size_t kField_ODHIDLBAPIG = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2EB3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KEELLMNDMII_TypeDefinitionIndex = 58671u;
#pragma pack(push, 1)
class KEELLMNDMII : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::AvatarPropertyType, ::RPG::GameCore::FixPoint>* HEDHGPKEGBI; // 0x10
    ::Il2CppArray<::System::UInt32>* IBCHGLEKBIK; // 0x18
    ::System::UInt32 PIKBPDAMGML; // 0x20
    ::System::UInt32 ODHIDLBAPIG; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2EB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KEELLMNDMII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KEELLMNDMII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KEELLMNDMII) == 0x28, "KEELLMNDMII size mismatch");
static_assert(offsetof(KEELLMNDMII, HEDHGPKEGBI) == 0x10, "KEELLMNDMII.HEDHGPKEGBI offset mismatch");
static_assert(offsetof(KEELLMNDMII, IBCHGLEKBIK) == 0x18, "KEELLMNDMII.IBCHGLEKBIK offset mismatch");
static_assert(offsetof(KEELLMNDMII, PIKBPDAMGML) == 0x20, "KEELLMNDMII.PIKBPDAMGML offset mismatch");
static_assert(offsetof(KEELLMNDMII, ODHIDLBAPIG) == 0x24, "KEELLMNDMII.ODHIDLBAPIG offset mismatch");
UNITYSDK_DIAG_POP
