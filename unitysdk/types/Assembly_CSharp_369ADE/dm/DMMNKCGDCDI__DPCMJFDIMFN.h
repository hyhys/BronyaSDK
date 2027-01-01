#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCILMJOBEAD.h"

#define DMMNKCGDCDI_DPCMJFDIMFN_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC9BC0)
#define DMMNKCGDCDI_DPCMJFDIMFN_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0x11CC8A80)
#define DMMNKCGDCDI_DPCMJFDIMFN_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0x11CC8AD0)
#define DMMNKCGDCDI_DPCMJFDIMFN_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0x11CC9800)
#define DMMNKCGDCDI_DPCMJFDIMFN_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0x11CC9780)
#define DMMNKCGDCDI_DPCMJFDIMFN_BPENBBEJENF_OFFSET UNITYSDK_OFFSET(0x11CC9230)

namespace offsets {
struct DMMNKCGDCDI__DPCMJFDIMFN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67956u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIBOEKFNHNO = 0x18u;
    static constexpr ::std::size_t kField_LOMLIJKOGGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC9BC0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0x11CC8A80u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0x11CC8AD0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0x11CC9800u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0x11CC9780u;
    static constexpr int kSlot_FDAFLPCLCEJ = 47;
    static constexpr ::std::uintptr_t kRva_BPENBBEJENF = 0x11CC9230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMMNKCGDCDI__DPCMJFDIMFN_TypeDefinitionIndex = 67956u;
#pragma pack(push, 1)
class DMMNKCGDCDI__DPCMJFDIMFN : public ::BCILMJOBEAD {
public:
    ::RPG::Client::GridFightPrayQuest* FIBOEKFNHNO; // 0x18
    ::Il2CppObject* LOMLIJKOGGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNKCGDCDI_DPCMJFDIMFN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNKCGDCDI_DPCMJFDIMFN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0x11CC8A80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNKCGDCDI_DPCMJFDIMFN_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNKCGDCDI_DPCMJFDIMFN_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0x11CC8AD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNKCGDCDI_DPCMJFDIMFN_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNKCGDCDI_DPCMJFDIMFN_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0x11CC9800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNKCGDCDI_DPCMJFDIMFN_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNKCGDCDI_DPCMJFDIMFN_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0x11CC9780u; static constexpr int slot = 47; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNKCGDCDI_DPCMJFDIMFN_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNKCGDCDI_DPCMJFDIMFN_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FDAFLPCLCEJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_BPENBBEJENF = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPENBBEJENF { static constexpr ::std::uintptr_t rva = 0x11CC9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPENBBEJENF"; using Fn = Fn_BPENBBEJENF; };
    static ::System::Boolean BPENBBEJENF(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMMNKCGDCDI_DPCMJFDIMFN_BPENBBEJENF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMMNKCGDCDI_DPCMJFDIMFN_BPENBBEJENF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMMNKCGDCDI__DPCMJFDIMFN) == 0x28, "DMMNKCGDCDI__DPCMJFDIMFN size mismatch");
static_assert(offsetof(DMMNKCGDCDI__DPCMJFDIMFN, FIBOEKFNHNO) == 0x18, "DMMNKCGDCDI__DPCMJFDIMFN.FIBOEKFNHNO offset mismatch");
static_assert(offsetof(DMMNKCGDCDI__DPCMJFDIMFN, LOMLIJKOGGN) == 0x20, "DMMNKCGDCDI__DPCMJFDIMFN.LOMLIJKOGGN offset mismatch");
UNITYSDK_DIAG_POP
