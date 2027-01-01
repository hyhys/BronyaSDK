#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OOJEJBIKDFK_CTOR_OFFSET UNITYSDK_OFFSET(0xD090920)
#define OOJEJBIKDFK_ONSTART_OFFSET UNITYSDK_OFFSET(0xD08F6A0)
#define OOJEJBIKDFK_ONSTOP_OFFSET UNITYSDK_OFFSET(0xD08F720)
#define OOJEJBIKDFK_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xD08F980)
#define OOJEJBIKDFK_FFLMBFFEHLC_OFFSET UNITYSDK_OFFSET(0xD08FEA0)
#define OOJEJBIKDFK_EPHIFAKFGMB_OFFSET UNITYSDK_OFFSET(0xD0904A0)
#define OOJEJBIKDFK_AFDGDJFFHID_OFFSET UNITYSDK_OFFSET(0xD08F870)
#define OOJEJBIKDFK_PACFDCDKFGG_OFFSET UNITYSDK_OFFSET(0xD090680)
#define OOJEJBIKDFK_HKIAKHJMKGB_OFFSET UNITYSDK_OFFSET(0xD08F8D0)
#define OOJEJBIKDFK_PGNHCAPLLGC_OFFSET UNITYSDK_OFFSET(0xD08FBD0)
#define OOJEJBIKDFK_HMNPNOIKFFH_OFFSET UNITYSDK_OFFSET(0xD08F920)
#define OOJEJBIKDFK_GEHDFGKKFMD_OFFSET UNITYSDK_OFFSET(0xD0905F0)
#define OOJEJBIKDFK_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0xD0907E0)
#define OOJEJBIKDFK_ONREFRESHPOS_OFFSET UNITYSDK_OFFSET(0xD090890)
#define OOJEJBIKDFK_GEHANOABDLP_OFFSET UNITYSDK_OFFSET(0xD08FE10)

