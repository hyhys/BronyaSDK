#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIBILAKDENF_CTOR_OFFSET UNITYSDK_OFFSET(0x174C3600)

namespace offsets {
struct GIBILAKDENF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58531u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGEBFBDCNHM = 0x10u;
    static constexpr ::std::size_t kField_COKHBDEGLIA = 0x18u;
    static constexpr ::std::size_t kField_JGNEPMDIHEC = 0x20u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x28u;
    static constexpr ::std::size_t kField_CGJEGFIAMIK = 0x30u;
    static constexpr ::std::size_t kField_CMFJBFKOFDC = 0x38u;
    static constexpr ::std::size_t kField_MCEAIMBIHGH = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174C3600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIBILAKDENF_TypeDefinitionIndex = 58531u;
#pragma pack(push, 1)
class GIBILAKDENF : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* MGEBFBDCNHM; // 0x10
    ::RPG::GameCore::BattleQTEBaseConfig* COKHBDEGLIA; // 0x18
    ::KFELGAIGHAP* JGNEPMDIHEC; // 0x20
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x28
    ::KFELGAIGHAP* CGJEGFIAMIK; // 0x30
    ::KFELGAIGHAP* CMFJBFKOFDC; // 0x38
    ::System::Single MCEAIMBIHGH; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleQTEBaseConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174C3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleQTEBaseConfig* a1, ::RPG::GameCore::TaskContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIBILAKDENF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleQTEBaseConfig*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIBILAKDENF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIBILAKDENF) == 0x48, "GIBILAKDENF size mismatch");
static_assert(offsetof(GIBILAKDENF, MGEBFBDCNHM) == 0x10, "GIBILAKDENF.MGEBFBDCNHM offset mismatch");
static_assert(offsetof(GIBILAKDENF, COKHBDEGLIA) == 0x18, "GIBILAKDENF.COKHBDEGLIA offset mismatch");
static_assert(offsetof(GIBILAKDENF, JGNEPMDIHEC) == 0x20, "GIBILAKDENF.JGNEPMDIHEC offset mismatch");
static_assert(offsetof(GIBILAKDENF, BKIFMPHBIAK) == 0x28, "GIBILAKDENF.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(GIBILAKDENF, CGJEGFIAMIK) == 0x30, "GIBILAKDENF.CGJEGFIAMIK offset mismatch");
static_assert(offsetof(GIBILAKDENF, CMFJBFKOFDC) == 0x38, "GIBILAKDENF.CMFJBFKOFDC offset mismatch");
static_assert(offsetof(GIBILAKDENF, MCEAIMBIHGH) == 0x40, "GIBILAKDENF.MCEAIMBIHGH offset mismatch");
UNITYSDK_DIAG_POP
