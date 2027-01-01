#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HADIEBGEOMM_CTOR_OFFSET UNITYSDK_OFFSET(0x17622190)
#define HADIEBGEOMM_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0x176220E0)

namespace offsets {
struct HADIEBGEOMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82828u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGCAPCENLLP = 0x10u;
    static constexpr ::std::size_t kField_LBLEOKEHLBB = 0x18u;
    static constexpr ::std::size_t kField_FJCJGFGMCCP = 0x20u;
    static constexpr ::std::size_t kField_FEEBOGKKGIG = 0x28u;
    static constexpr ::std::size_t kField_JGOOCFAJAFF = 0x30u;
    static constexpr ::std::size_t kField_NOPJJBBDMGO = 0x38u;
    static constexpr ::std::size_t kField_FMHACCBKEPP = 0x3Cu;
    static constexpr ::std::size_t kField_CECJJKAFJAI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17622190u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0x176220E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HADIEBGEOMM_TypeDefinitionIndex = 82828u;
#pragma pack(push, 1)
class HADIEBGEOMM : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelAnchorCoin40Parameter* HGCAPCENLLP; // 0x10
    ::FCLMONFLHFP* LBLEOKEHLBB; // 0x18
    ::FiveDimRenderingItem* FJCJGFGMCCP; // 0x20
    ::RPG::GameCore::AnchorInfo* FEEBOGKKGIG; // 0x28
    ::UnityEngine::GameObject* JGOOCFAJAFF; // 0x30
    ::System::UInt32 NOPJJBBDMGO; // 0x38
    ::System::Single FMHACCBKEPP; // 0x3C
    ::System::Single CECJJKAFJAI; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17622190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HADIEBGEOMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HADIEBGEOMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0x176220E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HADIEBGEOMM_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HADIEBGEOMM_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HADIEBGEOMM) == 0x48, "HADIEBGEOMM size mismatch");
static_assert(offsetof(HADIEBGEOMM, HGCAPCENLLP) == 0x10, "HADIEBGEOMM.HGCAPCENLLP offset mismatch");
static_assert(offsetof(HADIEBGEOMM, LBLEOKEHLBB) == 0x18, "HADIEBGEOMM.LBLEOKEHLBB offset mismatch");
static_assert(offsetof(HADIEBGEOMM, FJCJGFGMCCP) == 0x20, "HADIEBGEOMM.FJCJGFGMCCP offset mismatch");
static_assert(offsetof(HADIEBGEOMM, FEEBOGKKGIG) == 0x28, "HADIEBGEOMM.FEEBOGKKGIG offset mismatch");
static_assert(offsetof(HADIEBGEOMM, JGOOCFAJAFF) == 0x30, "HADIEBGEOMM.JGOOCFAJAFF offset mismatch");
static_assert(offsetof(HADIEBGEOMM, NOPJJBBDMGO) == 0x38, "HADIEBGEOMM.NOPJJBBDMGO offset mismatch");
static_assert(offsetof(HADIEBGEOMM, FMHACCBKEPP) == 0x3C, "HADIEBGEOMM.FMHACCBKEPP offset mismatch");
static_assert(offsetof(HADIEBGEOMM, CECJJKAFJAI) == 0x40, "HADIEBGEOMM.CECJJKAFJAI offset mismatch");
UNITYSDK_DIAG_POP
