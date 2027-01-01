#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/gk/GKDAANCFPGO.h"

#define HOCOAKLFNCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E64CBD0)
#define HOCOAKLFNCD_NFANNGGMHAI_OFFSET UNITYSDK_OFFSET(0x1E64CDF0)
#define HOCOAKLFNCD_GAHIJOOEMFF_OFFSET UNITYSDK_OFFSET(0x1E64CE50)
#define HOCOAKLFNCD_JAENAEMJIOC_OFFSET UNITYSDK_OFFSET(0x1E64CF90)
#define HOCOAKLFNCD_PHLHELLLGNN_OFFSET UNITYSDK_OFFSET(0x1E64D010)
#define HOCOAKLFNCD_OBAOGFHPPFC_OFFSET UNITYSDK_OFFSET(0x1E64D080)
#define HOCOAKLFNCD_EONPIKKPLLA_OFFSET UNITYSDK_OFFSET(0x1E64D100)
#define HOCOAKLFNCD_ECIJJGIHGNJ_OFFSET UNITYSDK_OFFSET(0x1E64D290)
#define HOCOAKLFNCD_BLNCFDKFHCO_OFFSET UNITYSDK_OFFSET(0x1E64D2F0)
#define HOCOAKLFNCD_KIGCIICCFBB_OFFSET UNITYSDK_OFFSET(0x1E64CED0)
#define HOCOAKLFNCD_LDFEEJOHIDL_OFFSET UNITYSDK_OFFSET(0x1E64D350)
#define HOCOAKLFNCD_PFNDPAILDJP_OFFSET UNITYSDK_OFFSET(0x1E64D360)

