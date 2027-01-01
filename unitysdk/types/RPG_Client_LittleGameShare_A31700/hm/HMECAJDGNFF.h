#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/dh/DHAIADCDCCG.h"

#define HMECAJDGNFF_CTOR_OFFSET UNITYSDK_OFFSET(0x1E634080)
#define HMECAJDGNFF_FLHGJPFHJLF_OFFSET UNITYSDK_OFFSET(0x1E634110)
#define HMECAJDGNFF_PEJFNJPAKGB_OFFSET UNITYSDK_OFFSET(0x1E634390)
#define HMECAJDGNFF_LOCLEOMHGLA_OFFSET UNITYSDK_OFFSET(0x1E634760)
#define HMECAJDGNFF_GHIHPGCEGCN_OFFSET UNITYSDK_OFFSET(0x1E634820)
#define HMECAJDGNFF_KIPFEGCPNIG_OFFSET UNITYSDK_OFFSET(0x1E634940)
#define HMECAJDGNFF_BONKPBHLIIC_OFFSET UNITYSDK_OFFSET(0x1E634990)
#define HMECAJDGNFF_DEKBNMMNDAH_OFFSET UNITYSDK_OFFSET(0x1E634CE0)
#define HMECAJDGNFF_JLOAMFDEOIE_OFFSET UNITYSDK_OFFSET(0x1E634DA0)

namespace offsets {
struct HMECAJDGNFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38127u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBGLIGGOIEK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E634080u;
    static constexpr ::std::uintptr_t kRva_FLHGJPFHJLF = 0x1E634110u;
    static constexpr ::std::uintptr_t kRva_PEJFNJPAKGB = 0x1E634390u;
    static constexpr ::std::uintptr_t kRva_LOCLEOMHGLA = 0x1E634760u;
    static constexpr ::std::uintptr_t kRva_GHIHPGCEGCN = 0x1E634820u;
    static constexpr ::std::uintptr_t kRva_KIPFEGCPNIG = 0x1E634940u;
    static constexpr ::std::uintptr_t kRva_BONKPBHLIIC = 0x1E634990u;
    static constexpr ::std::uintptr_t kRva_DEKBNMMNDAH = 0x1E634CE0u;
    static constexpr ::std::uintptr_t kRva_JLOAMFDEOIE = 0x1E634DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMECAJDGNFF_TypeDefinitionIndex = 38127u;
#pragma pack(push, 1)
class HMECAJDGNFF : public ::DHAIADCDCCG {
public:
    ::PLAJONHLDJN* IBGLIGGOIEK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E634080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IJFIHJJPHNA* a1, ::BPHJOOGJPKD* a2, ::AIMNKMEFBKE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMECAJDGNFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::BPHJOOGJPKD*, ::AIMNKMEFBKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMECAJDGNFF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FLHGJPFHJLF = ::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::ActivityDiceCombatAvatarRow*, const ::MethodInfo*);
    struct Hook_FLHGJPFHJLF { static constexpr ::std::uintptr_t rva = 0x1E634110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHGJPFHJLF"; using Fn = Fn_FLHGJPFHJLF; };
    ::System::Void FLHGJPFHJLF(::IJFIHJJPHNA* a1, ::RPG::GameCore::ActivityDiceCombatAvatarRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMECAJDGNFF_FLHGJPFHJLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, ::RPG::GameCore::ActivityDiceCombatAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMECAJDGNFF_FLHGJPFHJLF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PEJFNJPAKGB = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_PEJFNJPAKGB { static constexpr ::std::uintptr_t rva = 0x1E634390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEJFNJPAKGB"; using Fn = Fn_PEJFNJPAKGB; };
    ::System::Void PEJFNJPAKGB(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMECAJDGNFF_PEJFNJPAKGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMECAJDGNFF_PEJFNJPAKGB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOCLEOMHGLA = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_LOCLEOMHGLA { static constexpr ::std::uintptr_t rva = 0x1E634760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCLEOMHGLA"; using Fn = Fn_LOCLEOMHGLA; };
    ::System::Void LOCLEOMHGLA(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMECAJDGNFF_LOCLEOMHGLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMECAJDGNFF_LOCLEOMHGLA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHIHPGCEGCN = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_GHIHPGCEGCN { static constexpr ::std::uintptr_t rva = 0x1E634820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHIHPGCEGCN"; using Fn = Fn_GHIHPGCEGCN; };
    ::System::Void GHIHPGCEGCN(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMECAJDGNFF_GHIHPGCEGCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMECAJDGNFF_GHIHPGCEGCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIPFEGCPNIG = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_KIPFEGCPNIG { static constexpr ::std::uintptr_t rva = 0x1E634940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIPFEGCPNIG"; using Fn = Fn_KIPFEGCPNIG; };
    ::System::Void KIPFEGCPNIG(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMECAJDGNFF_KIPFEGCPNIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMECAJDGNFF_KIPFEGCPNIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BONKPBHLIIC = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_BONKPBHLIIC { static constexpr ::std::uintptr_t rva = 0x1E634990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BONKPBHLIIC"; using Fn = Fn_BONKPBHLIIC; };
    ::System::Void BONKPBHLIIC(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMECAJDGNFF_BONKPBHLIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMECAJDGNFF_BONKPBHLIIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEKBNMMNDAH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DEKBNMMNDAH { static constexpr ::std::uintptr_t rva = 0x1E634CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEKBNMMNDAH"; using Fn = Fn_DEKBNMMNDAH; };
    ::System::Boolean DEKBNMMNDAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMECAJDGNFF_DEKBNMMNDAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMECAJDGNFF_DEKBNMMNDAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JLOAMFDEOIE = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_JLOAMFDEOIE { static constexpr ::std::uintptr_t rva = 0x1E634DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOAMFDEOIE"; using Fn = Fn_JLOAMFDEOIE; };
    ::System::Void JLOAMFDEOIE(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMECAJDGNFF_JLOAMFDEOIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMECAJDGNFF_JLOAMFDEOIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMECAJDGNFF) == 0x38, "HMECAJDGNFF size mismatch");
static_assert(offsetof(HMECAJDGNFF, IBGLIGGOIEK) == 0x30, "HMECAJDGNFF.IBGLIGGOIEK offset mismatch");
UNITYSDK_DIAG_POP
