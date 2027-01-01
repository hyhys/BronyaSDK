#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"

#define LHBEAKBJLPC_CTOR_OFFSET UNITYSDK_OFFSET(0xC698490)
#define LHBEAKBJLPC_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC6984E0)
#define LHBEAKBJLPC_FAMPFDHOGPG_OFFSET UNITYSDK_OFFSET(0xC698A00)
#define LHBEAKBJLPC_MMCKCFMKGBE_OFFSET UNITYSDK_OFFSET(0xC698F60)
#define LHBEAKBJLPC_EKDHPFKAJAO_OFFSET UNITYSDK_OFFSET(0xC699090)

namespace offsets {
struct LHBEAKBJLPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82695u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNGNKLOBGIF = 0x10u;
    static constexpr ::std::size_t kField_LPCDHEMDNEL = 0x18u;
    static constexpr ::std::size_t kField_CBMHAHEIGDM = 0x70u;
    static constexpr ::std::size_t kField_MBLGADCPAHI = 0x78u;
    static constexpr ::std::size_t kField_KOIDLDFAKEP = 0x80u;
    static constexpr ::std::size_t kField_OKDDGOFLIME = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC698490u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xC6984E0u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
    static constexpr ::std::uintptr_t kRva_FAMPFDHOGPG = 0xC698A00u;
    static constexpr ::std::uintptr_t kRva_MMCKCFMKGBE = 0xC698F60u;
    static constexpr ::std::uintptr_t kRva_EKDHPFKAJAO = 0xC699090u;
    static constexpr int kSlot_EKDHPFKAJAO = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LHBEAKBJLPC_TypeDefinitionIndex = 82695u;
#pragma pack(push, 1)
class LHBEAKBJLPC : public ::NAJJJACIAHJ {
public:
    ::NAJJJACIAHJ* NNGNKLOBGIF; // 0x10
    ::HKFPKFFNFLK LPCDHEMDNEL; // 0x18
    ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig* CBMHAHEIGDM; // 0x70
    ::EOKBDDNBFDN* MBLGADCPAHI; // 0x78
    ::OMALHIKKDIJ* KOIDLDFAKEP; // 0x80
    ::System::Boolean OKDDGOFLIME; // 0x88
    ::std::uint8_t _tail_pad_0x89[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OMALHIKKDIJ*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC698490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OMALHIKKDIJ* a1, ::EOKBDDNBFDN* a2, ::HKFPKFFNFLK a3, ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBEAKBJLPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMALHIKKDIJ*, ::EOKBDDNBFDN*, ::HKFPKFFNFLK, ::RPG::GameCore::BangbooVsChenlingInvokeTemplateActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBEAKBJLPC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xC6984E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBEAKBJLPC_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBEAKBJLPC_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FAMPFDHOGPG = ::BMKBCAEIOIJ* (*)(void*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, const ::MethodInfo*);
    struct Hook_FAMPFDHOGPG { static constexpr ::std::uintptr_t rva = 0xC698A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMPFDHOGPG"; using Fn = Fn_FAMPFDHOGPG; };
    ::BMKBCAEIOIJ* FAMPFDHOGPG(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* a1, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBEAKBJLPC_FAMPFDHOGPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMKBCAEIOIJ* (*)(void*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBEAKBJLPC_FAMPFDHOGPG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMCKCFMKGBE = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, const ::MethodInfo*);
    struct Hook_MMCKCFMKGBE { static constexpr ::std::uintptr_t rva = 0xC698F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMCKCFMKGBE"; using Fn = Fn_MMCKCFMKGBE; };
    static ::System::Void MMCKCFMKGBE(::Il2CppDictionary<::System::String*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* a1, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBEAKBJLPC_MMCKCFMKGBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingActionBlackboardEntryConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBEAKBJLPC_MMCKCFMKGBE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EKDHPFKAJAO = ::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*);
    struct Hook_EKDHPFKAJAO { static constexpr ::std::uintptr_t rva = 0xC699090u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EKDHPFKAJAO"; using Fn = Fn_EKDHPFKAJAO; };
    ::System::Void EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LHBEAKBJLPC_EKDHPFKAJAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LHBEAKBJLPC_EKDHPFKAJAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EKDHPFKAJAO(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingRoutineTerminationReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LHBEAKBJLPC) == 0x90, "LHBEAKBJLPC size mismatch");
static_assert(offsetof(LHBEAKBJLPC, NNGNKLOBGIF) == 0x10, "LHBEAKBJLPC.NNGNKLOBGIF offset mismatch");
static_assert(offsetof(LHBEAKBJLPC, LPCDHEMDNEL) == 0x18, "LHBEAKBJLPC.LPCDHEMDNEL offset mismatch");
static_assert(offsetof(LHBEAKBJLPC, CBMHAHEIGDM) == 0x70, "LHBEAKBJLPC.CBMHAHEIGDM offset mismatch");
static_assert(offsetof(LHBEAKBJLPC, MBLGADCPAHI) == 0x78, "LHBEAKBJLPC.MBLGADCPAHI offset mismatch");
static_assert(offsetof(LHBEAKBJLPC, KOIDLDFAKEP) == 0x80, "LHBEAKBJLPC.KOIDLDFAKEP offset mismatch");
static_assert(offsetof(LHBEAKBJLPC, OKDDGOFLIME) == 0x88, "LHBEAKBJLPC.OKDDGOFLIME offset mismatch");
UNITYSDK_DIAG_POP
