#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LEILONLGEGA_CTOR_OFFSET UNITYSDK_OFFSET(0xC63CBD0)
#define LEILONLGEGA_GOCIKOKJLGM_OFFSET UNITYSDK_OFFSET(0xC63B510)
#define LEILONLGEGA_PABAGIKEDFI_OFFSET UNITYSDK_OFFSET(0xC63B570)
#define LEILONLGEGA_EBJPFAKICOF_OFFSET UNITYSDK_OFFSET(0xC63B930)
#define LEILONLGEGA_ADBDMDJKLND_OFFSET UNITYSDK_OFFSET(0xC63B9E0)
#define LEILONLGEGA_ECEBJNPGCNN_OFFSET UNITYSDK_OFFSET(0xC63BD00)
#define LEILONLGEGA_FMHOFHNDOBN_OFFSET UNITYSDK_OFFSET(0xC63BEB0)
#define LEILONLGEGA_KEBDKGNMBDL_OFFSET UNITYSDK_OFFSET(0xC63C2A0)
#define LEILONLGEGA_DEMIKBNMHJG_OFFSET UNITYSDK_OFFSET(0xC63C5F0)
#define LEILONLGEGA_HDIFOIOHCLK_OFFSET UNITYSDK_OFFSET(0xC63C6B0)
#define LEILONLGEGA_CLEAR_OFFSET UNITYSDK_OFFSET(0xC63C870)
#define LEILONLGEGA_FFAOFNAEINL_OFFSET UNITYSDK_OFFSET(0xC63C200)
#define LEILONLGEGA_IHDKIJKMKMN_OFFSET UNITYSDK_OFFSET(0xC63C9F0)
#define LEILONLGEGA_LEODENEDNIE_OFFSET UNITYSDK_OFFSET(0xC63CB10)

