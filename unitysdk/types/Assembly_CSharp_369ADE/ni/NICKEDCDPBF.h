#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NICKEDCDPBF_CTOR_OFFSET UNITYSDK_OFFSET(0xCC6BB40)
#define NICKEDCDPBF_MEJPCPBPMNM_OFFSET UNITYSDK_OFFSET(0xCC6AFB0)
#define NICKEDCDPBF_MHFNJCLKNMG_OFFSET UNITYSDK_OFFSET(0xCC6B1A0)
#define NICKEDCDPBF_MGKFJBMABIL_OFFSET UNITYSDK_OFFSET(0xCC6B380)
#define NICKEDCDPBF_EIPBGHMCJFH_OFFSET UNITYSDK_OFFSET(0xCC6B3C0)
#define NICKEDCDPBF_LCJLLGBJENF_OFFSET UNITYSDK_OFFSET(0xCC6B400)
#define NICKEDCDPBF_ACNFHKBCMKL_OFFSET UNITYSDK_OFFSET(0xCC6B4E0)
#define NICKEDCDPBF_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xCC6B760)
#define NICKEDCDPBF_MABDDEIGDMG_OFFSET UNITYSDK_OFFSET(0xCC6B7D0)
#define NICKEDCDPBF_GKJCAMIODBM_OFFSET UNITYSDK_OFFSET(0xCC6B840)
#define NICKEDCDPBF_JLHGOJHAEPE_OFFSET UNITYSDK_OFFSET(0xCC6B900)
#define NICKEDCDPBF_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xCC6B960)
#define NICKEDCDPBF_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xCC6BA50)

namespace offsets {
struct NICKEDCDPBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63583u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCABPAPLJCI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC6BB40u;
    static constexpr ::std::uintptr_t kRva_MEJPCPBPMNM = 0xCC6AFB0u;
    static constexpr int kSlot_MEJPCPBPMNM = 9;
    static constexpr ::std::uintptr_t kRva_MHFNJCLKNMG = 0xCC6B1A0u;
    static constexpr int kSlot_MHFNJCLKNMG = 10;
    static constexpr ::std::uintptr_t kRva_MGKFJBMABIL = 0xCC6B380u;
    static constexpr ::std::uintptr_t kRva_EIPBGHMCJFH = 0xCC6B3C0u;
    static constexpr ::std::uintptr_t kRva_LCJLLGBJENF = 0xCC6B400u;
    static constexpr ::std::uintptr_t kRva_ACNFHKBCMKL = 0xCC6B4E0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xCC6B760u;
    static constexpr int kSlot_DFFCHNLKELO = 13;
    static constexpr ::std::uintptr_t kRva_MABDDEIGDMG = 0xCC6B7D0u;
    static constexpr ::std::uintptr_t kRva_GKJCAMIODBM = 0xCC6B840u;
    static constexpr ::std::uintptr_t kRva_JLHGOJHAEPE = 0xCC6B900u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xCC6B960u;
    static constexpr int kSlot_AutoBindCallback = 11;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xCC6BA50u;
    static constexpr int kSlot_AutoRemoveCallback = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NICKEDCDPBF_TypeDefinitionIndex = 63583u;
#pragma pack(push, 1)
class NICKEDCDPBF : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::NDAFKPJBGCE* NCABPAPLJCI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC6BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEJPCPBPMNM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEJPCPBPMNM { static constexpr ::std::uintptr_t rva = 0xCC6AFB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MEJPCPBPMNM"; using Fn = Fn_MEJPCPBPMNM; };
    ::System::Void MEJPCPBPMNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_MEJPCPBPMNM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_MEJPCPBPMNM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MEJPCPBPMNM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_MHFNJCLKNMG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHFNJCLKNMG { static constexpr ::std::uintptr_t rva = 0xCC6B1A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "MHFNJCLKNMG"; using Fn = Fn_MHFNJCLKNMG; };
    ::System::Void MHFNJCLKNMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_MHFNJCLKNMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_MHFNJCLKNMG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MHFNJCLKNMG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_MGKFJBMABIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGKFJBMABIL { static constexpr ::std::uintptr_t rva = 0xCC6B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGKFJBMABIL"; using Fn = Fn_MGKFJBMABIL; };
    ::System::Void MGKFJBMABIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_MGKFJBMABIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_MGKFJBMABIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIPBGHMCJFH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIPBGHMCJFH { static constexpr ::std::uintptr_t rva = 0xCC6B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPBGHMCJFH"; using Fn = Fn_EIPBGHMCJFH; };
    ::System::Void EIPBGHMCJFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_EIPBGHMCJFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_EIPBGHMCJFH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCJLLGBJENF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCJLLGBJENF { static constexpr ::std::uintptr_t rva = 0xCC6B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJLLGBJENF"; using Fn = Fn_LCJLLGBJENF; };
    ::System::Void LCJLLGBJENF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_LCJLLGBJENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_LCJLLGBJENF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACNFHKBCMKL = ::System::Void (*)(void*, ::RPG::GameCore::LevelTurnBegin*, const ::MethodInfo*);
    struct Hook_ACNFHKBCMKL { static constexpr ::std::uintptr_t rva = 0xCC6B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACNFHKBCMKL"; using Fn = Fn_ACNFHKBCMKL; };
    ::System::Void ACNFHKBCMKL(::RPG::GameCore::LevelTurnBegin* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_ACNFHKBCMKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelTurnBegin*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_ACNFHKBCMKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xCC6B760u; static constexpr int slot = 13; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_MABDDEIGDMG = ::System::Void (*)(void*, ::RPG::GameCore::LevelTurnStateChanged*, const ::MethodInfo*);
    struct Hook_MABDDEIGDMG { static constexpr ::std::uintptr_t rva = 0xCC6B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MABDDEIGDMG"; using Fn = Fn_MABDDEIGDMG; };
    ::System::Void MABDDEIGDMG(::RPG::GameCore::LevelTurnStateChanged* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_MABDDEIGDMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelTurnStateChanged*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_MABDDEIGDMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GKJCAMIODBM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GKJCAMIODBM { static constexpr ::std::uintptr_t rva = 0xCC6B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKJCAMIODBM"; using Fn = Fn_GKJCAMIODBM; };
    ::System::Void GKJCAMIODBM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_GKJCAMIODBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_GKJCAMIODBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLHGOJHAEPE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JLHGOJHAEPE { static constexpr ::std::uintptr_t rva = 0xCC6B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLHGOJHAEPE"; using Fn = Fn_JLHGOJHAEPE; };
    ::System::Void JLHGOJHAEPE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_JLHGOJHAEPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_JLHGOJHAEPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xCC6B960u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xCC6BA50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NICKEDCDPBF_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NICKEDCDPBF_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NICKEDCDPBF) == 0x38, "NICKEDCDPBF size mismatch");
static_assert(offsetof(NICKEDCDPBF, NCABPAPLJCI) == 0x30, "NICKEDCDPBF.NCABPAPLJCI offset mismatch");
UNITYSDK_DIAG_POP
