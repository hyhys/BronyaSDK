#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFHINBKBMAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17484110)
#define GFHINBKBMAJ_JLMHHFCBOGJ_OFFSET UNITYSDK_OFFSET(0x17483FC0)
#define GFHINBKBMAJ_MPBEMIPGCDG_OFFSET UNITYSDK_OFFSET(0x17484030)
#define GFHINBKBMAJ_MOHDJINJBDB_OFFSET UNITYSDK_OFFSET(0x17484080)

namespace offsets {
struct GFHINBKBMAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58811u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIAKJHGNFOC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17484110u;
    static constexpr ::std::uintptr_t kRva_JLMHHFCBOGJ = 0x17483FC0u;
    static constexpr ::std::uintptr_t kRva_MPBEMIPGCDG = 0x17484030u;
    static constexpr ::std::uintptr_t kRva_MOHDJINJBDB = 0x17484080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFHINBKBMAJ_TypeDefinitionIndex = 58811u;
#pragma pack(push, 1)
class GFHINBKBMAJ : public ::Il2CppObject {
public:
    ::System::UInt32 AIAKJHGNFOC; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17484110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFHINBKBMAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFHINBKBMAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLMHHFCBOGJ = ::System::Void (*)(void*, ::RPG::GameCore::SkipTriggerSoundSource, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLMHHFCBOGJ { static constexpr ::std::uintptr_t rva = 0x17483FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLMHHFCBOGJ"; using Fn = Fn_JLMHHFCBOGJ; };
    ::System::Void JLMHHFCBOGJ(::RPG::GameCore::SkipTriggerSoundSource a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFHINBKBMAJ_JLMHHFCBOGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkipTriggerSoundSource, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFHINBKBMAJ_JLMHHFCBOGJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MPBEMIPGCDG = ::System::Boolean (*)(void*, ::RPG::GameCore::SkipTriggerSoundSource, const ::MethodInfo*);
    struct Hook_MPBEMIPGCDG { static constexpr ::std::uintptr_t rva = 0x17484030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPBEMIPGCDG"; using Fn = Fn_MPBEMIPGCDG; };
    ::System::Boolean MPBEMIPGCDG(::RPG::GameCore::SkipTriggerSoundSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFHINBKBMAJ_MPBEMIPGCDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::SkipTriggerSoundSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFHINBKBMAJ_MPBEMIPGCDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOHDJINJBDB = ::System::Boolean (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::SkipTriggerSoundSource, const ::MethodInfo*);
    struct Hook_MOHDJINJBDB { static constexpr ::std::uintptr_t rva = 0x17484080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOHDJINJBDB"; using Fn = Fn_MOHDJINJBDB; };
    static ::System::Boolean MOHDJINJBDB(::RPG::GameCore::GameWorld* a1, ::RPG::GameCore::SkipTriggerSoundSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFHINBKBMAJ_MOHDJINJBDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameWorld*, ::RPG::GameCore::SkipTriggerSoundSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFHINBKBMAJ_MOHDJINJBDB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFHINBKBMAJ) == 0x18, "GFHINBKBMAJ size mismatch");
static_assert(offsetof(GFHINBKBMAJ, AIAKJHGNFOC) == 0x10, "GFHINBKBMAJ.AIAKJHGNFOC offset mismatch");
UNITYSDK_DIAG_POP
