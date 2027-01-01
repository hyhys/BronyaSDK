#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectType.h"

#define PEBBBNOOCFO_EDGODKKAIEB_CTOR_OFFSET UNITYSDK_OFFSET(0xD186080)
#define PEBBBNOOCFO_EDGODKKAIEB_CPLJLJPLLNC_OFFSET UNITYSDK_OFFSET(0xD1860E0)
#define PEBBBNOOCFO_EDGODKKAIEB_CLEAR_OFFSET UNITYSDK_OFFSET(0xD187180)
#define PEBBBNOOCFO_EDGODKKAIEB_BAHBJMACJNA_OFFSET UNITYSDK_OFFSET(0xD1859A0)

namespace offsets {
struct PEBBBNOOCFO__EDGODKKAIEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63143u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBKIKFGJBII = 0x10u;
    static constexpr ::std::size_t kField_ODOBMHNHNEB = 0x18u;
    static constexpr ::std::size_t kField_GJPPHJMHBPF = 0x20u;
    static constexpr ::std::size_t kField_DLMINHHKKMK = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD186080u;
    static constexpr ::std::uintptr_t kRva_CPLJLJPLLNC = 0xD1860E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD187180u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_BAHBJMACJNA = 0xD1859A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEBBBNOOCFO__EDGODKKAIEB_TypeDefinitionIndex = 63143u;
#pragma pack(push, 1)
class PEBBBNOOCFO__EDGODKKAIEB : public ::Il2CppObject {
public:
    ::Il2CppList<::PEBBBNOOCFO__DALBKCDPHBJ>* KBKIKFGJBII; // 0x10
    ::RPG::Client::MapNpcDef* ODOBMHNHNEB; // 0x18
    ::System::UInt32 GJPPHJMHBPF; // 0x20
    ::RPG::Client::MapRotation::EffectType DLMINHHKKMK; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD186080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_EDGODKKAIEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_EDGODKKAIEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPLJLJPLLNC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CPLJLJPLLNC { static constexpr ::std::uintptr_t rva = 0xD1860E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPLJLJPLLNC"; using Fn = Fn_CPLJLJPLLNC; };
    ::Il2CppObject* CPLJLJPLLNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_EDGODKKAIEB_CPLJLJPLLNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_EDGODKKAIEB_CPLJLJPLLNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD187180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_EDGODKKAIEB_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_EDGODKKAIEB_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BAHBJMACJNA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BAHBJMACJNA { static constexpr ::std::uintptr_t rva = 0xD1859A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAHBJMACJNA"; using Fn = Fn_BAHBJMACJNA; };
    ::System::Boolean BAHBJMACJNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEBBBNOOCFO_EDGODKKAIEB_BAHBJMACJNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEBBBNOOCFO_EDGODKKAIEB_BAHBJMACJNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEBBBNOOCFO__EDGODKKAIEB) == 0x28, "PEBBBNOOCFO__EDGODKKAIEB size mismatch");
static_assert(offsetof(PEBBBNOOCFO__EDGODKKAIEB, KBKIKFGJBII) == 0x10, "PEBBBNOOCFO__EDGODKKAIEB.KBKIKFGJBII offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__EDGODKKAIEB, ODOBMHNHNEB) == 0x18, "PEBBBNOOCFO__EDGODKKAIEB.ODOBMHNHNEB offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__EDGODKKAIEB, GJPPHJMHBPF) == 0x20, "PEBBBNOOCFO__EDGODKKAIEB.GJPPHJMHBPF offset mismatch");
static_assert(offsetof(PEBBBNOOCFO__EDGODKKAIEB, DLMINHHKKMK) == 0x24, "PEBBBNOOCFO__EDGODKKAIEB.DLMINHHKKMK offset mismatch");
UNITYSDK_DIAG_POP
