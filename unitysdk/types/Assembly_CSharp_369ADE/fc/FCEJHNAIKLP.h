#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLAADCBPCHM.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ni/NihiluxUltraSkillState.h"

#define FCEJHNAIKLP_CTOR_OFFSET UNITYSDK_OFFSET(0x170EEFC0)
#define FCEJHNAIKLP_ONBIND_OFFSET UNITYSDK_OFFSET(0x170ED950)
#define FCEJHNAIKLP_LCKCABJFHEA_OFFSET UNITYSDK_OFFSET(0x170EE200)
#define FCEJHNAIKLP_DAAANAKDIKM_OFFSET UNITYSDK_OFFSET(0x170EE260)
#define FCEJHNAIKLP_OLEGEBGKHAI_OFFSET UNITYSDK_OFFSET(0x170EE2B0)
#define FCEJHNAIKLP_NGNACJONELO_OFFSET UNITYSDK_OFFSET(0x170EE350)
#define FCEJHNAIKLP_MLBFFDCKAAM_OFFSET UNITYSDK_OFFSET(0x170EE8B0)
#define FCEJHNAIKLP_AFMHNCLHNDP_OFFSET UNITYSDK_OFFSET(0x170EE990)
#define FCEJHNAIKLP_PBHHAKABHCH_OFFSET UNITYSDK_OFFSET(0x170EEB60)
#define FCEJHNAIKLP_BFDGGBJLEBA_OFFSET UNITYSDK_OFFSET(0x170EEC30)
#define FCEJHNAIKLP_MPPEBPAINNI_OFFSET UNITYSDK_OFFSET(0x170EECF0)
#define FCEJHNAIKLP_FLJMKABENAD_OFFSET UNITYSDK_OFFSET(0x170EEDC0)
#define FCEJHNAIKLP_JMNFOCENFLP_OFFSET UNITYSDK_OFFSET(0x170EEE80)
#define FCEJHNAIKLP_KOJBAPDHAGB_OFFSET UNITYSDK_OFFSET(0x170EDBE0)
#define FCEJHNAIKLP_IFJLBHIPCKM_OFFSET UNITYSDK_OFFSET(0x170EE5D0)
#define FCEJHNAIKLP_NAMIHHPCFOM_OFFSET UNITYSDK_OFFSET(0x170EE830)
#define FCEJHNAIKLP_BIOBBNGDGDF_OFFSET UNITYSDK_OFFSET(0x170EEA60)

