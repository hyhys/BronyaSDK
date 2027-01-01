#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define IHIKPPFNMKF_CTOR_OFFSET UNITYSDK_OFFSET(0xBD911F0)
#define IHIKPPFNMKF_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xBD90930)
#define IHIKPPFNMKF_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xBD90A80)
#define IHIKPPFNMKF_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0xBD90F30)
#define IHIKPPFNMKF_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xBD90FC0)
#define IHIKPPFNMKF_DLGFMPNEHGO_OFFSET UNITYSDK_OFFSET(0xBD91140)
#define IHIKPPFNMKF_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0xBD911A0)

namespace offsets {
struct IHIKPPFNMKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68071u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOMBMABGGHJ = 0x10u;
    static constexpr ::std::size_t kField_AMLNAMDJKBD = 0x18u;
    static constexpr ::std::size_t kField_GJOKKELANBJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD911F0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xBD90930u;
    static constexpr int kSlot_IsConcernedWith = 4;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xBD90A80u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0xBD90F30u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xBD90FC0u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_DLGFMPNEHGO = 0xBD91140u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0xBD911A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHIKPPFNMKF_TypeDefinitionIndex = 68071u;
#pragma pack(push, 1)
class IHIKPPFNMKF : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightRole* OOMBMABGGHJ; // 0x10
    ::RPG::Client::GridFightRole* AMLNAMDJKBD; // 0x18
    ::System::UInt32 GJOKKELANBJ; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD911F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIKPPFNMKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIKPPFNMKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xBD90930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIKPPFNMKF_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIKPPFNMKF_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xBD90A80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIKPPFNMKF_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIKPPFNMKF_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0xBD90F30u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIKPPFNMKF_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIKPPFNMKF_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xBD90FC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIKPPFNMKF_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIKPPFNMKF_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_DLGFMPNEHGO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DLGFMPNEHGO { static constexpr ::std::uintptr_t rva = 0xBD91140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLGFMPNEHGO"; using Fn = Fn_DLGFMPNEHGO; };
    ::System::Boolean DLGFMPNEHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIKPPFNMKF_DLGFMPNEHGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIKPPFNMKF_DLGFMPNEHGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0xBD911A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHIKPPFNMKF_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHIKPPFNMKF_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHIKPPFNMKF) == 0x28, "IHIKPPFNMKF size mismatch");
static_assert(offsetof(IHIKPPFNMKF, OOMBMABGGHJ) == 0x10, "IHIKPPFNMKF.OOMBMABGGHJ offset mismatch");
static_assert(offsetof(IHIKPPFNMKF, AMLNAMDJKBD) == 0x18, "IHIKPPFNMKF.AMLNAMDJKBD offset mismatch");
static_assert(offsetof(IHIKPPFNMKF, GJOKKELANBJ) == 0x20, "IHIKPPFNMKF.GJOKKELANBJ offset mismatch");
UNITYSDK_DIAG_POP
