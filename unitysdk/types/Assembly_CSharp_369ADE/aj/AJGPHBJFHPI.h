#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJGPHBJFHPI_CTOR_OFFSET UNITYSDK_OFFSET(0x12A51940)
#define AJGPHBJFHPI_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0x12A51DD0)
#define AJGPHBJFHPI_IIFINBAGBDG_OFFSET UNITYSDK_OFFSET(0x12A519F0)

namespace offsets {
struct AJGPHBJFHPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79965u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A51940u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0x12A51DD0u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
    static constexpr ::std::uintptr_t kRva_IIFINBAGBDG = 0x12A519F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJGPHBJFHPI_TypeDefinitionIndex = 79965u;
#pragma pack(push, 1)
class AJGPHBJFHPI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::GLBAOKOHKCF, ::BCJBBPAKJPJ*>* IAFNNMFIMOI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SoldierUnit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A51940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChenLingBattle::SoldierUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGPHBJFHPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SoldierUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGPHBJFHPI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0x12A51DD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::GLBAOKOHKCF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGPHBJFHPI_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::GLBAOKOHKCF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGPHBJFHPI_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::GLBAOKOHKCF a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IIFINBAGBDG = ::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SoldierUnit*, const ::MethodInfo*);
    struct Hook_IIFINBAGBDG { static constexpr ::std::uintptr_t rva = 0x12A519F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINBAGBDG"; using Fn = Fn_IIFINBAGBDG; };
    ::System::Void IIFINBAGBDG(::RPG::Client::ChenLingBattle::SoldierUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJGPHBJFHPI_IIFINBAGBDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingBattle::SoldierUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJGPHBJFHPI_IIFINBAGBDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJGPHBJFHPI) == 0x18, "AJGPHBJFHPI size mismatch");
static_assert(offsetof(AJGPHBJFHPI, IAFNNMFIMOI) == 0x10, "AJGPHBJFHPI.IAFNNMFIMOI offset mismatch");
UNITYSDK_DIAG_POP
