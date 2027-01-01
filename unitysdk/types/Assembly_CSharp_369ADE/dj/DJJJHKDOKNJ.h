#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DJJJHKDOKNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x11026EA0)
#define DJJJHKDOKNJ_IENDCBPPOLJ_OFFSET UNITYSDK_OFFSET(0x11026EC0)
#define DJJJHKDOKNJ_EBJNOGJCFFG_OFFSET UNITYSDK_OFFSET(0x11026FA0)
#define DJJJHKDOKNJ_AAFCBDKOBKJ_OFFSET UNITYSDK_OFFSET(0x11027130)
#define DJJJHKDOKNJ_JGFJNDGHMOK_OFFSET UNITYSDK_OFFSET(0x11027000)
#define DJJJHKDOKNJ_NMBHAOLGCDA_OFFSET UNITYSDK_OFFSET(0x11027600)
#define DJJJHKDOKNJ_IELCJLBOJIC_OFFSET UNITYSDK_OFFSET(0x110271B0)
#define DJJJHKDOKNJ_EOMFNLIAMIP_OFFSET UNITYSDK_OFFSET(0x11027860)
#define DJJJHKDOKNJ_JHDDFEAKHBK_OFFSET UNITYSDK_OFFSET(0x11027A10)
#define DJJJHKDOKNJ_PEBGLOOEIIE_OFFSET UNITYSDK_OFFSET(0x11027AD0)

