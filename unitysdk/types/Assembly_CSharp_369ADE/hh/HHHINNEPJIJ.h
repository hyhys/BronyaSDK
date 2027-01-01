#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define HHHINNEPJIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1778EC60)
#define HHHINNEPJIJ_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0x1778EAA0)
#define HHHINNEPJIJ_UPDATESTART_OFFSET UNITYSDK_OFFSET(0x1778EAF0)
#define HHHINNEPJIJ_UPDATEAUGMENTADD_OFFSET UNITYSDK_OFFSET(0x1778EB50)
#define HHHINNEPJIJ_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0x1778EBF0)

namespace offsets {
struct HHHINNEPJIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67012u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLHLKONMMFO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1778EC60u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0x1778EAA0u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0x1778EAF0u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_UpdateAugmentAdd = 0x1778EB50u;
    static constexpr int kSlot_UpdateAugmentAdd = 41;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0x1778EBF0u;
    static constexpr int kSlot_UpdateDone = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHHINNEPJIJ_TypeDefinitionIndex = 67012u;
#pragma pack(push, 1)
class HHHINNEPJIJ : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::Il2CppList<::System::UInt32>* MLHLKONMMFO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1778EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHHINNEPJIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHHINNEPJIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0x1778EAA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHHINNEPJIJ_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHHINNEPJIJ_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0x1778EAF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHHINNEPJIJ_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHHINNEPJIJ_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateAugmentAdd = ::System::Void (*)(void*, ::OMINPDAIBLP*, const ::MethodInfo*);
    struct Hook_UpdateAugmentAdd { static constexpr ::std::uintptr_t rva = 0x1778EB50u; static constexpr int slot = 41; static constexpr ::std::string_view name = "UpdateAugmentAdd"; using Fn = Fn_UpdateAugmentAdd; };
    ::System::Void UpdateAugmentAdd(::OMINPDAIBLP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHHINNEPJIJ_UPDATEAUGMENTADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMINPDAIBLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHHINNEPJIJ_UPDATEAUGMENTADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAugmentAdd(::OMINPDAIBLP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0x1778EBF0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHHINNEPJIJ_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHHINNEPJIJ_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHHINNEPJIJ) == 0x18, "HHHINNEPJIJ size mismatch");
static_assert(offsetof(HHHINNEPJIJ, MLHLKONMMFO) == 0x10, "HHHINNEPJIJ.MLHLKONMMFO offset mismatch");
UNITYSDK_DIAG_POP
