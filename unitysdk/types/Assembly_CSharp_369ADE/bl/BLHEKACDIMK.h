#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLHEKACDIMK_CTOR_OFFSET UNITYSDK_OFFSET(0xCADFBD0)
#define BLHEKACDIMK_OPGLAKFNMLD_OFFSET UNITYSDK_OFFSET(0xCADEDE0)
#define BLHEKACDIMK_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xCADEE30)
#define BLHEKACDIMK_NKNNIDKJKOJ_OFFSET UNITYSDK_OFFSET(0xCADF380)
#define BLHEKACDIMK_GMHFMPLLPDL_OFFSET UNITYSDK_OFFSET(0xCADF600)
#define BLHEKACDIMK_HLCFJJBKGEM_OFFSET UNITYSDK_OFFSET(0xCADF6A0)
#define BLHEKACDIMK_KGDCMHAJKHH_OFFSET UNITYSDK_OFFSET(0xCADF730)
#define BLHEKACDIMK_ABFJJPIOCKF_OFFSET UNITYSDK_OFFSET(0xCADF7B0)
#define BLHEKACDIMK_DOMKFMOPCHA_OFFSET UNITYSDK_OFFSET(0xCADF2B0)
#define BLHEKACDIMK_HKOBLNDANLB_OFFSET UNITYSDK_OFFSET(0xCADFB60)
#define BLHEKACDIMK_BPJJPDBJGFC_OFFSET UNITYSDK_OFFSET(0xCADF210)

