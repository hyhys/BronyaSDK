#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hp/HPKACEPPPCA.h"

#define BMIKHDAIIMO_MAGNPMGGCIO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE1DCF0)
#define BMIKHDAIIMO_MAGNPMGGCIO_JBJJNKOCGBE_OFFSET UNITYSDK_OFFSET(0xCE253F0)
#define BMIKHDAIIMO_MAGNPMGGCIO_FMPHNNADJPE_OFFSET UNITYSDK_OFFSET(0xCE25530)

namespace offsets {
struct BMIKHDAIIMO__MAGNPMGGCIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77235u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPNBGHOPMNB = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE1DCF0u;
    static constexpr ::std::uintptr_t kRva_JBJJNKOCGBE = 0xCE253F0u;
    static constexpr int kSlot_JBJJNKOCGBE = 25;
    static constexpr ::std::uintptr_t kRva_FMPHNNADJPE = 0xCE25530u;
    static constexpr int kSlot_FMPHNNADJPE = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMIKHDAIIMO__MAGNPMGGCIO_TypeDefinitionIndex = 77235u;
#pragma pack(push, 1)
class BMIKHDAIIMO__MAGNPMGGCIO : public ::HPKACEPPPCA {
public:
    ::BMIKHDAIIMO* PPNBGHOPMNB; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BMIKHDAIIMO*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE1DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BMIKHDAIIMO* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_MAGNPMGGCIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BMIKHDAIIMO*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_MAGNPMGGCIO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JBJJNKOCGBE = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JBJJNKOCGBE { static constexpr ::std::uintptr_t rva = 0xCE253F0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "JBJJNKOCGBE"; using Fn = Fn_JBJJNKOCGBE; };
    ::UnityEngine::GameObject* JBJJNKOCGBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_MAGNPMGGCIO_JBJJNKOCGBE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_MAGNPMGGCIO_JBJJNKOCGBE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_JBJJNKOCGBE() {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_FMPHNNADJPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPHNNADJPE { static constexpr ::std::uintptr_t rva = 0xCE25530u; static constexpr int slot = 26; static constexpr ::std::string_view name = "FMPHNNADJPE"; using Fn = Fn_FMPHNNADJPE; };
    ::System::Void FMPHNNADJPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMIKHDAIIMO_MAGNPMGGCIO_FMPHNNADJPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMIKHDAIIMO_MAGNPMGGCIO_FMPHNNADJPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPHNNADJPE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMIKHDAIIMO__MAGNPMGGCIO) == 0x88, "BMIKHDAIIMO__MAGNPMGGCIO size mismatch");
static_assert(offsetof(BMIKHDAIIMO__MAGNPMGGCIO, PPNBGHOPMNB) == 0x80, "BMIKHDAIIMO__MAGNPMGGCIO.PPNBGHOPMNB offset mismatch");
UNITYSDK_DIAG_POP
