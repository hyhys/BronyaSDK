#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/mo/MonopolyGameState.h"

#define DEDGCGEBHBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xFB91790)
#define DEDGCGEBHBJ_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xFB91820)
#define DEDGCGEBHBJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0xFB91AA0)
#define DEDGCGEBHBJ_FJNEKOHDMFK_OFFSET UNITYSDK_OFFSET(0xFB92140)
#define DEDGCGEBHBJ_KOJCKBLLEAG_OFFSET UNITYSDK_OFFSET(0xFB92450)
#define DEDGCGEBHBJ_MMGIKAJAION_OFFSET UNITYSDK_OFFSET(0xFB92530)
#define DEDGCGEBHBJ_NOOHIAJGOOB_OFFSET UNITYSDK_OFFSET(0xFB92C20)
#define DEDGCGEBHBJ_CDJLCMLAHCM_OFFSET UNITYSDK_OFFSET(0xFB928C0)
#define DEDGCGEBHBJ_BGMFAFMMKOJ_OFFSET UNITYSDK_OFFSET(0xFB923F0)
#define DEDGCGEBHBJ_DNLFCBFMGFG_OFFSET UNITYSDK_OFFSET(0xFB926C0)
#define DEDGCGEBHBJ_AILNHKPAEMO_OFFSET UNITYSDK_OFFSET(0xFB91870)
#define DEDGCGEBHBJ_HEPJMKNLDBG_OFFSET UNITYSDK_OFFSET(0xFB92720)
#define DEDGCGEBHBJ_NFFBGMOBNNO_OFFSET UNITYSDK_OFFSET(0xFB91FB0)