namespace offsets {
struct HOCOAKLFNCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38562u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x68u;
    static constexpr ::std::size_t kField_BOABKEFHFAA = 0x70u;
    static constexpr ::std::size_t kField_PMECLILMEDH = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E64CBD0u;
    static constexpr ::std::uintptr_t kRva_NFANNGGMHAI = 0x1E64CDF0u;
    static constexpr int kSlot_NFANNGGMHAI = 5;
    static constexpr ::std::uintptr_t kRva_GAHIJOOEMFF = 0x1E64CE50u;
    static constexpr int kSlot_GAHIJOOEMFF = 6;
    static constexpr ::std::uintptr_t kRva_JAENAEMJIOC = 0x1E64CF90u;
    static constexpr int kSlot_JAENAEMJIOC = 7;
    static constexpr ::std::uintptr_t kRva_PHLHELLLGNN = 0x1E64D010u;
    static constexpr ::std::uintptr_t kRva_OBAOGFHPPFC = 0x1E64D080u;
    static constexpr int kSlot_OBAOGFHPPFC = 8;
    static constexpr ::std::uintptr_t kRva_EONPIKKPLLA = 0x1E64D100u;
    static constexpr int kSlot_EONPIKKPLLA = 9;
    static constexpr ::std::uintptr_t kRva_ECIJJGIHGNJ = 0x1E64D290u;
    static constexpr int kSlot_ECIJJGIHGNJ = 10;
    static constexpr ::std::uintptr_t kRva_BLNCFDKFHCO = 0x1E64D2F0u;
    static constexpr int kSlot_BLNCFDKFHCO = 11;
    static constexpr ::std::uintptr_t kRva_KIGCIICCFBB = 0x1E64CED0u;
    static constexpr ::std::uintptr_t kRva_LDFEEJOHIDL = 0x1E64D350u;
    static constexpr ::std::uintptr_t kRva_PFNDPAILDJP = 0x1E64D360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOCOAKLFNCD_TypeDefinitionIndex = 38562u;
#pragma pack(push, 1)
class HOCOAKLFNCD : public ::GKDAANCFPGO {
public:
    ::RPG::GameCore::StateTreeSubTreeConfig* OFKGLJOAMLD; // 0x68
    ::GCEBGLLMGPE* BOABKEFHFAA; // 0x70
    ::System::Boolean PMECLILMEDH; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::StateTreeSubTreeConfig*, ::PAPOPANPGIJ*, ::GKDAANCFPGO*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E64CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::StateTreeSubTreeConfig* a1, ::PAPOPANPGIJ* a2, ::GKDAANCFPGO* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StateTreeSubTreeConfig*, ::PAPOPANPGIJ*, ::GKDAANCFPGO*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NFANNGGMHAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFANNGGMHAI { static constexpr ::std::uintptr_t rva = 0x1E64CDF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NFANNGGMHAI"; using Fn = Fn_NFANNGGMHAI; };
    ::System::Void NFANNGGMHAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_NFANNGGMHAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_NFANNGGMHAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NFANNGGMHAI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GAHIJOOEMFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAHIJOOEMFF { static constexpr ::std::uintptr_t rva = 0x1E64CE50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GAHIJOOEMFF"; using Fn = Fn_GAHIJOOEMFF; };
    ::System::Void GAHIJOOEMFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_GAHIJOOEMFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_GAHIJOOEMFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAHIJOOEMFF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JAENAEMJIOC = ::RPG::Client::LittleGameShare::TaskState (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JAENAEMJIOC { static constexpr ::std::uintptr_t rva = 0x1E64CF90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "JAENAEMJIOC"; using Fn = Fn_JAENAEMJIOC; };
    ::RPG::Client::LittleGameShare::TaskState JAENAEMJIOC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_JAENAEMJIOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGameShare::TaskState (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_JAENAEMJIOC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LittleGameShare::TaskState CallVirtual_JAENAEMJIOC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGameShare::TaskState>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PHLHELLLGNN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PHLHELLLGNN { static constexpr ::std::uintptr_t rva = 0x1E64D010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHLHELLLGNN"; using Fn = Fn_PHLHELLLGNN; };
    ::System::Void PHLHELLLGNN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_PHLHELLLGNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_PHLHELLLGNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBAOGFHPPFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBAOGFHPPFC { static constexpr ::std::uintptr_t rva = 0x1E64D080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OBAOGFHPPFC"; using Fn = Fn_OBAOGFHPPFC; };
    ::System::Void OBAOGFHPPFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_OBAOGFHPPFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_OBAOGFHPPFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OBAOGFHPPFC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_EONPIKKPLLA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EONPIKKPLLA { static constexpr ::std::uintptr_t rva = 0x1E64D100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EONPIKKPLLA"; using Fn = Fn_EONPIKKPLLA; };
    ::System::Int32 EONPIKKPLLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_EONPIKKPLLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_EONPIKKPLLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_EONPIKKPLLA() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ECIJJGIHGNJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ECIJJGIHGNJ { static constexpr ::std::uintptr_t rva = 0x1E64D290u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ECIJJGIHGNJ"; using Fn = Fn_ECIJJGIHGNJ; };
    ::System::String* ECIJJGIHGNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_ECIJJGIHGNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_ECIJJGIHGNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ECIJJGIHGNJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BLNCFDKFHCO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_BLNCFDKFHCO { static constexpr ::std::uintptr_t rva = 0x1E64D2F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "BLNCFDKFHCO"; using Fn = Fn_BLNCFDKFHCO; };
    ::System::String* BLNCFDKFHCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_BLNCFDKFHCO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_BLNCFDKFHCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_BLNCFDKFHCO() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KIGCIICCFBB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIGCIICCFBB { static constexpr ::std::uintptr_t rva = 0x1E64CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGCIICCFBB"; using Fn = Fn_KIGCIICCFBB; };
    ::System::Void KIGCIICCFBB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_KIGCIICCFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_KIGCIICCFBB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDFEEJOHIDL = ::GCEBGLLMGPE* (*)(void*, const ::MethodInfo*);
    struct Hook_LDFEEJOHIDL { static constexpr ::std::uintptr_t rva = 0x1E64D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFEEJOHIDL"; using Fn = Fn_LDFEEJOHIDL; };
    ::GCEBGLLMGPE* LDFEEJOHIDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_LDFEEJOHIDL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCEBGLLMGPE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_LDFEEJOHIDL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFNDPAILDJP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PFNDPAILDJP { static constexpr ::std::uintptr_t rva = 0x1E64D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFNDPAILDJP"; using Fn = Fn_PFNDPAILDJP; };
    ::System::String* PFNDPAILDJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOCOAKLFNCD_PFNDPAILDJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOCOAKLFNCD_PFNDPAILDJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOCOAKLFNCD) == 0x80, "HOCOAKLFNCD size mismatch");
static_assert(offsetof(HOCOAKLFNCD, OFKGLJOAMLD) == 0x68, "HOCOAKLFNCD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HOCOAKLFNCD, BOABKEFHFAA) == 0x70, "HOCOAKLFNCD.BOABKEFHFAA offset mismatch");
static_assert(offsetof(HOCOAKLFNCD, PMECLILMEDH) == 0x78, "HOCOAKLFNCD.PMECLILMEDH offset mismatch");
UNITYSDK_DIAG_POP