namespace offsets {
struct LEILONLGEGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59710u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCCCMKEBMLC = 0x10u;
    static constexpr ::std::size_t kField_GDGDFMKAKIK = 0x18u;
    static constexpr ::std::size_t kField_BAFHGOPEJNE = 0x20u;
    static constexpr ::std::size_t kField_IJBJLOKNAOJ = 0x28u;
    static constexpr ::std::size_t kField_FMIHBOFPJOC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC63CBD0u;
    static constexpr ::std::uintptr_t kRva_GOCIKOKJLGM = 0xC63B510u;
    static constexpr ::std::uintptr_t kRva_PABAGIKEDFI = 0xC63B570u;
    static constexpr ::std::uintptr_t kRva_EBJPFAKICOF = 0xC63B930u;
    static constexpr ::std::uintptr_t kRva_ADBDMDJKLND = 0xC63B9E0u;
    static constexpr ::std::uintptr_t kRva_ECEBJNPGCNN = 0xC63BD00u;
    static constexpr ::std::uintptr_t kRva_FMHOFHNDOBN = 0xC63BEB0u;
    static constexpr ::std::uintptr_t kRva_KEBDKGNMBDL = 0xC63C2A0u;
    static constexpr ::std::uintptr_t kRva_DEMIKBNMHJG = 0xC63C5F0u;
    static constexpr ::std::uintptr_t kRva_HDIFOIOHCLK = 0xC63C6B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC63C870u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_FFAOFNAEINL = 0xC63C200u;
    static constexpr ::std::uintptr_t kRva_IHDKIJKMKMN = 0xC63C9F0u;
    static constexpr ::std::uintptr_t kRva_LEODENEDNIE = 0xC63CB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEILONLGEGA_TypeDefinitionIndex = 59710u;
#pragma pack(push, 1)
class LEILONLGEGA : public ::Il2CppObject {
public:
    using KDEIAEAKIIG = ::LEILONLGEGA__KDEIAEAKIIG;
    using JCECLDCNMOH = ::LEILONLGEGA__JCECLDCNMOH;
    ::Il2CppList<::LEILONLGEGA__KDEIAEAKIIG*>* NCCCMKEBMLC; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* GDGDFMKAKIK; // 0x18
    ::Il2CppList<::RPG::GameCore::GameEntity*>* BAFHGOPEJNE; // 0x20
    ::Il2CppList<::RPG::GameCore::GameEntity*>* IJBJLOKNAOJ; // 0x28
    ::Il2CppObject* FMIHBOFPJOC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC63CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOCIKOKJLGM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOCIKOKJLGM { static constexpr ::std::uintptr_t rva = 0xC63B510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOCIKOKJLGM"; using Fn = Fn_GOCIKOKJLGM; };
    ::System::Boolean GOCIKOKJLGM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_GOCIKOKJLGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_GOCIKOKJLGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PABAGIKEDFI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_PABAGIKEDFI { static constexpr ::std::uintptr_t rva = 0xC63B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PABAGIKEDFI"; using Fn = Fn_PABAGIKEDFI; };
    ::System::Void PABAGIKEDFI(::RPG::GameCore::GameEntityList* a1, ::RPG::GameCore::GameEntityList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_PABAGIKEDFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_PABAGIKEDFI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBJPFAKICOF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntityList*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EBJPFAKICOF { static constexpr ::std::uintptr_t rva = 0xC63B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBJPFAKICOF"; using Fn = Fn_EBJPFAKICOF; };
    ::System::Void EBJPFAKICOF(::RPG::GameCore::GameEntityList* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::GameEntityList* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_EBJPFAKICOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntityList*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::GameEntityList*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_EBJPFAKICOF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ADBDMDJKLND = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ADBDMDJKLND { static constexpr ::std::uintptr_t rva = 0xC63B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBDMDJKLND"; using Fn = Fn_ADBDMDJKLND; };
    ::System::Void ADBDMDJKLND(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_ADBDMDJKLND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_ADBDMDJKLND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ECEBJNPGCNN = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*);
    struct Hook_ECEBJNPGCNN { static constexpr ::std::uintptr_t rva = 0xC63BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECEBJNPGCNN"; using Fn = Fn_ECEBJNPGCNN; };
    ::System::Void ECEBJNPGCNN(::Il2CppList<::RPG::GameCore::GameEntity*>* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_ECEBJNPGCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::Il2CppList<::RPG::GameCore::GameEntity*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_ECEBJNPGCNN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FMHOFHNDOBN = ::System::Void (*)(void*, ::RPG::GameCore::BattlePerformCaptureActor*, ::LEILONLGEGA__JCECLDCNMOH*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_FMHOFHNDOBN { static constexpr ::std::uintptr_t rva = 0xC63BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMHOFHNDOBN"; using Fn = Fn_FMHOFHNDOBN; };
    ::System::Void FMHOFHNDOBN(::RPG::GameCore::BattlePerformCaptureActor* a1, ::LEILONLGEGA__JCECLDCNMOH* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_FMHOFHNDOBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattlePerformCaptureActor*, ::LEILONLGEGA__JCECLDCNMOH*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_FMHOFHNDOBN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KEBDKGNMBDL = ::System::Void (*)(void*, ::RPG::GameCore::BattlePerformCaptureActor*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_KEBDKGNMBDL { static constexpr ::std::uintptr_t rva = 0xC63C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBDKGNMBDL"; using Fn = Fn_KEBDKGNMBDL; };
    ::System::Void KEBDKGNMBDL(::RPG::GameCore::BattlePerformCaptureActor* a1, ::Il2CppObject* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_KEBDKGNMBDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattlePerformCaptureActor*, ::Il2CppObject*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_KEBDKGNMBDL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DEMIKBNMHJG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DEMIKBNMHJG { static constexpr ::std::uintptr_t rva = 0xC63C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEMIKBNMHJG"; using Fn = Fn_DEMIKBNMHJG; };
    ::System::Void DEMIKBNMHJG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_DEMIKBNMHJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_DEMIKBNMHJG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDIFOIOHCLK = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HDIFOIOHCLK { static constexpr ::std::uintptr_t rva = 0xC63C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDIFOIOHCLK"; using Fn = Fn_HDIFOIOHCLK; };
    ::System::Void HDIFOIOHCLK(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_HDIFOIOHCLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_HDIFOIOHCLK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC63C870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FFAOFNAEINL = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::BattlePerformCaptureActor*, const ::MethodInfo*);
    struct Hook_FFAOFNAEINL { static constexpr ::std::uintptr_t rva = 0xC63C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAOFNAEINL"; using Fn = Fn_FFAOFNAEINL; };
    ::RPG::GameCore::GameEntity* FFAOFNAEINL(::RPG::GameCore::BattlePerformCaptureActor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_FFAOFNAEINL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::BattlePerformCaptureActor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_FFAOFNAEINL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IHDKIJKMKMN = ::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IHDKIJKMKMN { static constexpr ::std::uintptr_t rva = 0xC63C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHDKIJKMKMN"; using Fn = Fn_IHDKIJKMKMN; };
    ::RPG::GameCore::GameEntity* IHDKIJKMKMN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_IHDKIJKMKMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_IHDKIJKMKMN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEODENEDNIE = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LEODENEDNIE { static constexpr ::std::uintptr_t rva = 0xC63CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEODENEDNIE"; using Fn = Fn_LEODENEDNIE; };
    ::RPG::GameCore::GameEntity* LEODENEDNIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LEILONLGEGA_LEODENEDNIE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LEILONLGEGA_LEODENEDNIE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEILONLGEGA) == 0x38, "LEILONLGEGA size mismatch");
static_assert(offsetof(LEILONLGEGA, NCCCMKEBMLC) == 0x10, "LEILONLGEGA.NCCCMKEBMLC offset mismatch");
static_assert(offsetof(LEILONLGEGA, GDGDFMKAKIK) == 0x18, "LEILONLGEGA.GDGDFMKAKIK offset mismatch");
static_assert(offsetof(LEILONLGEGA, BAFHGOPEJNE) == 0x20, "LEILONLGEGA.BAFHGOPEJNE offset mismatch");
static_assert(offsetof(LEILONLGEGA, IJBJLOKNAOJ) == 0x28, "LEILONLGEGA.IJBJLOKNAOJ offset mismatch");
static_assert(offsetof(LEILONLGEGA, FMIHBOFPJOC) == 0x30, "LEILONLGEGA.FMIHBOFPJOC offset mismatch");
UNITYSDK_DIAG_POP
