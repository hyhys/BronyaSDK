#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAHMMEEMJOB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define OOJBKJBLALH_CTOR_OFFSET UNITYSDK_OFFSET(0xD08F660)
#define OOJBKJBLALH_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD08F150)
#define OOJBKJBLALH_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD08F1D0)
#define OOJBKJBLALH_KGJAMKFPOAB_OFFSET UNITYSDK_OFFSET(0xD08F610)
#define OOJBKJBLALH_BNPPAJOFAHP_OFFSET UNITYSDK_OFFSET(0xD08F270)
#define OOJBKJBLALH_MAPEPANNHJC_OFFSET UNITYSDK_OFFSET(0xD08F4B0)

namespace offsets {
struct OOJBKJBLALH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74513u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKIGHMIMJLF = 0x68u;
    static constexpr ::std::size_t kField_PKJDNILEODJ = 0x70u;
    static constexpr ::std::size_t kField_CDMFHPLLFEC = 0x78u;
    static constexpr ::std::size_t kField_KKEAELABFKI = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD08F660u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD08F150u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD08F1D0u;
    static constexpr int kSlot_NKPPGDENJAE = 23;
    static constexpr ::std::uintptr_t kRva_KGJAMKFPOAB = 0xD08F610u;
    static constexpr int kSlot_KGJAMKFPOAB = 24;
    static constexpr ::std::uintptr_t kRva_BNPPAJOFAHP = 0xD08F270u;
    static constexpr ::std::uintptr_t kRva_MAPEPANNHJC = 0xD08F4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOJBKJBLALH_TypeDefinitionIndex = 74513u;
#pragma pack(push, 1)
class OOJBKJBLALH : public ::FMPCODLIOLG {
public:
    using KMOPIJDDGOK = ::OOJBKJBLALH__KMOPIJDDGOK;
    ::MADHNHEMBOJ* PKIGHMIMJLF; // 0x68
    ::DMOJAEDFBID* PKJDNILEODJ; // 0x70
    ::KOAOAKKCCPK* CDMFHPLLFEC; // 0x78
    ::RPG::Client::PrefabLoadMeta* KKEAELABFKI; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD08F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJBKJBLALH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJBKJBLALH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD08F150u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJBKJBLALH_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJBKJBLALH_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, ::BAHMMEEMJOB, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD08F1D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(::BAHMMEEMJOB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJBKJBLALH_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BAHMMEEMJOB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJBKJBLALH_NKPPGDENJAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NKPPGDENJAE(::BAHMMEEMJOB a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_KGJAMKFPOAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJAMKFPOAB { static constexpr ::std::uintptr_t rva = 0xD08F610u; static constexpr int slot = 24; static constexpr ::std::string_view name = "KGJAMKFPOAB"; using Fn = Fn_KGJAMKFPOAB; };
    ::System::Void KGJAMKFPOAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJBKJBLALH_KGJAMKFPOAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJBKJBLALH_KGJAMKFPOAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJAMKFPOAB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_BNPPAJOFAHP = ::DMOJAEDFBID* (*)(void*, const ::MethodInfo*);
    struct Hook_BNPPAJOFAHP { static constexpr ::std::uintptr_t rva = 0xD08F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNPPAJOFAHP"; using Fn = Fn_BNPPAJOFAHP; };
    ::DMOJAEDFBID* BNPPAJOFAHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJBKJBLALH_BNPPAJOFAHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMOJAEDFBID* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJBKJBLALH_BNPPAJOFAHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAPEPANNHJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MAPEPANNHJC { static constexpr ::std::uintptr_t rva = 0xD08F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAPEPANNHJC"; using Fn = Fn_MAPEPANNHJC; };
    ::System::Void MAPEPANNHJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJBKJBLALH_MAPEPANNHJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJBKJBLALH_MAPEPANNHJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOJBKJBLALH) == 0x88, "OOJBKJBLALH size mismatch");
static_assert(offsetof(OOJBKJBLALH, PKIGHMIMJLF) == 0x68, "OOJBKJBLALH.PKIGHMIMJLF offset mismatch");
static_assert(offsetof(OOJBKJBLALH, PKJDNILEODJ) == 0x70, "OOJBKJBLALH.PKJDNILEODJ offset mismatch");
static_assert(offsetof(OOJBKJBLALH, CDMFHPLLFEC) == 0x78, "OOJBKJBLALH.CDMFHPLLFEC offset mismatch");
static_assert(offsetof(OOJBKJBLALH, KKEAELABFKI) == 0x80, "OOJBKJBLALH.KKEAELABFKI offset mismatch");
UNITYSDK_DIAG_POP
