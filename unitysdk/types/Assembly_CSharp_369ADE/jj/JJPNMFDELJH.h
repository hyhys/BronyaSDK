#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define JJPNMFDELJH_CTOR_OFFSET UNITYSDK_OFFSET(0xC120760)
#define JJPNMFDELJH_LMCPNFFGMCO_OFFSET UNITYSDK_OFFSET(0xC1205E0)
#define JJPNMFDELJH_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xC120630)
#define JJPNMFDELJH_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0xC1206C0)
#define JJPNMFDELJH_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC120770)

namespace offsets {
struct JJPNMFDELJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84825u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBPBJBOKKMF = 0x10u;
    static constexpr ::std::size_t kField_MIFKHBDOGLN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC120760u;
    static constexpr ::std::uintptr_t kRva_LMCPNFFGMCO = 0xC1205E0u;
    static constexpr int kSlot_LMCPNFFGMCO = 4;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xC120630u;
    static constexpr int kSlot_HHMFILFAMNA = 5;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0xC1206C0u;
    static constexpr int kSlot_CECMCADBMDE = 6;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC120770u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJPNMFDELJH_TypeDefinitionIndex = 84825u;
#pragma pack(push, 1)
class JJPNMFDELJH : public ::Il2CppObject {
public:
    ::EJHONGHJCNB* IBPBJBOKKMF; // 0x10
    ::std::uint8_t MIFKHBDOGLN[0xC]; // 0x18 (opaque: System.Nullable<UnityEngine.Vector2Int>)
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EJHONGHJCNB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC120760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EJHONGHJCNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPNMFDELJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJHONGHJCNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPNMFDELJH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMCPNFFGMCO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_LMCPNFFGMCO { static constexpr ::std::uintptr_t rva = 0xC1205E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LMCPNFFGMCO"; using Fn = Fn_LMCPNFFGMCO; };
    ::System::UInt32 LMCPNFFGMCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPNMFDELJH_LMCPNFFGMCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPNMFDELJH_LMCPNFFGMCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_LMCPNFFGMCO() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xC120630u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector2Int HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPNMFDELJH_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPNMFDELJH_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2Int CallVirtual_HHMFILFAMNA() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2Int>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CECMCADBMDE = ::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0xC1206C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::RPG::Client::MechCraft::MechCraftRotationType CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPNMFDELJH_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::MechCraftRotationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPNMFDELJH_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::MechCraftRotationType CallVirtual_CECMCADBMDE() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::MechCraftRotationType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC120770u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJPNMFDELJH_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJPNMFDELJH_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJPNMFDELJH) == 0x28, "JJPNMFDELJH size mismatch");
static_assert(offsetof(JJPNMFDELJH, IBPBJBOKKMF) == 0x10, "JJPNMFDELJH.IBPBJBOKKMF offset mismatch");
static_assert(offsetof(JJPNMFDELJH, MIFKHBDOGLN) == 0x18, "JJPNMFDELJH.MIFKHBDOGLN offset mismatch");
UNITYSDK_DIAG_POP
