#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/PackedConsistencyCheckData.h"

#define BJJAJEFMFLA_CTOR_OFFSET UNITYSDK_OFFSET(0xC802CA0)
#define BJJAJEFMFLA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC802CB0)
#define BJJAJEFMFLA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xC802CC0)
#define BJJAJEFMFLA_JGGMILPIIPF_OFFSET UNITYSDK_OFFSET(0xC802CD0)
#define BJJAJEFMFLA_BKJPKMNLJCP_OFFSET UNITYSDK_OFFSET(0xC802F30)
#define BJJAJEFMFLA_KMDNEJDOCBC_OFFSET UNITYSDK_OFFSET(0xC803490)
#define BJJAJEFMFLA_KMDNEJDOCBC_OFFSET_2 UNITYSDK_OFFSET(0xC8034E0)

namespace offsets {
struct BJJAJEFMFLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80139u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIJPMCOACAN = 0x10u;
    static constexpr ::std::size_t kField_ECBFGNCNIGH = 0x18u;
    static constexpr ::std::size_t kField_OOLADBFFBIF = 0x20u;
    static constexpr ::std::size_t kField_EKIMCJIFCPB = 0x28u;
    static constexpr ::std::size_t kField_IAOBHCOOMJP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC802CA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC802CB0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xC802CC0u;
    static constexpr ::std::uintptr_t kRva_JGGMILPIIPF = 0xC802CD0u;
    static constexpr ::std::uintptr_t kRva_BKJPKMNLJCP = 0xC802F30u;
    static constexpr ::std::uintptr_t kRva_KMDNEJDOCBC = 0xC803490u;
    static constexpr ::std::uintptr_t kRva_KMDNEJDOCBC_2 = 0xC8034E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJJAJEFMFLA_TypeDefinitionIndex = 80139u;
#pragma pack(push, 1)
class BJJAJEFMFLA : public ::Il2CppObject {
public:
    ::PKBDAKMLDMC* GIJPMCOACAN; // 0x10
    ::PKBDAKMLDMC* ECBFGNCNIGH; // 0x18
    ::OKIPFIENKIF* OOLADBFFBIF; // 0x20
    ::OKIPFIENKIF* EKIMCJIFCPB; // 0x28
    ::BHMEPBAGOFF* IAOBHCOOMJP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC802CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJAJEFMFLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJAJEFMFLA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::BHMEPBAGOFF*, ::OKIPFIENKIF*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC802CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::BHMEPBAGOFF* a1, ::OKIPFIENKIF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJAJEFMFLA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHMEPBAGOFF*, ::OKIPFIENKIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJAJEFMFLA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::BHMEPBAGOFF*, ::PKBDAKMLDMC*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xC802CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::BHMEPBAGOFF* a1, ::PKBDAKMLDMC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJAJEFMFLA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BHMEPBAGOFF*, ::PKBDAKMLDMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJAJEFMFLA_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JGGMILPIIPF = ::RPG::Client::LittleGame::PackedConsistencyCheckData (*)(void*, const ::MethodInfo*);
    struct Hook_JGGMILPIIPF { static constexpr ::std::uintptr_t rva = 0xC802CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGMILPIIPF"; using Fn = Fn_JGGMILPIIPF; };
    ::RPG::Client::LittleGame::PackedConsistencyCheckData JGGMILPIIPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJAJEFMFLA_JGGMILPIIPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PackedConsistencyCheckData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJAJEFMFLA_JGGMILPIIPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJPKMNLJCP = ::BJJAJEFMFLA* (*)(::RPG::Client::LittleGame::PackedConsistencyCheckData*, const ::MethodInfo*);
    struct Hook_BKJPKMNLJCP { static constexpr ::std::uintptr_t rva = 0xC802F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJPKMNLJCP"; using Fn = Fn_BKJPKMNLJCP; };
    static ::BJJAJEFMFLA* BKJPKMNLJCP(::RPG::Client::LittleGame::PackedConsistencyCheckData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJAJEFMFLA_BKJPKMNLJCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BJJAJEFMFLA* (*)(::RPG::Client::LittleGame::PackedConsistencyCheckData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJAJEFMFLA_BKJPKMNLJCP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KMDNEJDOCBC = ::System::Void (*)(void*, ::PKBDAKMLDMC*, const ::MethodInfo*);
    struct Hook_KMDNEJDOCBC { static constexpr ::std::uintptr_t rva = 0xC803490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMDNEJDOCBC"; using Fn = Fn_KMDNEJDOCBC; };
    ::System::Void KMDNEJDOCBC(::PKBDAKMLDMC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJAJEFMFLA_KMDNEJDOCBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PKBDAKMLDMC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJAJEFMFLA_KMDNEJDOCBC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMDNEJDOCBC_2 = ::System::Void (*)(void*, ::OKIPFIENKIF*, const ::MethodInfo*);
    struct Hook_KMDNEJDOCBC_2 { static constexpr ::std::uintptr_t rva = 0xC8034E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMDNEJDOCBC"; using Fn = Fn_KMDNEJDOCBC_2; };
    ::System::Void KMDNEJDOCBC_2(::OKIPFIENKIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJJAJEFMFLA_KMDNEJDOCBC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKIPFIENKIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJJAJEFMFLA_KMDNEJDOCBC_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJJAJEFMFLA) == 0x38, "BJJAJEFMFLA size mismatch");
static_assert(offsetof(BJJAJEFMFLA, GIJPMCOACAN) == 0x10, "BJJAJEFMFLA.GIJPMCOACAN offset mismatch");
static_assert(offsetof(BJJAJEFMFLA, ECBFGNCNIGH) == 0x18, "BJJAJEFMFLA.ECBFGNCNIGH offset mismatch");
static_assert(offsetof(BJJAJEFMFLA, OOLADBFFBIF) == 0x20, "BJJAJEFMFLA.OOLADBFFBIF offset mismatch");
static_assert(offsetof(BJJAJEFMFLA, EKIMCJIFCPB) == 0x28, "BJJAJEFMFLA.EKIMCJIFCPB offset mismatch");
static_assert(offsetof(BJJAJEFMFLA, IAOBHCOOMJP) == 0x30, "BJJAJEFMFLA.IAOBHCOOMJP offset mismatch");
UNITYSDK_DIAG_POP
