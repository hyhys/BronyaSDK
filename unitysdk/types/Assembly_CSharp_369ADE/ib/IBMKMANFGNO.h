#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IBMKMANFGNO_CTOR_OFFSET UNITYSDK_OFFSET(0x17930150)
#define IBMKMANFGNO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17930250)
#define IBMKMANFGNO_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x17930380)
#define IBMKMANFGNO_JLDMHKBIPAA_OFFSET UNITYSDK_OFFSET(0x17930420)
#define IBMKMANFGNO_DMEKAAEPJHE_OFFSET UNITYSDK_OFFSET(0x179308C0)
#define IBMKMANFGNO_LNJBKOHLEDO_OFFSET UNITYSDK_OFFSET(0x17930DE0)
#define IBMKMANFGNO_PHCNFKPFCOM_OFFSET UNITYSDK_OFFSET(0x179316D0)
#define IBMKMANFGNO_GETLOCKEDUNITS_OFFSET UNITYSDK_OFFSET(0x17931740)
#define IBMKMANFGNO_GETALLSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0x17931780)
#define IBMKMANFGNO_GETSLOTUNITUID_OFFSET UNITYSDK_OFFSET(0x17931660)
#define IBMKMANFGNO_GETSLOTUNITDATAITEM_OFFSET UNITYSDK_OFFSET(0x17931800)

