#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define NKAGIILANBC_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBF170)
#define NKAGIILANBC_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0xCCBEB60)
#define NKAGIILANBC_DBECAGKIBPJ_OFFSET UNITYSDK_OFFSET(0xCCBED90)
#define NKAGIILANBC_ADIKAEMJOJK_OFFSET UNITYSDK_OFFSET(0xCCBEBB0)
#define NKAGIILANBC_HDCCPLOFFKM_OFFSET UNITYSDK_OFFSET(0xCCBF160)

namespace offsets {
struct NKAGIILANBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56040u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BPOEEEDGCCJ = 0x18u;
    static constexpr ::std::size_t kField_GGNHCMFOMBA = 0x20u;
    static constexpr ::std::size_t kField_HCCOJKINEHH = 0x28u;
    static constexpr ::std::size_t kField_JKDKDLIBEOC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCBF170u;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0xCCBEB60u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_DBECAGKIBPJ = 0xCCBED90u;
    static constexpr ::std::uintptr_t kRva_ADIKAEMJOJK = 0xCCBEBB0u;
    static constexpr ::std::uintptr_t kRva_HDCCPLOFFKM = 0xCCBF160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKAGIILANBC_TypeDefinitionIndex = 56040u;
#pragma pack(push, 1)
class NKAGIILANBC : public ::GJPFGOGOLBI {
public:
    ::LFGIBPHFIMF* BPOEEEDGCCJ; // 0x18
    ::RPG::GameCore::GameEntity* GGNHCMFOMBA; // 0x20
    ::GAHENGLADAH* HCCOJKINEHH; // 0x28
    ::DBMMJLEBNBC* JKDKDLIBEOC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCBF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAGIILANBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAGIILANBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0xCCBEB60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAGIILANBC_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAGIILANBC_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_DBECAGKIBPJ = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtAttachTrigger*, const ::MethodInfo*);
    struct Hook_DBECAGKIBPJ { static constexpr ::std::uintptr_t rva = 0xCCBED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBECAGKIBPJ"; using Fn = Fn_DBECAGKIBPJ; };
    ::System::Void DBECAGKIBPJ(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RtAttachTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAGIILANBC_DBECAGKIBPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RtAttachTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAGIILANBC_DBECAGKIBPJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ADIKAEMJOJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADIKAEMJOJK { static constexpr ::std::uintptr_t rva = 0xCCBEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADIKAEMJOJK"; using Fn = Fn_ADIKAEMJOJK; };
    ::System::Void ADIKAEMJOJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAGIILANBC_ADIKAEMJOJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAGIILANBC_ADIKAEMJOJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDCCPLOFFKM = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_HDCCPLOFFKM { static constexpr ::std::uintptr_t rva = 0xCCBF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDCCPLOFFKM"; using Fn = Fn_HDCCPLOFFKM; };
    ::RPG::GameCore::GameEntity* HDCCPLOFFKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKAGIILANBC_HDCCPLOFFKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKAGIILANBC_HDCCPLOFFKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKAGIILANBC) == 0x38, "NKAGIILANBC size mismatch");
static_assert(offsetof(NKAGIILANBC, BPOEEEDGCCJ) == 0x18, "NKAGIILANBC.BPOEEEDGCCJ offset mismatch");
static_assert(offsetof(NKAGIILANBC, GGNHCMFOMBA) == 0x20, "NKAGIILANBC.GGNHCMFOMBA offset mismatch");
static_assert(offsetof(NKAGIILANBC, HCCOJKINEHH) == 0x28, "NKAGIILANBC.HCCOJKINEHH offset mismatch");
static_assert(offsetof(NKAGIILANBC, JKDKDLIBEOC) == 0x30, "NKAGIILANBC.JKDKDLIBEOC offset mismatch");
UNITYSDK_DIAG_POP
