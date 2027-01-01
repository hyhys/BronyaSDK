#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNIPKAHHOLL_CTOR_OFFSET UNITYSDK_OFFSET(0xD4982B0)
#define PNIPKAHHOLL_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0xD4978C0)
#define PNIPKAHHOLL_MAFHGBDOKPO_OFFSET UNITYSDK_OFFSET(0xD497920)
#define PNIPKAHHOLL_AOAHNKEFJAA_OFFSET UNITYSDK_OFFSET(0xD497930)
#define PNIPKAHHOLL_CLEAR_OFFSET UNITYSDK_OFFSET(0xD497990)
#define PNIPKAHHOLL_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD497AE0)
#define PNIPKAHHOLL_JKCPLEJCBML_OFFSET UNITYSDK_OFFSET(0xD4979E0)
#define PNIPKAHHOLL_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0xD497B30)
#define PNIPKAHHOLL_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0xD497CA0)
#define PNIPKAHHOLL_DPFOBNBJEJK_OFFSET UNITYSDK_OFFSET(0xD497DB0)
#define PNIPKAHHOLL_ABOMEAHIEFN_OFFSET UNITYSDK_OFFSET(0xD497E80)
#define PNIPKAHHOLL_ABOMEAHIEFN_OFFSET_2 UNITYSDK_OFFSET(0xD497F80)
#define PNIPKAHHOLL_HADGAGKJBHG_OFFSET UNITYSDK_OFFSET(0xD498170)

namespace offsets {
struct PNIPKAHHOLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63318u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PILDFLBIFJN = 0x10u;
    static constexpr ::std::size_t kField_HKNKBIKLCFB = 0x18u;
    static constexpr ::std::size_t kField_FMBHLKBLNIA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4982B0u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0xD4978C0u;
    static constexpr ::std::uintptr_t kRva_MAFHGBDOKPO = 0xD497920u;
    static constexpr ::std::uintptr_t kRva_AOAHNKEFJAA = 0xD497930u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD497990u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD497AE0u;
    static constexpr ::std::uintptr_t kRva_JKCPLEJCBML = 0xD4979E0u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0xD497B30u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0xD497CA0u;
    static constexpr ::std::uintptr_t kRva_DPFOBNBJEJK = 0xD497DB0u;
    static constexpr ::std::uintptr_t kRva_ABOMEAHIEFN = 0xD497E80u;
    static constexpr ::std::uintptr_t kRva_ABOMEAHIEFN_2 = 0xD497F80u;
    static constexpr ::std::uintptr_t kRva_HADGAGKJBHG = 0xD498170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNIPKAHHOLL_TypeDefinitionIndex = 63318u;
#pragma pack(push, 1)
class PNIPKAHHOLL : public ::Il2CppObject {
public:
    ::PBGJFNCHEJO* PILDFLBIFJN; // 0x10
    ::RPG::GameCore::GameEntity* HKNKBIKLCFB; // 0x18
    ::Il2CppList<::PBGJFNCHEJO*>* FMBHLKBLNIA; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4982B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0xD4978C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAFHGBDOKPO = ::PBGJFNCHEJO* (*)(void*, const ::MethodInfo*);
    struct Hook_MAFHGBDOKPO { static constexpr ::std::uintptr_t rva = 0xD497920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFHGBDOKPO"; using Fn = Fn_MAFHGBDOKPO; };
    ::PBGJFNCHEJO* MAFHGBDOKPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_MAFHGBDOKPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBGJFNCHEJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_MAFHGBDOKPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AOAHNKEFJAA = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_AOAHNKEFJAA { static constexpr ::std::uintptr_t rva = 0xD497930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOAHNKEFJAA"; using Fn = Fn_AOAHNKEFJAA; };
    ::RPG::GameCore::GameEntity* AOAHNKEFJAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_AOAHNKEFJAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_AOAHNKEFJAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD497990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD497AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKCPLEJCBML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JKCPLEJCBML { static constexpr ::std::uintptr_t rva = 0xD4979E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKCPLEJCBML"; using Fn = Fn_JKCPLEJCBML; };
    ::System::Void JKCPLEJCBML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_JKCPLEJCBML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_JKCPLEJCBML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::PBGJFNCHEJO* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0xD497B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::PBGJFNCHEJO* EGFCFCBHJJP(::RPG::GameCore::GameEntity* a1, ::System::Action* a2, ::System::Action* a3, ::System::Action* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_EGFCFCBHJJP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBGJFNCHEJO* (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Action*, ::System::Action*, ::System::Action*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_EGFCFCBHJJP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Void (*)(void*, ::PBGJFNCHEJO*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0xD497CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Void AALCFBOGFKP(::PBGJFNCHEJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_AALCFBOGFKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGJFNCHEJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_AALCFBOGFKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPFOBNBJEJK = ::PBGJFNCHEJO* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DPFOBNBJEJK { static constexpr ::std::uintptr_t rva = 0xD497DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPFOBNBJEJK"; using Fn = Fn_DPFOBNBJEJK; };
    ::PBGJFNCHEJO* DPFOBNBJEJK(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_DPFOBNBJEJK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PBGJFNCHEJO* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_DPFOBNBJEJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABOMEAHIEFN = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ABOMEAHIEFN { static constexpr ::std::uintptr_t rva = 0xD497E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABOMEAHIEFN"; using Fn = Fn_ABOMEAHIEFN; };
    ::System::Void ABOMEAHIEFN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_ABOMEAHIEFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_ABOMEAHIEFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ABOMEAHIEFN_2 = ::System::Void (*)(void*, ::PBGJFNCHEJO*, const ::MethodInfo*);
    struct Hook_ABOMEAHIEFN_2 { static constexpr ::std::uintptr_t rva = 0xD497F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABOMEAHIEFN"; using Fn = Fn_ABOMEAHIEFN_2; };
    ::System::Void ABOMEAHIEFN_2(::PBGJFNCHEJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_ABOMEAHIEFN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGJFNCHEJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_ABOMEAHIEFN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADGAGKJBHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADGAGKJBHG { static constexpr ::std::uintptr_t rva = 0xD498170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADGAGKJBHG"; using Fn = Fn_HADGAGKJBHG; };
    ::System::Void HADGAGKJBHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNIPKAHHOLL_HADGAGKJBHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNIPKAHHOLL_HADGAGKJBHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNIPKAHHOLL) == 0x28, "PNIPKAHHOLL size mismatch");
static_assert(offsetof(PNIPKAHHOLL, PILDFLBIFJN) == 0x10, "PNIPKAHHOLL.PILDFLBIFJN offset mismatch");
static_assert(offsetof(PNIPKAHHOLL, HKNKBIKLCFB) == 0x18, "PNIPKAHHOLL.HKNKBIKLCFB offset mismatch");
static_assert(offsetof(PNIPKAHHOLL, FMBHLKBLNIA) == 0x20, "PNIPKAHHOLL.FMBHLKBLNIA offset mismatch");
UNITYSDK_DIAG_POP