namespace offsets {
struct IBMKMANFGNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70564u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MHCEPJECNGO = 0x10u;
    static constexpr ::std::size_t kField_LMKAMANCJOD = 0x18u;
    static constexpr ::std::size_t kField_OLOCIGECHBG = 0x20u;
    static constexpr ::std::size_t kField_BKADBEIPNJC = 0x28u;
    static constexpr ::std::size_t kField_PAKNADCNPMB = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17930150u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17930250u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x17930380u;
    static constexpr int kSlot_ALJIOCDBMKO = 4;
    static constexpr ::std::uintptr_t kRva_JLDMHKBIPAA = 0x17930420u;
    static constexpr ::std::uintptr_t kRva_DMEKAAEPJHE = 0x179308C0u;
    static constexpr ::std::uintptr_t kRva_LNJBKOHLEDO = 0x17930DE0u;
    static constexpr ::std::uintptr_t kRva_PHCNFKPFCOM = 0x179316D0u;
    static constexpr ::std::uintptr_t kRva_GetLockedUnits = 0x17931740u;
    static constexpr int kSlot_GetLockedUnits = 5;
    static constexpr ::std::uintptr_t kRva_GetAllSlotCount = 0x17931780u;
    static constexpr int kSlot_GetAllSlotCount = 6;
    static constexpr ::std::uintptr_t kRva_GetSlotUnitUID = 0x17931660u;
    static constexpr int kSlot_GetSlotUnitUID = 7;
    static constexpr ::std::uintptr_t kRva_GetSlotUnitDataItem = 0x17931800u;
    static constexpr int kSlot_GetSlotUnitDataItem = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBMKMANFGNO_TypeDefinitionIndex = 70564u;
#pragma pack(push, 1)
class IBMKMANFGNO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::IBMKMANFGNO__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* MHCEPJECNGO; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* LMKAMANCJOD; // 0x18
    ::RPG::Client::RogueMagicScepterInfo* OLOCIGECHBG; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>* BKADBEIPNJC; // 0x28
    ::RPG::Client::RogueMagicScepterDataItem* PAKNADCNPMB; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterInfo*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17930150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueMagicScepterInfo* a1, ::RPG::Client::RogueMagicScepterDataItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueMagicScepterInfo*, ::RPG::Client::RogueMagicScepterDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17930250u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x17930380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::DNLKMHLAPHC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DNLKMHLAPHC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ALJIOCDBMKO(::DNLKMHLAPHC* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLDMHKBIPAA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JLDMHKBIPAA { static constexpr ::std::uintptr_t rva = 0x17930420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDMHKBIPAA"; using Fn = Fn_JLDMHKBIPAA; };
    ::System::Void JLDMHKBIPAA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_JLDMHKBIPAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_JLDMHKBIPAA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMEKAAEPJHE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMEKAAEPJHE { static constexpr ::std::uintptr_t rva = 0x179308C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMEKAAEPJHE"; using Fn = Fn_DMEKAAEPJHE; };
    ::System::Void DMEKAAEPJHE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_DMEKAAEPJHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_DMEKAAEPJHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LNJBKOHLEDO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNJBKOHLEDO { static constexpr ::std::uintptr_t rva = 0x17930DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJBKOHLEDO"; using Fn = Fn_LNJBKOHLEDO; };
    ::System::Void LNJBKOHLEDO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_LNJBKOHLEDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_LNJBKOHLEDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHCNFKPFCOM = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*, ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>*, ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_PHCNFKPFCOM { static constexpr ::std::uintptr_t rva = 0x179316D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHCNFKPFCOM"; using Fn = Fn_PHCNFKPFCOM; };
    ::System::Void PHCNFKPFCOM(::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* a1, ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>* a2, ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_PHCNFKPFCOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*, ::Il2CppDictionary<::RPG::GameCore::RogueMagicMountType, ::System::UInt32>*, ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_PHCNFKPFCOM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLockedUnits = ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockedUnits { static constexpr ::std::uintptr_t rva = 0x17931740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetLockedUnits"; using Fn = Fn_GetLockedUnits; };
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* GetLockedUnits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_GETLOCKEDUNITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_GETLOCKEDUNITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>* CallVirtual_GetLockedUnits() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::RogueMagicUnitDataItem*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetAllSlotCount = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*);
    struct Hook_GetAllSlotCount { static constexpr ::std::uintptr_t rva = 0x17931780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAllSlotCount"; using Fn = Fn_GetAllSlotCount; };
    ::System::UInt32 GetAllSlotCount(::RPG::GameCore::RogueMagicMountType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_GETALLSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_GETALLSLOTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetAllSlotCount(::RPG::GameCore::RogueMagicMountType a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetSlotUnitUID = ::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotUnitUID { static constexpr ::std::uintptr_t rva = 0x17931660u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetSlotUnitUID"; using Fn = Fn_GetSlotUnitUID; };
    ::System::UInt32 GetSlotUnitUID(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_GETSLOTUNITUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_GETSLOTUNITUID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetSlotUnitUID(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetSlotUnitDataItem = ::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotUnitDataItem { static constexpr ::std::uintptr_t rva = 0x17931800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetSlotUnitDataItem"; using Fn = Fn_GetSlotUnitDataItem; };
    ::RPG::Client::RogueMagicUnitDataItem* GetSlotUnitDataItem(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBMKMANFGNO_GETSLOTUNITDATAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueMagicUnitDataItem* (*)(void*, ::RPG::GameCore::RogueMagicMountType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBMKMANFGNO_GETSLOTUNITDATAITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::RogueMagicUnitDataItem* CallVirtual_GetSlotUnitDataItem(::RPG::GameCore::RogueMagicMountType a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueMagicUnitDataItem*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBMKMANFGNO) == 0x38, "IBMKMANFGNO size mismatch");
static_assert(offsetof(IBMKMANFGNO, MHCEPJECNGO) == 0x10, "IBMKMANFGNO.MHCEPJECNGO offset mismatch");
static_assert(offsetof(IBMKMANFGNO, LMKAMANCJOD) == 0x18, "IBMKMANFGNO.LMKAMANCJOD offset mismatch");
static_assert(offsetof(IBMKMANFGNO, OLOCIGECHBG) == 0x20, "IBMKMANFGNO.OLOCIGECHBG offset mismatch");
static_assert(offsetof(IBMKMANFGNO, BKADBEIPNJC) == 0x28, "IBMKMANFGNO.BKADBEIPNJC offset mismatch");
static_assert(offsetof(IBMKMANFGNO, PAKNADCNPMB) == 0x30, "IBMKMANFGNO.PAKNADCNPMB offset mismatch");
UNITYSDK_DIAG_POP
