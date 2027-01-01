#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLJICNEHGPK_CTOR_OFFSET UNITYSDK_OFFSET(0xCAE5810)
#define BLJICNEHGPK_BKEMHAHNDNA_OFFSET UNITYSDK_OFFSET(0xCAE52C0)
#define BLJICNEHGPK_INAHJDMCLEN_OFFSET UNITYSDK_OFFSET(0xCAE5320)
#define BLJICNEHGPK_JILBMIFGJJI_OFFSET UNITYSDK_OFFSET(0xCAE5380)
#define BLJICNEHGPK_PLFOJJFNPPG_OFFSET UNITYSDK_OFFSET(0xCAE5590)
#define BLJICNEHGPK_BJLAIPJICFG_OFFSET UNITYSDK_OFFSET(0xCAE57A0)

namespace offsets {
struct BLJICNEHGPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61442u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAE5810u;
    static constexpr ::std::uintptr_t kRva_BKEMHAHNDNA = 0xCAE52C0u;
    static constexpr ::std::uintptr_t kRva_INAHJDMCLEN = 0xCAE5320u;
    static constexpr ::std::uintptr_t kRva_JILBMIFGJJI = 0xCAE5380u;
    static constexpr ::std::uintptr_t kRva_PLFOJJFNPPG = 0xCAE5590u;
    static constexpr ::std::uintptr_t kRva_BJLAIPJICFG = 0xCAE57A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLJICNEHGPK_TypeDefinitionIndex = 61442u;
#pragma pack(push, 1)
class BLJICNEHGPK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAE5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJICNEHGPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJICNEHGPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKEMHAHNDNA = ::System::Boolean (*)(::RPG::GameCore::AetherSpiritType, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*);
    struct Hook_BKEMHAHNDNA { static constexpr ::std::uintptr_t rva = 0xCAE52C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKEMHAHNDNA"; using Fn = Fn_BKEMHAHNDNA; };
    static ::System::Boolean BKEMHAHNDNA(::RPG::GameCore::AetherSpiritType a1, ::RPG::GameCore::AetherSpiritType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJICNEHGPK_BKEMHAHNDNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AetherSpiritType, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJICNEHGPK_BKEMHAHNDNA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_INAHJDMCLEN = ::System::Boolean (*)(::RPG::GameCore::AetherSpiritType, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*);
    struct Hook_INAHJDMCLEN { static constexpr ::std::uintptr_t rva = 0xCAE5320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INAHJDMCLEN"; using Fn = Fn_INAHJDMCLEN; };
    static ::System::Boolean INAHJDMCLEN(::RPG::GameCore::AetherSpiritType a1, ::RPG::GameCore::AetherSpiritType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJICNEHGPK_INAHJDMCLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AetherSpiritType, ::RPG::GameCore::AetherSpiritType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJICNEHGPK_INAHJDMCLEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JILBMIFGJJI = ::RPG::GameCore::AetherSpiritType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_JILBMIFGJJI { static constexpr ::std::uintptr_t rva = 0xCAE5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILBMIFGJJI"; using Fn = Fn_JILBMIFGJJI; };
    static ::RPG::GameCore::AetherSpiritType JILBMIFGJJI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJICNEHGPK_JILBMIFGJJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJICNEHGPK_JILBMIFGJJI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PLFOJJFNPPG = ::RPG::GameCore::AetherSpiritType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_PLFOJJFNPPG { static constexpr ::std::uintptr_t rva = 0xCAE5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFOJJFNPPG"; using Fn = Fn_PLFOJJFNPPG; };
    static ::RPG::GameCore::AetherSpiritType PLFOJJFNPPG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJICNEHGPK_PLFOJJFNPPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJICNEHGPK_PLFOJJFNPPG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BJLAIPJICFG = ::RPG::GameCore::AetherSpiritType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BJLAIPJICFG { static constexpr ::std::uintptr_t rva = 0xCAE57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLAIPJICFG"; using Fn = Fn_BJLAIPJICFG; };
    static ::RPG::GameCore::AetherSpiritType BJLAIPJICFG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLJICNEHGPK_BJLAIPJICFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AetherSpiritType (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLJICNEHGPK_BJLAIPJICFG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLJICNEHGPK) == 0x10, "BLJICNEHGPK size mismatch");
UNITYSDK_DIAG_POP
