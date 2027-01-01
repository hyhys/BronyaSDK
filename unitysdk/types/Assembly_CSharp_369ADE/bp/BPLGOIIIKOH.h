#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define BPLGOIIIKOH_CTOR_OFFSET UNITYSDK_OFFSET(0xD162BC0)
#define BPLGOIIIKOH_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xD161F00)
#define BPLGOIIIKOH_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xD161F50)
#define BPLGOIIIKOH_UPDATEROLE_OFFSET UNITYSDK_OFFSET(0xD161FD0)
#define BPLGOIIIKOH_UPDATEITEMREMOVE_OFFSET UNITYSDK_OFFSET(0xD162370)
#define BPLGOIIIKOH_UPDATEADDITEM_OFFSET UNITYSDK_OFFSET(0xD1628B0)
#define BPLGOIIIKOH_PREUPDATEDONE_OFFSET UNITYSDK_OFFSET(0xD162940)

namespace offsets {
struct BPLGOIIIKOH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67755u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JBMFIEIKFGA = 0x10u;
    static constexpr ::std::size_t kField_OIFFHOOCAGA = 0x18u;
    static constexpr ::std::size_t kField_GOGHILAKAAA = 0x20u;
    static constexpr ::std::size_t kField_FPJKDKMDKFB = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD162BC0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xD161F00u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xD161F50u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_UpdateRole = 0xD161FD0u;
    static constexpr int kSlot_UpdateRole = 22;
    static constexpr ::std::uintptr_t kRva_UpdateItemRemove = 0xD162370u;
    static constexpr int kSlot_UpdateItemRemove = 32;
    static constexpr ::std::uintptr_t kRva_UpdateAddItem = 0xD1628B0u;
    static constexpr int kSlot_UpdateAddItem = 31;
    static constexpr ::std::uintptr_t kRva_PreUpdateDone = 0xD162940u;
    static constexpr int kSlot_PreUpdateDone = 46;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPLGOIIIKOH_TypeDefinitionIndex = 67755u;
#pragma pack(push, 1)
class BPLGOIIIKOH : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    using u_u_c = ::BPLGOIIIKOH__u_u_c;
    ::Il2CppList<::System::UInt32>* JBMFIEIKFGA; // 0x10
    ::Il2CppList<::System::UInt32>* OIFFHOOCAGA; // 0x18
    ::System::UInt32 GOGHILAKAAA; // 0x20
    ::System::UInt32 FPJKDKMDKFB; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD162BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xD161F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xD161F50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateRole { static constexpr ::std::uintptr_t rva = 0xD161FD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "UpdateRole"; using Fn = Fn_UpdateRole; };
    ::System::Void UpdateRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_UPDATEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_UPDATEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_UpdateItemRemove = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateItemRemove { static constexpr ::std::uintptr_t rva = 0xD162370u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UpdateItemRemove"; using Fn = Fn_UpdateItemRemove; };
    ::System::Void UpdateItemRemove(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_UPDATEITEMREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_UPDATEITEMREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItemRemove(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_UpdateAddItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateAddItem { static constexpr ::std::uintptr_t rva = 0xD1628B0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateAddItem"; using Fn = Fn_UpdateAddItem; };
    ::System::Void UpdateAddItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_UPDATEADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_UPDATEADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_PreUpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreUpdateDone { static constexpr ::std::uintptr_t rva = 0xD162940u; static constexpr int slot = 46; static constexpr ::std::string_view name = "PreUpdateDone"; using Fn = Fn_PreUpdateDone; };
    ::System::Void PreUpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BPLGOIIIKOH_PREUPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BPLGOIIIKOH_PREUPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PreUpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPLGOIIIKOH) == 0x28, "BPLGOIIIKOH size mismatch");
static_assert(offsetof(BPLGOIIIKOH, JBMFIEIKFGA) == 0x10, "BPLGOIIIKOH.JBMFIEIKFGA offset mismatch");
static_assert(offsetof(BPLGOIIIKOH, OIFFHOOCAGA) == 0x18, "BPLGOIIIKOH.OIFFHOOCAGA offset mismatch");
static_assert(offsetof(BPLGOIIIKOH, GOGHILAKAAA) == 0x20, "BPLGOIIIKOH.GOGHILAKAAA offset mismatch");
static_assert(offsetof(BPLGOIIIKOH, FPJKDKMDKFB) == 0x24, "BPLGOIIIKOH.FPJKDKMDKFB offset mismatch");
UNITYSDK_DIAG_POP
