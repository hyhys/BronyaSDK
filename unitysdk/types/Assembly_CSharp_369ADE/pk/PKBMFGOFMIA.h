#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKBMFGOFMIA_OHNHFLKMONK_OFFSET UNITYSDK_OFFSET(0xD3F4A90)
#define PKBMFGOFMIA_LFLABJGDCBE_OFFSET UNITYSDK_OFFSET(0xD3F4B40)
#define PKBMFGOFMIA_PCPEHHEHLPH_OFFSET UNITYSDK_OFFSET(0xD3F4C30)
#define PKBMFGOFMIA_JPKNMGAMPDI_OFFSET UNITYSDK_OFFSET(0xD3F4C90)
#define PKBMFGOFMIA_IDOGNCKEJOK_OFFSET UNITYSDK_OFFSET(0xD3F4B00)

namespace offsets {
struct PKBMFGOFMIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85638u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LIFJGCHKADB = 0x168A0u;
    static constexpr ::std::uintptr_t kRva_OHNHFLKMONK = 0xD3F4A90u;
    static constexpr ::std::uintptr_t kRva_LFLABJGDCBE = 0xD3F4B40u;
    static constexpr ::std::uintptr_t kRva_PCPEHHEHLPH = 0xD3F4C30u;
    static constexpr ::std::uintptr_t kRva_JPKNMGAMPDI = 0xD3F4C90u;
    static constexpr ::std::uintptr_t kRva_IDOGNCKEJOK = 0xD3F4B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKBMFGOFMIA_TypeDefinitionIndex = 85638u;
#pragma pack(push, 1)
class PKBMFGOFMIA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LIFJGCHKADB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PKBMFGOFMIA_TypeDefinitionIndex, 0x168A0u));
    }
    using Fn_OHNHFLKMONK = ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(const ::MethodInfo*);
    struct Hook_OHNHFLKMONK { static constexpr ::std::uintptr_t rva = 0xD3F4A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHNHFLKMONK"; using Fn = Fn_OHNHFLKMONK; };
    static ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode OHNHFLKMONK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBMFGOFMIA_OHNHFLKMONK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBMFGOFMIA_OHNHFLKMONK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LFLABJGDCBE = ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(const ::MethodInfo*);
    struct Hook_LFLABJGDCBE { static constexpr ::std::uintptr_t rva = 0xD3F4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFLABJGDCBE"; using Fn = Fn_LFLABJGDCBE; };
    static ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode LFLABJGDCBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBMFGOFMIA_LFLABJGDCBE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBMFGOFMIA_LFLABJGDCBE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PCPEHHEHLPH = ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_PCPEHHEHLPH { static constexpr ::std::uintptr_t rva = 0xD3F4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPEHHEHLPH"; using Fn = Fn_PCPEHHEHLPH; };
    static ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode PCPEHHEHLPH(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBMFGOFMIA_PCPEHHEHLPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBMFGOFMIA_PCPEHHEHLPH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JPKNMGAMPDI = ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_JPKNMGAMPDI { static constexpr ::std::uintptr_t rva = 0xD3F4C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPKNMGAMPDI"; using Fn = Fn_JPKNMGAMPDI; };
    static ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode JPKNMGAMPDI(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBMFGOFMIA_JPKNMGAMPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBMFGOFMIA_JPKNMGAMPDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IDOGNCKEJOK = ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(const ::MethodInfo*);
    struct Hook_IDOGNCKEJOK { static constexpr ::std::uintptr_t rva = 0xD3F4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDOGNCKEJOK"; using Fn = Fn_IDOGNCKEJOK; };
    static ::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode IDOGNCKEJOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKBMFGOFMIA_IDOGNCKEJOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::FateRinBattleHudInputMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKBMFGOFMIA_IDOGNCKEJOK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKBMFGOFMIA) == 0x10, "PKBMFGOFMIA size mismatch");
UNITYSDK_DIAG_POP
