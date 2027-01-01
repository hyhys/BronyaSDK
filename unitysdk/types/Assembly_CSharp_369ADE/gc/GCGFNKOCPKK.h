#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define GCGFNKOCPKK_CTOR_OFFSET UNITYSDK_OFFSET(0x173E67A0)
#define GCGFNKOCPKK_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0x173E67B0)
#define GCGFNKOCPKK_UPDATEROLE_OFFSET UNITYSDK_OFFSET(0x173E6810)
#define GCGFNKOCPKK_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0x173E6AF0)
#define GCGFNKOCPKK_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0x173E6BD0)
#define GCGFNKOCPKK_CADPACJFOBP_OFFSET UNITYSDK_OFFSET(0x173E6860)

namespace offsets {
struct GCGFNKOCPKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68372u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x10u;
    static constexpr ::std::size_t kField_NFDLCFBMCIP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E67A0u;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0x173E67B0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateRole = 0x173E6810u;
    static constexpr int kSlot_UpdateRole = 22;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0x173E6AF0u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0x173E6BD0u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_CADPACJFOBP = 0x173E6860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCGFNKOCPKK_TypeDefinitionIndex = 68372u;
#pragma pack(push, 1)
class GCGFNKOCPKK : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightTraitElationLaughPointEffect* LBNBPMIFDHI; // 0x10
    ::System::Boolean NFDLCFBMCIP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E67A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGFNKOCPKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGFNKOCPKK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0x173E67B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGFNKOCPKK_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGFNKOCPKK_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateRole { static constexpr ::std::uintptr_t rva = 0x173E6810u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateRole"; using Fn = Fn_UpdateRole; };
    ::System::Void UpdateRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGFNKOCPKK_UPDATEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGFNKOCPKK_UPDATEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0x173E6AF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGFNKOCPKK_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGFNKOCPKK_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0x173E6BD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGFNKOCPKK_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGFNKOCPKK_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CADPACJFOBP = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_CADPACJFOBP { static constexpr ::std::uintptr_t rva = 0x173E6860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CADPACJFOBP"; using Fn = Fn_CADPACJFOBP; };
    ::System::Void CADPACJFOBP(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCGFNKOCPKK_CADPACJFOBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCGFNKOCPKK_CADPACJFOBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCGFNKOCPKK) == 0x20, "GCGFNKOCPKK size mismatch");
static_assert(offsetof(GCGFNKOCPKK, LBNBPMIFDHI) == 0x10, "GCGFNKOCPKK.LBNBPMIFDHI offset mismatch");
static_assert(offsetof(GCGFNKOCPKK, NFDLCFBMCIP) == 0x18, "GCGFNKOCPKK.NFDLCFBMCIP offset mismatch");
UNITYSDK_DIAG_POP