namespace offsets {
struct DEDGCGEBHBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79379u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHKMEAFLNBB = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x20u;
    static constexpr ::std::size_t kField_NFFDOEANJMA = 0x28u;
    static constexpr ::std::size_t kField_LEBIHJOBAPF = 0x30u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x34u;
    static constexpr ::std::size_t kField_BDKNPNKNJIO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB91790u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xFB91820u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_Execute = 0xFB91AA0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FJNEKOHDMFK = 0xFB92140u;
    static constexpr ::std::uintptr_t kRva_KOJCKBLLEAG = 0xFB92450u;
    static constexpr ::std::uintptr_t kRva_MMGIKAJAION = 0xFB92530u;
    static constexpr ::std::uintptr_t kRva_NOOHIAJGOOB = 0xFB92C20u;
    static constexpr ::std::uintptr_t kRva_CDJLCMLAHCM = 0xFB928C0u;
    static constexpr ::std::uintptr_t kRva_BGMFAFMMKOJ = 0xFB923F0u;
    static constexpr ::std::uintptr_t kRva_DNLFCBFMGFG = 0xFB926C0u;
    static constexpr ::std::uintptr_t kRva_AILNHKPAEMO = 0xFB91870u;
    static constexpr ::std::uintptr_t kRva_HEPJMKNLDBG = 0xFB92720u;
    static constexpr ::std::uintptr_t kRva_NFFBGMOBNNO = 0xFB91FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEDGCGEBHBJ_TypeDefinitionIndex = 79379u;
#pragma pack(push, 1)
class DEDGCGEBHBJ : public ::Il2CppObject {
public:
    ::RPG::Client::UIController* LHKMEAFLNBB; // 0x10
    ::FDPALAEIHPB* FKINCGODJEP; // 0x18
    ::AIIBIJAKKKH* HINDODOFCLK; // 0x20
    ::KHPOKIKCOFO* NFFDOEANJMA; // 0x28
    ::RPG::Client::LittleGame::MonopolyGameState LEBIHJOBAPF; // 0x30
    ::System::Single LLNIGIGFCEA; // 0x34
    ::System::Boolean BDKNPNKNJIO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::GIFNELLKBFE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB91790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::GIFNELLKBFE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::GIFNELLKBFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xFB91820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xFB91AA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FJNEKOHDMFK = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_FJNEKOHDMFK { static constexpr ::std::uintptr_t rva = 0xFB92140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJNEKOHDMFK"; using Fn = Fn_FJNEKOHDMFK; };
    ::System::Void FJNEKOHDMFK(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_FJNEKOHDMFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_FJNEKOHDMFK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOJCKBLLEAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOJCKBLLEAG { static constexpr ::std::uintptr_t rva = 0xFB92450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOJCKBLLEAG"; using Fn = Fn_KOJCKBLLEAG; };
    ::System::Void KOJCKBLLEAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_KOJCKBLLEAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_KOJCKBLLEAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMGIKAJAION = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMGIKAJAION { static constexpr ::std::uintptr_t rva = 0xFB92530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMGIKAJAION"; using Fn = Fn_MMGIKAJAION; };
    ::System::Void MMGIKAJAION(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_MMGIKAJAION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_MMGIKAJAION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NOOHIAJGOOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOOHIAJGOOB { static constexpr ::std::uintptr_t rva = 0xFB92C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOOHIAJGOOB"; using Fn = Fn_NOOHIAJGOOB; };
    ::System::Void NOOHIAJGOOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_NOOHIAJGOOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_NOOHIAJGOOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CDJLCMLAHCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDJLCMLAHCM { static constexpr ::std::uintptr_t rva = 0xFB928C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDJLCMLAHCM"; using Fn = Fn_CDJLCMLAHCM; };
    ::System::Void CDJLCMLAHCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_CDJLCMLAHCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_CDJLCMLAHCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGMFAFMMKOJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGMFAFMMKOJ { static constexpr ::std::uintptr_t rva = 0xFB923F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGMFAFMMKOJ"; using Fn = Fn_BGMFAFMMKOJ; };
    ::System::Void BGMFAFMMKOJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_BGMFAFMMKOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_BGMFAFMMKOJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNLFCBFMGFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNLFCBFMGFG { static constexpr ::std::uintptr_t rva = 0xFB926C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNLFCBFMGFG"; using Fn = Fn_DNLFCBFMGFG; };
    ::System::Void DNLFCBFMGFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_DNLFCBFMGFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_DNLFCBFMGFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AILNHKPAEMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AILNHKPAEMO { static constexpr ::std::uintptr_t rva = 0xFB91870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AILNHKPAEMO"; using Fn = Fn_AILNHKPAEMO; };
    ::System::Void AILNHKPAEMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_AILNHKPAEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_AILNHKPAEMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEPJMKNLDBG = ::RPG::GameCore::MonopolyMapConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_HEPJMKNLDBG { static constexpr ::std::uintptr_t rva = 0xFB92720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEPJMKNLDBG"; using Fn = Fn_HEPJMKNLDBG; };
    ::RPG::GameCore::MonopolyMapConfig* HEPJMKNLDBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_HEPJMKNLDBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyMapConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_HEPJMKNLDBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NFFBGMOBNNO = ::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*);
    struct Hook_NFFBGMOBNNO { static constexpr ::std::uintptr_t rva = 0xFB91FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFFBGMOBNNO"; using Fn = Fn_NFFBGMOBNNO; };
    ::KHPOKIKCOFO* NFFBGMOBNNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEDGCGEBHBJ_NFFBGMOBNNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEDGCGEBHBJ_NFFBGMOBNNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEDGCGEBHBJ) == 0x40, "DEDGCGEBHBJ size mismatch");
static_assert(offsetof(DEDGCGEBHBJ, LHKMEAFLNBB) == 0x10, "DEDGCGEBHBJ.LHKMEAFLNBB offset mismatch");
static_assert(offsetof(DEDGCGEBHBJ, FKINCGODJEP) == 0x18, "DEDGCGEBHBJ.FKINCGODJEP offset mismatch");
static_assert(offsetof(DEDGCGEBHBJ, HINDODOFCLK) == 0x20, "DEDGCGEBHBJ.HINDODOFCLK offset mismatch");
static_assert(offsetof(DEDGCGEBHBJ, NFFDOEANJMA) == 0x28, "DEDGCGEBHBJ.NFFDOEANJMA offset mismatch");
static_assert(offsetof(DEDGCGEBHBJ, LEBIHJOBAPF) == 0x30, "DEDGCGEBHBJ.LEBIHJOBAPF offset mismatch");
static_assert(offsetof(DEDGCGEBHBJ, LLNIGIGFCEA) == 0x34, "DEDGCGEBHBJ.LLNIGIGFCEA offset mismatch");
static_assert(offsetof(DEDGCGEBHBJ, BDKNPNKNJIO) == 0x38, "DEDGCGEBHBJ.BDKNPNKNJIO offset mismatch");
UNITYSDK_DIAG_POP
