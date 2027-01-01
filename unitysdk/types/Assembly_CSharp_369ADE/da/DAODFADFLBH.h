#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define DAODFADFLBH_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B35A0)
#define DAODFADFLBH_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xF5B3620)
#define DAODFADFLBH_UPDATEITEM_OFFSET UNITYSDK_OFFSET(0xF5B3720)
#define DAODFADFLBH_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xF5B3F50)
#define DAODFADFLBH_HPFANEEJCBM_OFFSET UNITYSDK_OFFSET(0xF5B3EA0)

namespace offsets {
struct DAODFADFLBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68379u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHDHADDNFPI = 0x10u;
    static constexpr ::std::size_t kField_OLMBFGGHPJM = 0x18u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5B35A0u;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xF5B3620u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateItem = 0xF5B3720u;
    static constexpr int kSlot_UpdateItem = 30;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xF5B3F50u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_HPFANEEJCBM = 0xF5B3EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAODFADFLBH_TypeDefinitionIndex = 68379u;
#pragma pack(push, 1)
class DAODFADFLBH : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    using OLINBNCLMDM = ::DAODFADFLBH__OLINBNCLMDM;
    ::Il2CppList<::DAODFADFLBH__OLINBNCLMDM*>* PHDHADDNFPI; // 0x10
    ::Il2CppObject* OLMBFGGHPJM; // 0x18
    ::RPG::Client::GridFightTraitElationLaughPointEffect* LBNBPMIFDHI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5B35A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAODFADFLBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAODFADFLBH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xF5B3620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAODFADFLBH_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAODFADFLBH_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateItem { static constexpr ::std::uintptr_t rva = 0xF5B3720u; static constexpr int slot = 30; static constexpr ::std::string_view name = "UpdateItem"; using Fn = Fn_UpdateItem; };
    ::System::Void UpdateItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAODFADFLBH_UPDATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAODFADFLBH_UPDATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xF5B3F50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAODFADFLBH_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAODFADFLBH_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HPFANEEJCBM = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HPFANEEJCBM { static constexpr ::std::uintptr_t rva = 0xF5B3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPFANEEJCBM"; using Fn = Fn_HPFANEEJCBM; };
    ::System::Int32 HPFANEEJCBM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAODFADFLBH_HPFANEEJCBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAODFADFLBH_HPFANEEJCBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAODFADFLBH) == 0x28, "DAODFADFLBH size mismatch");
static_assert(offsetof(DAODFADFLBH, PHDHADDNFPI) == 0x10, "DAODFADFLBH.PHDHADDNFPI offset mismatch");
static_assert(offsetof(DAODFADFLBH, OLMBFGGHPJM) == 0x18, "DAODFADFLBH.OLMBFGGHPJM offset mismatch");
static_assert(offsetof(DAODFADFLBH, LBNBPMIFDHI) == 0x20, "DAODFADFLBH.LBNBPMIFDHI offset mismatch");
UNITYSDK_DIAG_POP
