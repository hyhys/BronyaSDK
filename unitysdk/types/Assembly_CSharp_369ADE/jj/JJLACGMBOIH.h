#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bh/BHCEEHPIGFL.h"

#define JJLACGMBOIH_CTOR_OFFSET UNITYSDK_OFFSET(0xC113920)
#define JJLACGMBOIH_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xC113890)
#define JJLACGMBOIH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC1138A0)

namespace offsets {
struct JJLACGMBOIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82383u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC113920u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xC113890u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC1138A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJLACGMBOIH_TypeDefinitionIndex = 82383u;
#pragma pack(push, 1)
class JJLACGMBOIH : public ::BHCEEHPIGFL {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ICKLANINJDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC113920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ICKLANINJDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLACGMBOIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICKLANINJDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLACGMBOIH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xC113890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLACGMBOIH_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLACGMBOIH_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPLPBPMEODA = ::JJLACGMBOIH* (*)(::ICKLANINJDB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC1138A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JJLACGMBOIH* BPLPBPMEODA(::ICKLANINJDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJLACGMBOIH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJLACGMBOIH* (*)(::ICKLANINJDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJLACGMBOIH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJLACGMBOIH) == 0x18, "JJLACGMBOIH size mismatch");
UNITYSDK_DIAG_POP
