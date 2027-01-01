#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsCityType.h"

#define NBLLMAPNLOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F299930)
#define NBLLMAPNLOK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F299700)

namespace offsets {
struct NBLLMAPNLOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14466u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKPHGMMADOJ = 0x10u;
    static constexpr ::std::size_t kField_IDCGINLDIAD = 0x18u;
    static constexpr ::std::size_t kField_BGGDPGOLLEM = 0x20u;
    static constexpr ::std::size_t kField_GOKGDDNGGPI = 0x28u;
    static constexpr ::std::size_t kField_HFGNHCDNPHL = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F299930u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F299700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBLLMAPNLOK_TypeDefinitionIndex = 14466u;
#pragma pack(push, 1)
class NBLLMAPNLOK : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* GKPHGMMADOJ; // 0x10
    ::Il2CppArray<::System::UInt32>* IDCGINLDIAD; // 0x18
    ::Il2CppArray<::System::UInt32>* BGGDPGOLLEM; // 0x20
    ::RPG::GameCore::LimaoNewsCityType GOKGDDNGGPI; // 0x28
    ::System::UInt32 HFGNHCDNPHL; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F299930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLLMAPNLOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLLMAPNLOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NBLLMAPNLOK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F299700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NBLLMAPNLOK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBLLMAPNLOK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NBLLMAPNLOK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBLLMAPNLOK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBLLMAPNLOK) == 0x30, "NBLLMAPNLOK size mismatch");
static_assert(offsetof(NBLLMAPNLOK, GKPHGMMADOJ) == 0x10, "NBLLMAPNLOK.GKPHGMMADOJ offset mismatch");
static_assert(offsetof(NBLLMAPNLOK, IDCGINLDIAD) == 0x18, "NBLLMAPNLOK.IDCGINLDIAD offset mismatch");
static_assert(offsetof(NBLLMAPNLOK, BGGDPGOLLEM) == 0x20, "NBLLMAPNLOK.BGGDPGOLLEM offset mismatch");
static_assert(offsetof(NBLLMAPNLOK, GOKGDDNGGPI) == 0x28, "NBLLMAPNLOK.GOKGDDNGGPI offset mismatch");
static_assert(offsetof(NBLLMAPNLOK, HFGNHCDNPHL) == 0x2C, "NBLLMAPNLOK.HFGNHCDNPHL offset mismatch");
UNITYSDK_DIAG_POP