namespace offsets {
struct BLHEKACDIMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78106u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_HCDBKNCPMHE = 0x18u;
    static constexpr ::std::size_t kField_PAJKNCJLLOK = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCADFBD0u;
    static constexpr ::std::uintptr_t kRva_OPGLAKFNMLD = 0xCADEDE0u;
    static constexpr int kSlot_OPGLAKFNMLD = 4;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xCADEE30u;
    static constexpr int kSlot_CLJEBKODGHK = 5;
    static constexpr ::std::uintptr_t kRva_NKNNIDKJKOJ = 0xCADF380u;
    static constexpr int kSlot_NKNNIDKJKOJ = 6;
    static constexpr ::std::uintptr_t kRva_GMHFMPLLPDL = 0xCADF600u;
    static constexpr int kSlot_GMHFMPLLPDL = 8;
    static constexpr ::std::uintptr_t kRva_HLCFJJBKGEM = 0xCADF6A0u;
    static constexpr int kSlot_HLCFJJBKGEM = 9;
    static constexpr ::std::uintptr_t kRva_KGDCMHAJKHH = 0xCADF730u;
    static constexpr int kSlot_KGDCMHAJKHH = 10;
    static constexpr ::std::uintptr_t kRva_ABFJJPIOCKF = 0xCADF7B0u;
    static constexpr int kSlot_ABFJJPIOCKF = 7;
    static constexpr ::std::uintptr_t kRva_DOMKFMOPCHA = 0xCADF2B0u;
    static constexpr ::std::uintptr_t kRva_HKOBLNDANLB = 0xCADFB60u;
    static constexpr ::std::uintptr_t kRva_BPJJPDBJGFC = 0xCADF210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLHEKACDIMK_TypeDefinitionIndex = 78106u;
#pragma pack(push, 1)
class BLHEKACDIMK : public ::Il2CppObject {
public:
    ::CJECJOMDHKG* CFKHNPGEAJA; // 0x10
    ::System::Boolean HCDBKNCPMHE; // 0x18
    ::System::Boolean PAJKNCJLLOK; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCADFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPGLAKFNMLD = ::RPG::Client::PetMarble::PetMarbleMatchModeType (*)(void*, const ::MethodInfo*);
    struct Hook_OPGLAKFNMLD { static constexpr ::std::uintptr_t rva = 0xCADEDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OPGLAKFNMLD"; using Fn = Fn_OPGLAKFNMLD; };
    ::RPG::Client::PetMarble::PetMarbleMatchModeType OPGLAKFNMLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_OPGLAKFNMLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleMatchModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_OPGLAKFNMLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PetMarble::PetMarbleMatchModeType CallVirtual_OPGLAKFNMLD() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PetMarble::PetMarbleMatchModeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CLJEBKODGHK = ::RPG::Client::Promises::Promise* (*)(void*, ::CJECJOMDHKG*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xCADEE30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::RPG::Client::Promises::Promise* CLJEBKODGHK(::CJECJOMDHKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_CLJEBKODGHK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, ::CJECJOMDHKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_CLJEBKODGHK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_CLJEBKODGHK(::CJECJOMDHKG* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NKNNIDKJKOJ = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_NKNNIDKJKOJ { static constexpr ::std::uintptr_t rva = 0xCADF380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NKNNIDKJKOJ"; using Fn = Fn_NKNNIDKJKOJ; };
    ::RPG::Client::Promises::Promise* NKNNIDKJKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_NKNNIDKJKOJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_NKNNIDKJKOJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::Promise* CallVirtual_NKNNIDKJKOJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::Promise*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GMHFMPLLPDL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMHFMPLLPDL { static constexpr ::std::uintptr_t rva = 0xCADF600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GMHFMPLLPDL"; using Fn = Fn_GMHFMPLLPDL; };
    ::System::Void GMHFMPLLPDL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_GMHFMPLLPDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_GMHFMPLLPDL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GMHFMPLLPDL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HLCFJJBKGEM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLCFJJBKGEM { static constexpr ::std::uintptr_t rva = 0xCADF6A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HLCFJJBKGEM"; using Fn = Fn_HLCFJJBKGEM; };
    ::System::Void HLCFJJBKGEM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_HLCFJJBKGEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_HLCFJJBKGEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HLCFJJBKGEM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_KGDCMHAJKHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGDCMHAJKHH { static constexpr ::std::uintptr_t rva = 0xCADF730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KGDCMHAJKHH"; using Fn = Fn_KGDCMHAJKHH; };
    ::System::Void KGDCMHAJKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_KGDCMHAJKHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_KGDCMHAJKHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGDCMHAJKHH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ABFJJPIOCKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABFJJPIOCKF { static constexpr ::std::uintptr_t rva = 0xCADF7B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ABFJJPIOCKF"; using Fn = Fn_ABFJJPIOCKF; };
    ::System::Void ABFJJPIOCKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_ABFJJPIOCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_ABFJJPIOCKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ABFJJPIOCKF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DOMKFMOPCHA = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_DOMKFMOPCHA { static constexpr ::std::uintptr_t rva = 0xCADF2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOMKFMOPCHA"; using Fn = Fn_DOMKFMOPCHA; };
    ::RPG::Client::Promises::Promise* DOMKFMOPCHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_DOMKFMOPCHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_DOMKFMOPCHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKOBLNDANLB = ::RPG::Client::PetMarble::PetMarbleMatchState (*)(void*, ::RPG::Client::LobbyState, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKOBLNDANLB { static constexpr ::std::uintptr_t rva = 0xCADFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKOBLNDANLB"; using Fn = Fn_HKOBLNDANLB; };
    ::RPG::Client::PetMarble::PetMarbleMatchState HKOBLNDANLB(::RPG::Client::LobbyState a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_HKOBLNDANLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleMatchState (*)(void*, ::RPG::Client::LobbyState, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_HKOBLNDANLB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPJJPDBJGFC = ::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* (*)(void*, const ::MethodInfo*);
    struct Hook_BPJJPDBJGFC { static constexpr ::std::uintptr_t rva = 0xCADF210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPJJPDBJGFC"; using Fn = Fn_BPJJPDBJGFC; };
    ::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* BPJJPDBJGFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLHEKACDIMK_BPJJPDBJGFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleCoopBossPVPManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLHEKACDIMK_BPJJPDBJGFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLHEKACDIMK) == 0x20, "BLHEKACDIMK size mismatch");
static_assert(offsetof(BLHEKACDIMK, CFKHNPGEAJA) == 0x10, "BLHEKACDIMK.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(BLHEKACDIMK, HCDBKNCPMHE) == 0x18, "BLHEKACDIMK.HCDBKNCPMHE offset mismatch");
static_assert(offsetof(BLHEKACDIMK, PAJKNCJLLOK) == 0x19, "BLHEKACDIMK.PAJKNCJLLOK offset mismatch");
UNITYSDK_DIAG_POP