namespace offsets {
struct FCEJHNAIKLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75163u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBINGCEGBBG = 0xC8u;
    static constexpr ::std::size_t kField_MMAGEGGOHFI = 0xD0u;
    static constexpr ::std::size_t kField_BNCBLIDEHCI = 0xD8u;
    static constexpr ::std::size_t kField_LIFEJLAJJKO = 0xE0u;
    static constexpr ::std::size_t kField_NJFJLCCCMDC = 0xE8u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0xF0u;
    static constexpr ::std::size_t kField_KLJFBLDEEPJ = 0xF4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170EEFC0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x170ED950u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_LCKCABJFHEA = 0x170EE200u;
    static constexpr ::std::uintptr_t kRva_DAAANAKDIKM = 0x170EE260u;
    static constexpr ::std::uintptr_t kRva_OLEGEBGKHAI = 0x170EE2B0u;
    static constexpr ::std::uintptr_t kRva_NGNACJONELO = 0x170EE350u;
    static constexpr int kSlot_NGNACJONELO = 31;
    static constexpr ::std::uintptr_t kRva_MLBFFDCKAAM = 0x170EE8B0u;
    static constexpr ::std::uintptr_t kRva_AFMHNCLHNDP = 0x170EE990u;
    static constexpr int kSlot_AFMHNCLHNDP = 41;
    static constexpr ::std::uintptr_t kRva_PBHHAKABHCH = 0x170EEB60u;
    static constexpr int kSlot_PBHHAKABHCH = 42;
    static constexpr ::std::uintptr_t kRva_BFDGGBJLEBA = 0x170EEC30u;
    static constexpr int kSlot_BFDGGBJLEBA = 34;
    static constexpr ::std::uintptr_t kRva_MPPEBPAINNI = 0x170EECF0u;
    static constexpr int kSlot_MPPEBPAINNI = 35;
    static constexpr ::std::uintptr_t kRva_FLJMKABENAD = 0x170EEDC0u;
    static constexpr int kSlot_FLJMKABENAD = 36;
    static constexpr ::std::uintptr_t kRva_JMNFOCENFLP = 0x170EEE80u;
    static constexpr int kSlot_JMNFOCENFLP = 38;
    static constexpr ::std::uintptr_t kRva_KOJBAPDHAGB = 0x170EDBE0u;
    static constexpr ::std::uintptr_t kRva_IFJLBHIPCKM = 0x170EE5D0u;
    static constexpr ::std::uintptr_t kRva_NAMIHHPCFOM = 0x170EE830u;
    static constexpr ::std::uintptr_t kRva_BIOBBNGDGDF = 0x170EEA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCEJHNAIKLP_TypeDefinitionIndex = 75163u;
#pragma pack(push, 1)
class FCEJHNAIKLP : public ::CLAADCBPCHM {
public:
    ::Il2CppList<::Il2CppObject*>* JBINGCEGBBG; // 0xC8
    ::RPG::Client::UIStateCtrl* MMAGEGGOHFI; // 0xD0
    ::UnityEngine::Animation* BNCBLIDEHCI; // 0xD8
    ::UnityEngine::Animation* LIFEJLAJJKO; // 0xE0
    ::Il2CppList<::RPG::Client::UIStateCtrl*>* NJFJLCCCMDC; // 0xE8
    ::RPG::Client::NihiluxUltraSkillState DLNIGFGLPLJ; // 0xF0
    ::System::Int32 KLJFBLDEEPJ; // 0xF4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170EEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x170ED950u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LCKCABJFHEA = ::RPG::Client::NihiluxUltraSkillState (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCKCABJFHEA { static constexpr ::std::uintptr_t rva = 0x170EE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKCABJFHEA"; using Fn = Fn_LCKCABJFHEA; };
    static ::RPG::Client::NihiluxUltraSkillState LCKCABJFHEA(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_LCKCABJFHEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NihiluxUltraSkillState (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_LCKCABJFHEA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DAAANAKDIKM = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DAAANAKDIKM { static constexpr ::std::uintptr_t rva = 0x170EE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAAANAKDIKM"; using Fn = Fn_DAAANAKDIKM; };
    static ::System::Int32 DAAANAKDIKM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_DAAANAKDIKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_DAAANAKDIKM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OLEGEBGKHAI = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OLEGEBGKHAI { static constexpr ::std::uintptr_t rva = 0x170EE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEGEBGKHAI"; using Fn = Fn_OLEGEBGKHAI; };
    static ::System::Boolean OLEGEBGKHAI(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_OLEGEBGKHAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_OLEGEBGKHAI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NGNACJONELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGNACJONELO { static constexpr ::std::uintptr_t rva = 0x170EE350u; static constexpr int slot = 31; static constexpr ::std::string_view name = "NGNACJONELO"; using Fn = Fn_NGNACJONELO; };
    ::System::Void NGNACJONELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_NGNACJONELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_NGNACJONELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NGNACJONELO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_MLBFFDCKAAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MLBFFDCKAAM { static constexpr ::std::uintptr_t rva = 0x170EE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLBFFDCKAAM"; using Fn = Fn_MLBFFDCKAAM; };
    ::System::Void MLBFFDCKAAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_MLBFFDCKAAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_MLBFFDCKAAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFMHNCLHNDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFMHNCLHNDP { static constexpr ::std::uintptr_t rva = 0x170EE990u; static constexpr int slot = 41; static constexpr ::std::string_view name = "AFMHNCLHNDP"; using Fn = Fn_AFMHNCLHNDP; };
    ::System::Void AFMHNCLHNDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_AFMHNCLHNDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_AFMHNCLHNDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AFMHNCLHNDP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_PBHHAKABHCH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBHHAKABHCH { static constexpr ::std::uintptr_t rva = 0x170EEB60u; static constexpr int slot = 42; static constexpr ::std::string_view name = "PBHHAKABHCH"; using Fn = Fn_PBHHAKABHCH; };
    ::System::Void PBHHAKABHCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_PBHHAKABHCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_PBHHAKABHCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PBHHAKABHCH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_BFDGGBJLEBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BFDGGBJLEBA { static constexpr ::std::uintptr_t rva = 0x170EEC30u; static constexpr int slot = 34; static constexpr ::std::string_view name = "BFDGGBJLEBA"; using Fn = Fn_BFDGGBJLEBA; };
    ::System::Void BFDGGBJLEBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_BFDGGBJLEBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_BFDGGBJLEBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BFDGGBJLEBA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_MPPEBPAINNI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MPPEBPAINNI { static constexpr ::std::uintptr_t rva = 0x170EECF0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "MPPEBPAINNI"; using Fn = Fn_MPPEBPAINNI; };
    ::System::Void MPPEBPAINNI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_MPPEBPAINNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_MPPEBPAINNI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MPPEBPAINNI(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_FLJMKABENAD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLJMKABENAD { static constexpr ::std::uintptr_t rva = 0x170EEDC0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "FLJMKABENAD"; using Fn = Fn_FLJMKABENAD; };
    ::System::Void FLJMKABENAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_FLJMKABENAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_FLJMKABENAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FLJMKABENAD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_JMNFOCENFLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMNFOCENFLP { static constexpr ::std::uintptr_t rva = 0x170EEE80u; static constexpr int slot = 38; static constexpr ::std::string_view name = "JMNFOCENFLP"; using Fn = Fn_JMNFOCENFLP; };
    ::System::Void JMNFOCENFLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_JMNFOCENFLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_JMNFOCENFLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JMNFOCENFLP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_KOJBAPDHAGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOJBAPDHAGB { static constexpr ::std::uintptr_t rva = 0x170EDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOJBAPDHAGB"; using Fn = Fn_KOJBAPDHAGB; };
    ::System::Void KOJBAPDHAGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_KOJBAPDHAGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_KOJBAPDHAGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFJLBHIPCKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFJLBHIPCKM { static constexpr ::std::uintptr_t rva = 0x170EE5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJLBHIPCKM"; using Fn = Fn_IFJLBHIPCKM; };
    ::System::Void IFJLBHIPCKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_IFJLBHIPCKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_IFJLBHIPCKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NAMIHHPCFOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NAMIHHPCFOM { static constexpr ::std::uintptr_t rva = 0x170EE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAMIHHPCFOM"; using Fn = Fn_NAMIHHPCFOM; };
    ::System::Void NAMIHHPCFOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_NAMIHHPCFOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_NAMIHHPCFOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIOBBNGDGDF = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BIOBBNGDGDF { static constexpr ::std::uintptr_t rva = 0x170EEA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIOBBNGDGDF"; using Fn = Fn_BIOBBNGDGDF; };
    ::System::Void BIOBBNGDGDF(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCEJHNAIKLP_BIOBBNGDGDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCEJHNAIKLP_BIOBBNGDGDF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCEJHNAIKLP) == 0xF8, "FCEJHNAIKLP size mismatch");
static_assert(offsetof(FCEJHNAIKLP, JBINGCEGBBG) == 0xC8, "FCEJHNAIKLP.JBINGCEGBBG offset mismatch");
static_assert(offsetof(FCEJHNAIKLP, MMAGEGGOHFI) == 0xD0, "FCEJHNAIKLP.MMAGEGGOHFI offset mismatch");
static_assert(offsetof(FCEJHNAIKLP, BNCBLIDEHCI) == 0xD8, "FCEJHNAIKLP.BNCBLIDEHCI offset mismatch");
static_assert(offsetof(FCEJHNAIKLP, LIFEJLAJJKO) == 0xE0, "FCEJHNAIKLP.LIFEJLAJJKO offset mismatch");
static_assert(offsetof(FCEJHNAIKLP, NJFJLCCCMDC) == 0xE8, "FCEJHNAIKLP.NJFJLCCCMDC offset mismatch");
static_assert(offsetof(FCEJHNAIKLP, DLNIGFGLPLJ) == 0xF0, "FCEJHNAIKLP.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(FCEJHNAIKLP, KLJFBLDEEPJ) == 0xF4, "FCEJHNAIKLP.KLJFBLDEEPJ offset mismatch");
UNITYSDK_DIAG_POP
