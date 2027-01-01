#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJDFGMMMCMI.h"

#define DIPKIAKHPAK_CTOR_OFFSET UNITYSDK_OFFSET(0x10A07E80)
#define DIPKIAKHPAK_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0x10A07190)
#define DIPKIAKHPAK_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0x10A071E0)
#define DIPKIAKHPAK_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0x10A072D0)
#define DIPKIAKHPAK_UPDATEPROJECTIONADD_OFFSET UNITYSDK_OFFSET(0x10A074B0)
#define DIPKIAKHPAK_UPDATEREMOVEROLE_OFFSET UNITYSDK_OFFSET(0x10A07650)
#define DIPKIAKHPAK_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0x10A078E0)
#define DIPKIAKHPAK_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0x10A07E30)

namespace offsets {
struct DIPKIAKHPAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68072u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POPNPMOFPIB = 0x10u;
    static constexpr ::std::size_t kField_CFMAOLOFAGJ = 0x18u;
    static constexpr ::std::size_t kField_JLIJFAKGEGH = 0x20u;
    static constexpr ::std::size_t kField_COKLKOEPCJE = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10A07E80u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0x10A07190u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0x10A071E0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0x10A072D0u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateProjectionAdd = 0x10A074B0u;
    static constexpr int kSlot_UpdateProjectionAdd = 18;
    static constexpr ::std::uintptr_t kRva_UpdateRemoveRole = 0x10A07650u;
    static constexpr int kSlot_UpdateRemoveRole = 29;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0x10A078E0u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0x10A07E30u;
    static constexpr int kSlot_UpdateDone = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIPKIAKHPAK_TypeDefinitionIndex = 68072u;
#pragma pack(push, 1)
class DIPKIAKHPAK : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::OJLNNNNKBJD* POPNPMOFPIB; // 0x10
    ::FALOGMPHKKH* CFMAOLOFAGJ; // 0x18
    ::JJDFGMMMCMI JLIJFAKGEGH; // 0x20
    ::System::UInt32 COKLKOEPCJE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10A07E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPKIAKHPAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPKIAKHPAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0x10A07190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPKIAKHPAK_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPKIAKHPAK_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0x10A071E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPKIAKHPAK_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPKIAKHPAK_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0x10A072D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPKIAKHPAK_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPKIAKHPAK_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateProjectionAdd = ::System::Void (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*);
    struct Hook_UpdateProjectionAdd { static constexpr ::std::uintptr_t rva = 0x10A074B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "UpdateProjectionAdd"; using Fn = Fn_UpdateProjectionAdd; };
    ::System::Void UpdateProjectionAdd(::FPHPFJLAJDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPKIAKHPAK_UPDATEPROJECTIONADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPHPFJLAJDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPKIAKHPAK_UPDATEPROJECTIONADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateProjectionAdd(::FPHPFJLAJDK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_UpdateRemoveRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRemoveRole { static constexpr ::std::uintptr_t rva = 0x10A07650u; static constexpr int slot = 29; static constexpr ::std::string_view name = "UpdateRemoveRole"; using Fn = Fn_UpdateRemoveRole; };
    ::System::Void UpdateRemoveRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPKIAKHPAK_UPDATEREMOVEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPKIAKHPAK_UPDATEREMOVEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRemoveRole(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0x10A078E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPKIAKHPAK_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPKIAKHPAK_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0x10A07E30u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIPKIAKHPAK_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIPKIAKHPAK_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIPKIAKHPAK) == 0x28, "DIPKIAKHPAK size mismatch");
static_assert(offsetof(DIPKIAKHPAK, POPNPMOFPIB) == 0x10, "DIPKIAKHPAK.POPNPMOFPIB offset mismatch");
static_assert(offsetof(DIPKIAKHPAK, CFMAOLOFAGJ) == 0x18, "DIPKIAKHPAK.CFMAOLOFAGJ offset mismatch");
static_assert(offsetof(DIPKIAKHPAK, JLIJFAKGEGH) == 0x20, "DIPKIAKHPAK.JLIJFAKGEGH offset mismatch");
static_assert(offsetof(DIPKIAKHPAK, COKLKOEPCJE) == 0x24, "DIPKIAKHPAK.COKLKOEPCJE offset mismatch");
UNITYSDK_DIAG_POP
