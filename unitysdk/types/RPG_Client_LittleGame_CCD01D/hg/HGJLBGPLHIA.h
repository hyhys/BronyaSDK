#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGJLBGPLHIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB00860)

namespace offsets {
struct HGJLBGPLHIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43954u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMGIBGPAOPC = 0x10u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_DBMAHJMCGOD = 0x20u;
    static constexpr ::std::size_t kField_ODEDKOHDCOC = 0x24u;
    static constexpr ::std::size_t kField_HOGDJANIOMI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB00860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGJLBGPLHIA_TypeDefinitionIndex = 43954u;
#pragma pack(push, 1)
class HGJLBGPLHIA : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::MovieBossConfig* KMGIBGPAOPC; // 0x10
    ::RPG::Client::LittleGame::MovieGameLevelConfig* EABKOHGCHFP; // 0x18
    ::System::Single DBMAHJMCGOD; // 0x20
    ::System::Single ODEDKOHDCOC; // 0x24
    ::System::Single HOGDJANIOMI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB00860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGJLBGPLHIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGJLBGPLHIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGJLBGPLHIA) == 0x30, "HGJLBGPLHIA size mismatch");
static_assert(offsetof(HGJLBGPLHIA, KMGIBGPAOPC) == 0x10, "HGJLBGPLHIA.KMGIBGPAOPC offset mismatch");
static_assert(offsetof(HGJLBGPLHIA, EABKOHGCHFP) == 0x18, "HGJLBGPLHIA.EABKOHGCHFP offset mismatch");
static_assert(offsetof(HGJLBGPLHIA, DBMAHJMCGOD) == 0x20, "HGJLBGPLHIA.DBMAHJMCGOD offset mismatch");
static_assert(offsetof(HGJLBGPLHIA, ODEDKOHDCOC) == 0x24, "HGJLBGPLHIA.ODEDKOHDCOC offset mismatch");
static_assert(offsetof(HGJLBGPLHIA, HOGDJANIOMI) == 0x28, "HGJLBGPLHIA.HOGDJANIOMI offset mismatch");
UNITYSDK_DIAG_POP
