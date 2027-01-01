#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OINCJFFGHGG_CTOR_OFFSET UNITYSDK_OFFSET(0xCF8CC10)
#define OINCJFFGHGG_EKEMIJMLAKM_OFFSET UNITYSDK_OFFSET(0xCF8CC60)
#define OINCJFFGHGG_CNBOPGLFKBP_OFFSET UNITYSDK_OFFSET(0xCF8CE50)
#define OINCJFFGHGG_NMOBNBJNEFF_OFFSET UNITYSDK_OFFSET(0xCF8CEA0)
#define OINCJFFGHGG_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCF8D430)
#define OINCJFFGHGG_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xCF8D470)
#define OINCJFFGHGG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCF8D4B0)
#define OINCJFFGHGG_KDCBKBJKGOP_OFFSET UNITYSDK_OFFSET(0xCF8DAA0)
#define OINCJFFGHGG_JLJECJKMEIP_OFFSET UNITYSDK_OFFSET(0xCF8DB40)

namespace offsets {
struct OINCJFFGHGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51243u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DNNOCCGHIJC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF8CC10u;
    static constexpr ::std::uintptr_t kRva_EKEMIJMLAKM = 0xCF8CC60u;
    static constexpr ::std::uintptr_t kRva_CNBOPGLFKBP = 0xCF8CE50u;
    static constexpr ::std::uintptr_t kRva_NMOBNBJNEFF = 0xCF8CEA0u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCF8D430u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xCF8D470u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCF8D4B0u;
    static constexpr ::std::uintptr_t kRva_KDCBKBJKGOP = 0xCF8DAA0u;
    static constexpr int kSlot_KDCBKBJKGOP = 4;
    static constexpr ::std::uintptr_t kRva_JLJECJKMEIP = 0xCF8DB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OINCJFFGHGG_TypeDefinitionIndex = 51243u;
#pragma pack(push, 1)
class OINCJFFGHGG : public ::Il2CppObject {
public:
    ::Il2CppList<::DPIDBGLEBEM*>* DNNOCCGHIJC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF8CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINCJFFGHGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINCJFFGHGG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKEMIJMLAKM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EKEMIJMLAKM { static constexpr ::std::uintptr_t rva = 0xCF8CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKEMIJMLAKM"; using Fn = Fn_EKEMIJMLAKM; };
    ::System::Void EKEMIJMLAKM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINCJFFGHGG_EKEMIJMLAKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINCJFFGHGG_EKEMIJMLAKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNBOPGLFKBP = ::System::Void (*)(void*, ::PFJNGFLBJFO*, const ::MethodInfo*);
    struct Hook_CNBOPGLFKBP { static constexpr ::std::uintptr_t rva = 0xCF8CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNBOPGLFKBP"; using Fn = Fn_CNBOPGLFKBP; };
    ::System::Void CNBOPGLFKBP(::PFJNGFLBJFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINCJFFGHGG_CNBOPGLFKBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFJNGFLBJFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINCJFFGHGG_CNBOPGLFKBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMOBNBJNEFF = ::System::Void (*)(void*, ::SceneLightVolume*, const ::MethodInfo*);
    struct Hook_NMOBNBJNEFF { static constexpr ::std::uintptr_t rva = 0xCF8CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMOBNBJNEFF"; using Fn = Fn_NMOBNBJNEFF; };
    ::System::Void NMOBNBJNEFF(::SceneLightVolume* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINCJFFGHGG_NMOBNBJNEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SceneLightVolume*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINCJFFGHGG_NMOBNBJNEFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCF8D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINCJFFGHGG_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINCJFFGHGG_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xCF8D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINCJFFGHGG_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINCJFFGHGG_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCF8D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINCJFFGHGG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINCJFFGHGG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDCBKBJKGOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDCBKBJKGOP { static constexpr ::std::uintptr_t rva = 0xCF8DAA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KDCBKBJKGOP"; using Fn = Fn_KDCBKBJKGOP; };
    ::System::Void KDCBKBJKGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINCJFFGHGG_KDCBKBJKGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINCJFFGHGG_KDCBKBJKGOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KDCBKBJKGOP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JLJECJKMEIP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JLJECJKMEIP { static constexpr ::std::uintptr_t rva = 0xCF8DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLJECJKMEIP"; using Fn = Fn_JLJECJKMEIP; };
    ::System::Void JLJECJKMEIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINCJFFGHGG_JLJECJKMEIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINCJFFGHGG_JLJECJKMEIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OINCJFFGHGG) == 0x18, "OINCJFFGHGG size mismatch");
static_assert(offsetof(OINCJFFGHGG, DNNOCCGHIJC) == 0x10, "OINCJFFGHGG.DNNOCCGHIJC offset mismatch");
UNITYSDK_DIAG_POP
