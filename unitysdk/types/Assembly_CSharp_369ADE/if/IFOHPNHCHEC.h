#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFOHPNHCHEC_CTOR_OFFSET UNITYSDK_OFFSET(0x17A30540)
#define IFOHPNHCHEC_JOHPKPGOGHD_OFFSET UNITYSDK_OFFSET(0x17A30430)
#define IFOHPNHCHEC_MEGLNFOFMEH_OFFSET UNITYSDK_OFFSET(0x17A30440)
#define IFOHPNHCHEC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17A30490)

namespace offsets {
struct IFOHPNHCHEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A30540u;
    static constexpr ::std::uintptr_t kRva_JOHPKPGOGHD = 0x17A30430u;
    static constexpr int kSlot_JOHPKPGOGHD = 4;
    static constexpr ::std::uintptr_t kRva_MEGLNFOFMEH = 0x17A30440u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17A30490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOHPNHCHEC_TypeDefinitionIndex = 82382u;
#pragma pack(push, 1)
class IFOHPNHCHEC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A30540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOHPNHCHEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOHPNHCHEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOHPKPGOGHD = ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*);
    struct Hook_JOHPKPGOGHD { static constexpr ::std::uintptr_t rva = 0x17A30430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JOHPKPGOGHD"; using Fn = Fn_JOHPKPGOGHD; };
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId JOHPKPGOGHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOHPNHCHEC_JOHPKPGOGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOHPNHCHEC_JOHPKPGOGHD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId CallVirtual_JOHPKPGOGHD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::CakeRaceCore::CakeRaceMsgId>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MEGLNFOFMEH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MEGLNFOFMEH { static constexpr ::std::uintptr_t rva = 0x17A30440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGLNFOFMEH"; using Fn = Fn_MEGLNFOFMEH; };
    ::Il2CppObject* MEGLNFOFMEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOHPNHCHEC_MEGLNFOFMEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOHPNHCHEC_MEGLNFOFMEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IFOHPNHCHEC* (*)(::HCFLAPPBPOP*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17A30490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IFOHPNHCHEC* BPLPBPMEODA(::HCFLAPPBPOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFOHPNHCHEC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFOHPNHCHEC* (*)(::HCFLAPPBPOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFOHPNHCHEC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
