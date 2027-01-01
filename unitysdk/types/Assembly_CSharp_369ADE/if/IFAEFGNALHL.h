#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define IFAEFGNALHL_CTOR_OFFSET UNITYSDK_OFFSET(0x17A049D0)
#define IFAEFGNALHL_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0x17A04040)
#define IFAEFGNALHL_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0x17A04090)
#define IFAEFGNALHL_UPDATEEXPERTROLEUNLOCK_OFFSET UNITYSDK_OFFSET(0x17A04730)
#define IFAEFGNALHL_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0x17A047E0)
#define IFAEFGNALHL_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0x17A04890)
#define IFAEFGNALHL_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x17A04980)

namespace offsets {
struct IFAEFGNALHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67713u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADIKIGNBDMN = 0x10u;
    static constexpr ::std::size_t kField_LPNLGDLMJFM = 0x18u;
    static constexpr ::std::size_t kField_NDCHFDJLAML = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17A049D0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0x17A04040u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0x17A04090u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateExpertRoleUnlock = 0x17A04730u;
    static constexpr int kSlot_UpdateExpertRoleUnlock = 42;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0x17A047E0u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0x17A04890u;
    static constexpr int kSlot_UpdateDone = 44;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0x17A04980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFAEFGNALHL_TypeDefinitionIndex = 67713u;
#pragma pack(push, 1)
class IFAEFGNALHL : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightBonusResultData* ADIKIGNBDMN; // 0x10
    ::RPG::Client::GridFightRole* LPNLGDLMJFM; // 0x18
    ::RPG::Client::GridFightEquipItemData* NDCHFDJLAML; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17A049D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAEFGNALHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAEFGNALHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0x17A04040u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAEFGNALHL_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAEFGNALHL_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0x17A04090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAEFGNALHL_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAEFGNALHL_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateExpertRoleUnlock = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateExpertRoleUnlock { static constexpr ::std::uintptr_t rva = 0x17A04730u; static constexpr int slot = 42; static constexpr ::std::string_view name = "UpdateExpertRoleUnlock"; using Fn = Fn_UpdateExpertRoleUnlock; };
    ::System::Void UpdateExpertRoleUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAEFGNALHL_UPDATEEXPERTROLEUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAEFGNALHL_UPDATEEXPERTROLEUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateExpertRoleUnlock(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42, a1);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0x17A047E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAEFGNALHL_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAEFGNALHL_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0x17A04890u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAEFGNALHL_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAEFGNALHL_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0x17A04980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAEFGNALHL_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAEFGNALHL_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFAEFGNALHL) == 0x28, "IFAEFGNALHL size mismatch");
static_assert(offsetof(IFAEFGNALHL, ADIKIGNBDMN) == 0x10, "IFAEFGNALHL.ADIKIGNBDMN offset mismatch");
static_assert(offsetof(IFAEFGNALHL, LPNLGDLMJFM) == 0x18, "IFAEFGNALHL.LPNLGDLMJFM offset mismatch");
static_assert(offsetof(IFAEFGNALHL, NDCHFDJLAML) == 0x20, "IFAEFGNALHL.NDCHFDJLAML offset mismatch");
UNITYSDK_DIAG_POP