namespace offsets {
struct DJJJHKDOKNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82717u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x10u;
    static constexpr ::std::size_t kField_MFHNOKFDJBE = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::size_t kField_KDFECGFHCAO = 0x28u;
    static constexpr ::std::size_t kField_PMDIEFDLKLL = 0x2Cu;
    static constexpr ::std::size_t kField_KCIHNJFNCBD = 0x30u;
    static constexpr ::std::size_t kField_DDIEACPHCKL = 0x34u;
    static constexpr ::std::size_t kField_CGNCBIKGJCN = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11026EA0u;
    static constexpr ::std::uintptr_t kRva_IENDCBPPOLJ = 0x11026EC0u;
    static constexpr ::std::uintptr_t kRva_EBJNOGJCFFG = 0x11026FA0u;
    static constexpr ::std::uintptr_t kRva_AAFCBDKOBKJ = 0x11027130u;
    static constexpr ::std::uintptr_t kRva_JGFJNDGHMOK = 0x11027000u;
    static constexpr ::std::uintptr_t kRva_NMBHAOLGCDA = 0x11027600u;
    static constexpr ::std::uintptr_t kRva_IELCJLBOJIC = 0x110271B0u;
    static constexpr ::std::uintptr_t kRva_EOMFNLIAMIP = 0x11027860u;
    static constexpr ::std::uintptr_t kRva_JHDDFEAKHBK = 0x11027A10u;
    static constexpr ::std::uintptr_t kRva_PEBGLOOEIIE = 0x11027AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJJJHKDOKNJ_TypeDefinitionIndex = 82717u;
#pragma pack(push, 1)
class DJJJHKDOKNJ : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* MIPPNCGOJNM; // 0x10
    ::EONJAJLLPEI* MFHNOKFDJBE; // 0x18
    ::KEAFPDJLPEK* PDENFEFCAGN; // 0x20
    ::System::UInt32 KDFECGFHCAO; // 0x28
    ::System::UInt32 PMDIEFDLKLL; // 0x2C
    ::System::Int32 KCIHNJFNCBD; // 0x30
    ::System::Boolean DDIEACPHCKL; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Int32 CGNCBIKGJCN; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KEAFPDJLPEK*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11026EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KEAFPDJLPEK* a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KEAFPDJLPEK*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IENDCBPPOLJ = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IENDCBPPOLJ { static constexpr ::std::uintptr_t rva = 0x11026EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IENDCBPPOLJ"; using Fn = Fn_IENDCBPPOLJ; };
    ::System::Void IENDCBPPOLJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_IENDCBPPOLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_IENDCBPPOLJ_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EBJNOGJCFFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBJNOGJCFFG { static constexpr ::std::uintptr_t rva = 0x11026FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJNOGJCFFG"; using Fn = Fn_EBJNOGJCFFG; };
    ::System::Void EBJNOGJCFFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_EBJNOGJCFFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_EBJNOGJCFFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AAFCBDKOBKJ = ::System::Void (*)(void*, ::NKGBCJLMIMA*, const ::MethodInfo*);
    struct Hook_AAFCBDKOBKJ { static constexpr ::std::uintptr_t rva = 0x11027130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAFCBDKOBKJ"; using Fn = Fn_AAFCBDKOBKJ; };
    ::System::Void AAFCBDKOBKJ(::NKGBCJLMIMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_AAFCBDKOBKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKGBCJLMIMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_AAFCBDKOBKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGFJNDGHMOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGFJNDGHMOK { static constexpr ::std::uintptr_t rva = 0x11027000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGFJNDGHMOK"; using Fn = Fn_JGFJNDGHMOK; };
    ::System::Void JGFJNDGHMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_JGFJNDGHMOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_JGFJNDGHMOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NMBHAOLGCDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMBHAOLGCDA { static constexpr ::std::uintptr_t rva = 0x11027600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMBHAOLGCDA"; using Fn = Fn_NMBHAOLGCDA; };
    ::System::Void NMBHAOLGCDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_NMBHAOLGCDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_NMBHAOLGCDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IELCJLBOJIC = ::System::Void (*)(void*, ::NKGBCJLMIMA*, ::EONJAJLLPEI*, const ::MethodInfo*);
    struct Hook_IELCJLBOJIC { static constexpr ::std::uintptr_t rva = 0x110271B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IELCJLBOJIC"; using Fn = Fn_IELCJLBOJIC; };
    ::System::Void IELCJLBOJIC(::NKGBCJLMIMA* a1, ::EONJAJLLPEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_IELCJLBOJIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKGBCJLMIMA*, ::EONJAJLLPEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_IELCJLBOJIC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EOMFNLIAMIP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EOMFNLIAMIP { static constexpr ::std::uintptr_t rva = 0x11027860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOMFNLIAMIP"; using Fn = Fn_EOMFNLIAMIP; };
    ::System::Void EOMFNLIAMIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_EOMFNLIAMIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_EOMFNLIAMIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHDDFEAKHBK = ::System::String* (*)(::NKGBCJLMIMA*, const ::MethodInfo*);
    struct Hook_JHDDFEAKHBK { static constexpr ::std::uintptr_t rva = 0x11027A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHDDFEAKHBK"; using Fn = Fn_JHDDFEAKHBK; };
    static ::System::String* JHDDFEAKHBK(::NKGBCJLMIMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_JHDDFEAKHBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::NKGBCJLMIMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_JHDDFEAKHBK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PEBGLOOEIIE = ::System::String* (*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellPreviewKind, const ::MethodInfo*);
    struct Hook_PEBGLOOEIIE { static constexpr ::std::uintptr_t rva = 0x11027AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEBGLOOEIIE"; using Fn = Fn_PEBGLOOEIIE; };
    static ::System::String* PEBGLOOEIIE(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellPreviewKind a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJJJHKDOKNJ_PEBGLOOEIIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingCellPreviewKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJJJHKDOKNJ_PEBGLOOEIIE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJJJHKDOKNJ) == 0x40, "DJJJHKDOKNJ size mismatch");
static_assert(offsetof(DJJJHKDOKNJ, MIPPNCGOJNM) == 0x10, "DJJJHKDOKNJ.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(DJJJHKDOKNJ, MFHNOKFDJBE) == 0x18, "DJJJHKDOKNJ.MFHNOKFDJBE offset mismatch");
static_assert(offsetof(DJJJHKDOKNJ, PDENFEFCAGN) == 0x20, "DJJJHKDOKNJ.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DJJJHKDOKNJ, KDFECGFHCAO) == 0x28, "DJJJHKDOKNJ.KDFECGFHCAO offset mismatch");
static_assert(offsetof(DJJJHKDOKNJ, PMDIEFDLKLL) == 0x2C, "DJJJHKDOKNJ.PMDIEFDLKLL offset mismatch");
static_assert(offsetof(DJJJHKDOKNJ, KCIHNJFNCBD) == 0x30, "DJJJHKDOKNJ.KCIHNJFNCBD offset mismatch");
static_assert(offsetof(DJJJHKDOKNJ, DDIEACPHCKL) == 0x34, "DJJJHKDOKNJ.DDIEACPHCKL offset mismatch");
static_assert(offsetof(DJJJHKDOKNJ, CGNCBIKGJCN) == 0x38, "DJJJHKDOKNJ.CGNCBIKGJCN offset mismatch");
UNITYSDK_DIAG_POP
