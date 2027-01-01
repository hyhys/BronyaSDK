#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFFKHGMHGDO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD83510)
#define CFFKHGMHGDO_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0xDD83440)
#define CFFKHGMHGDO_DLFKFGBKPIN_OFFSET UNITYSDK_OFFSET(0xDD83450)
#define CFFKHGMHGDO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDD83460)

namespace offsets {
struct CFFKHGMHGDO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82376u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD83510u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0xDD83440u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_DLFKFGBKPIN = 0xDD83450u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDD83460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFFKHGMHGDO_TypeDefinitionIndex = 82376u;
#pragma pack(push, 1)
class CFFKHGMHGDO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD83510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFKHGMHGDO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFKHGMHGDO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0xDD83440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFKHGMHGDO_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFKHGMHGDO_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DLFKFGBKPIN = ::FGJAKGPJCKB* (*)(void*, const ::MethodInfo*);
    struct Hook_DLFKFGBKPIN { static constexpr ::std::uintptr_t rva = 0xDD83450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFKFGBKPIN"; using Fn = Fn_DLFKFGBKPIN; };
    ::FGJAKGPJCKB* DLFKFGBKPIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFKHGMHGDO_DLFKFGBKPIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGJAKGPJCKB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFKHGMHGDO_DLFKFGBKPIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CFFKHGMHGDO* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDD83460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CFFKHGMHGDO* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFFKHGMHGDO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFFKHGMHGDO* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFFKHGMHGDO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
