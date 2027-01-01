#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ba/BangbooVsChenlingCellEnvironmentType.h"

#define JCPHKLLKGFA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBCE760)

namespace offsets {
struct JCPHKLLKGFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45589u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLGADLINLED = 0x10u;
    static constexpr ::std::size_t kField_ODAMLNOEFLN = 0x14u;
    static constexpr ::std::size_t kField_HPLFECHBHFF = 0x18u;
    static constexpr ::std::size_t kField_ECKBHGNHOPA = 0x1Cu;
    static constexpr ::std::size_t kField_IJHFJADGPIE = 0x20u;
    static constexpr ::std::size_t kField_LOJCINOAHIP = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBCE760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCPHKLLKGFA_TypeDefinitionIndex = 45589u;
#pragma pack(push, 1)
class JCPHKLLKGFA : public ::Il2CppObject {
public:
    ::System::Int32 KLGADLINLED; // 0x10
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellEnvironmentType ODAMLNOEFLN; // 0x14
    ::System::Boolean HPLFECHBHFF; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 ECKBHGNHOPA; // 0x1C
    ::System::Int32 IJHFJADGPIE; // 0x20
    ::System::Int32 LOJCINOAHIP; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBCE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPHKLLKGFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPHKLLKGFA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCPHKLLKGFA) == 0x28, "JCPHKLLKGFA size mismatch");
static_assert(offsetof(JCPHKLLKGFA, KLGADLINLED) == 0x10, "JCPHKLLKGFA.KLGADLINLED offset mismatch");
static_assert(offsetof(JCPHKLLKGFA, ODAMLNOEFLN) == 0x14, "JCPHKLLKGFA.ODAMLNOEFLN offset mismatch");
static_assert(offsetof(JCPHKLLKGFA, HPLFECHBHFF) == 0x18, "JCPHKLLKGFA.HPLFECHBHFF offset mismatch");
static_assert(offsetof(JCPHKLLKGFA, ECKBHGNHOPA) == 0x1C, "JCPHKLLKGFA.ECKBHGNHOPA offset mismatch");
static_assert(offsetof(JCPHKLLKGFA, IJHFJADGPIE) == 0x20, "JCPHKLLKGFA.IJHFJADGPIE offset mismatch");
static_assert(offsetof(JCPHKLLKGFA, LOJCINOAHIP) == 0x24, "JCPHKLLKGFA.LOJCINOAHIP offset mismatch");
UNITYSDK_DIAG_POP