namespace offsets {
struct OOJEJBIKDFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56482u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJJIJJCGOIP = 0x50u;
    static constexpr ::std::size_t kField_PGALAIJOICA = 0x58u;
    static constexpr ::std::size_t kField_JDKEKGODFLL = 0x60u;
    static constexpr ::std::size_t kField_AEOMKCMKEEK = 0x64u;
    static constexpr ::std::size_t kField_ALNOJHDMLCL = 0x70u;
    static constexpr ::std::size_t kField_MFKFCJBNHEK = 0x7Cu;
    static constexpr ::std::size_t kField_NDMHEFEGGNM = 0x7Du;
    static constexpr ::std::size_t kField_LKOFFBAHMDC = 0x7Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD090920u;
    static constexpr ::std::uintptr_t kRva_OnStart = 0xD08F6A0u;
    static constexpr int kSlot_OnStart = 14;
    static constexpr ::std::uintptr_t kRva_OnStop = 0xD08F720u;
    static constexpr int kSlot_OnStop = 16;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xD08F980u;
    static constexpr int kSlot_DFFCHNLKELO = 24;
    static constexpr ::std::uintptr_t kRva_FFLMBFFEHLC = 0xD08FEA0u;
    static constexpr ::std::uintptr_t kRva_EPHIFAKFGMB = 0xD0904A0u;
    static constexpr ::std::uintptr_t kRva_AFDGDJFFHID = 0xD08F870u;
    static constexpr ::std::uintptr_t kRva_PACFDCDKFGG = 0xD090680u;
    static constexpr ::std::uintptr_t kRva_HKIAKHJMKGB = 0xD08F8D0u;
    static constexpr ::std::uintptr_t kRva_PGNHCAPLLGC = 0xD08FBD0u;
    static constexpr ::std::uintptr_t kRva_HMNPNOIKFFH = 0xD08F920u;
    static constexpr ::std::uintptr_t kRva_GEHDFGKKFMD = 0xD0905F0u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorMove = 0xD0907E0u;
    static constexpr int kSlot_OnAnimatorMove = 21;
    static constexpr ::std::uintptr_t kRva_OnRefreshPos = 0xD090890u;
    static constexpr int kSlot_OnRefreshPos = 18;
    static constexpr ::std::uintptr_t kRva_GEHANOABDLP = 0xD08FE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOJEJBIKDFK_TypeDefinitionIndex = 56482u;
#pragma pack(push, 1)
class OOJEJBIKDFK : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::UnityEngine::Transform* NJJIJJCGOIP; // 0x50
    ::PFGPEHMCHDK* PGALAIJOICA; // 0x58
    ::System::Int32 JDKEKGODFLL; // 0x60
    ::RPG::MVector3 AEOMKCMKEEK; // 0x64
    ::UnityEngine::Vector3 ALNOJHDMLCL; // 0x70
    ::System::Boolean MFKFCJBNHEK; // 0x7C
    ::System::Boolean NDMHEFEGGNM; // 0x7D
    ::System::Boolean LKOFFBAHMDC; // 0x7E
    ::std::uint8_t _tail_pad_0x7F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD090920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStart { static constexpr ::std::uintptr_t rva = 0xD08F6A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnStart"; using Fn = Fn_OnStart; };
    ::System::Void OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStop { static constexpr ::std::uintptr_t rva = 0xD08F720u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnStop"; using Fn = Fn_OnStop; };
    ::System::Void OnStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_ONSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_ONSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xD08F980u; static constexpr int slot = 24; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_FFLMBFFEHLC = ::System::Boolean (*)(void*, ::System::Single, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_FFLMBFFEHLC { static constexpr ::std::uintptr_t rva = 0xD08FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFLMBFFEHLC"; using Fn = Fn_FFLMBFFEHLC; };
    ::System::Boolean FFLMBFFEHLC(::System::Single a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_FFLMBFFEHLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_FFLMBFFEHLC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EPHIFAKFGMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPHIFAKFGMB { static constexpr ::std::uintptr_t rva = 0xD0904A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPHIFAKFGMB"; using Fn = Fn_EPHIFAKFGMB; };
    ::System::Void EPHIFAKFGMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_EPHIFAKFGMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_EPHIFAKFGMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AFDGDJFFHID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AFDGDJFFHID { static constexpr ::std::uintptr_t rva = 0xD08F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDGDJFFHID"; using Fn = Fn_AFDGDJFFHID; };
    ::System::Boolean AFDGDJFFHID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_AFDGDJFFHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_AFDGDJFFHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PACFDCDKFGG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PACFDCDKFGG { static constexpr ::std::uintptr_t rva = 0xD090680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACFDCDKFGG"; using Fn = Fn_PACFDCDKFGG; };
    ::System::Boolean PACFDCDKFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_PACFDCDKFGG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_PACFDCDKFGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HKIAKHJMKGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKIAKHJMKGB { static constexpr ::std::uintptr_t rva = 0xD08F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKIAKHJMKGB"; using Fn = Fn_HKIAKHJMKGB; };
    ::System::Void HKIAKHJMKGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_HKIAKHJMKGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_HKIAKHJMKGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGNHCAPLLGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGNHCAPLLGC { static constexpr ::std::uintptr_t rva = 0xD08FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGNHCAPLLGC"; using Fn = Fn_PGNHCAPLLGC; };
    ::System::Void PGNHCAPLLGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_PGNHCAPLLGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_PGNHCAPLLGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMNPNOIKFFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMNPNOIKFFH { static constexpr ::std::uintptr_t rva = 0xD08F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMNPNOIKFFH"; using Fn = Fn_HMNPNOIKFFH; };
    ::System::Void HMNPNOIKFFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_HMNPNOIKFFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_HMNPNOIKFFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GEHDFGKKFMD = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GEHDFGKKFMD { static constexpr ::std::uintptr_t rva = 0xD0905F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEHDFGKKFMD"; using Fn = Fn_GEHDFGKKFMD; };
    ::System::Single GEHDFGKKFMD(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_GEHDFGKKFMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_GEHDFGKKFMD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnAnimatorMove = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_OnAnimatorMove { static constexpr ::std::uintptr_t rva = 0xD0907E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OnAnimatorMove"; using Fn = Fn_OnAnimatorMove; };
    ::System::Void OnAnimatorMove(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_ONANIMATORMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_ONANIMATORMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAnimatorMove(::UnityEngine::Animator* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_OnRefreshPos = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnRefreshPos { static constexpr ::std::uintptr_t rva = 0xD090890u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnRefreshPos"; using Fn = Fn_OnRefreshPos; };
    ::System::Void OnRefreshPos(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_ONREFRESHPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_ONREFRESHPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRefreshPos(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_GEHANOABDLP = ::KIJDCAAPBLM* (*)(void*, const ::MethodInfo*);
    struct Hook_GEHANOABDLP { static constexpr ::std::uintptr_t rva = 0xD08FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEHANOABDLP"; using Fn = Fn_GEHANOABDLP; };
    ::KIJDCAAPBLM* GEHANOABDLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOJEJBIKDFK_GEHANOABDLP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KIJDCAAPBLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOJEJBIKDFK_GEHANOABDLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOJEJBIKDFK) == 0x80, "OOJEJBIKDFK size mismatch");
static_assert(offsetof(OOJEJBIKDFK, NJJIJJCGOIP) == 0x50, "OOJEJBIKDFK.NJJIJJCGOIP offset mismatch");
static_assert(offsetof(OOJEJBIKDFK, PGALAIJOICA) == 0x58, "OOJEJBIKDFK.PGALAIJOICA offset mismatch");
static_assert(offsetof(OOJEJBIKDFK, JDKEKGODFLL) == 0x60, "OOJEJBIKDFK.JDKEKGODFLL offset mismatch");
static_assert(offsetof(OOJEJBIKDFK, AEOMKCMKEEK) == 0x64, "OOJEJBIKDFK.AEOMKCMKEEK offset mismatch");
static_assert(offsetof(OOJEJBIKDFK, ALNOJHDMLCL) == 0x70, "OOJEJBIKDFK.ALNOJHDMLCL offset mismatch");
static_assert(offsetof(OOJEJBIKDFK, MFKFCJBNHEK) == 0x7C, "OOJEJBIKDFK.MFKFCJBNHEK offset mismatch");
static_assert(offsetof(OOJEJBIKDFK, NDMHEFEGGNM) == 0x7D, "OOJEJBIKDFK.NDMHEFEGGNM offset mismatch");
static_assert(offsetof(OOJEJBIKDFK, LKOFFBAHMDC) == 0x7E, "OOJEJBIKDFK.LKOFFBAHMDC offset mismatch");
UNITYSDK_DIAG_POP
