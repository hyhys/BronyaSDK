#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define CAFKOCAKJOJ_CTOR_OFFSET UNITYSDK_OFFSET(0xD528920)
#define CAFKOCAKJOJ_UPDATESTART_OFFSET UNITYSDK_OFFSET(0xD528420)
#define CAFKOCAKJOJ_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xD5284D0)
#define CAFKOCAKJOJ_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xD528530)
#define CAFKOCAKJOJ_UPDATEADDITEM_OFFSET UNITYSDK_OFFSET(0xD528590)
#define CAFKOCAKJOJ_UPDATEITEMREMOVE_OFFSET UNITYSDK_OFFSET(0xD528620)
#define CAFKOCAKJOJ_PREUPDATEDONE_OFFSET UNITYSDK_OFFSET(0xD5286B0)
#define CAFKOCAKJOJ_BLKDPDJOEJH_OFFSET UNITYSDK_OFFSET(0xD528720)
#define CAFKOCAKJOJ_FAMIICCLOBI_OFFSET UNITYSDK_OFFSET(0xD5288E0)
#define CAFKOCAKJOJ_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xD528480)

namespace offsets {
struct CAFKOCAKJOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67759u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HDNEHEILOKJ = 0x10u;
    static constexpr ::std::size_t kField_CFLHIOCDLEL = 0x11u;
    static constexpr ::std::size_t kField_EDIBEIOPBHN = 0x12u;
    static constexpr ::std::size_t kField_EIGFOKNMPJB = 0x13u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD528920u;
    static constexpr ::std::uintptr_t kRva_UpdateStart = 0xD528420u;
    static constexpr int kSlot_UpdateStart = 6;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xD5284D0u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xD528530u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAddItem = 0xD528590u;
    static constexpr int kSlot_UpdateAddItem = 31;
    static constexpr ::std::uintptr_t kRva_UpdateItemRemove = 0xD528620u;
    static constexpr int kSlot_UpdateItemRemove = 32;
    static constexpr ::std::uintptr_t kRva_PreUpdateDone = 0xD5286B0u;
    static constexpr int kSlot_PreUpdateDone = 46;
    static constexpr ::std::uintptr_t kRva_BLKDPDJOEJH = 0xD528720u;
    static constexpr ::std::uintptr_t kRva_FAMIICCLOBI = 0xD5288E0u;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0xD528480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAFKOCAKJOJ_TypeDefinitionIndex = 67759u;
#pragma pack(push, 1)
class CAFKOCAKJOJ : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::System::Boolean HDNEHEILOKJ; // 0x10
    ::System::Boolean CFLHIOCDLEL; // 0x11
    ::System::Boolean EDIBEIOPBHN; // 0x12
    ::System::Boolean EIGFOKNMPJB; // 0x13
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD528920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateStart { static constexpr ::std::uintptr_t rva = 0xD528420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UpdateStart"; using Fn = Fn_UpdateStart; };
    ::System::Void UpdateStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_UPDATESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_UPDATESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xD5284D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xD528530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAddItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateAddItem { static constexpr ::std::uintptr_t rva = 0xD528590u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateAddItem"; using Fn = Fn_UpdateAddItem; };
    ::System::Void UpdateAddItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_UPDATEADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_UPDATEADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_UpdateItemRemove = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateItemRemove { static constexpr ::std::uintptr_t rva = 0xD528620u; static constexpr int slot = 32; static constexpr ::std::string_view name = "UpdateItemRemove"; using Fn = Fn_UpdateItemRemove; };
    ::System::Void UpdateItemRemove(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_UPDATEITEMREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_UPDATEITEMREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItemRemove(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_PreUpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreUpdateDone { static constexpr ::std::uintptr_t rva = 0xD5286B0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "PreUpdateDone"; using Fn = Fn_PreUpdateDone; };
    ::System::Void PreUpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_PREUPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_PREUPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PreUpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_BLKDPDJOEJH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BLKDPDJOEJH { static constexpr ::std::uintptr_t rva = 0xD528720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLKDPDJOEJH"; using Fn = Fn_BLKDPDJOEJH; };
    ::System::Boolean BLKDPDJOEJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_BLKDPDJOEJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_BLKDPDJOEJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAMIICCLOBI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FAMIICCLOBI { static constexpr ::std::uintptr_t rva = 0xD5288E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMIICCLOBI"; using Fn = Fn_FAMIICCLOBI; };
    ::System::Boolean FAMIICCLOBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_FAMIICCLOBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_FAMIICCLOBI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0xD528480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAFKOCAKJOJ_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAFKOCAKJOJ_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAFKOCAKJOJ) == 0x18, "CAFKOCAKJOJ size mismatch");
static_assert(offsetof(CAFKOCAKJOJ, HDNEHEILOKJ) == 0x10, "CAFKOCAKJOJ.HDNEHEILOKJ offset mismatch");
static_assert(offsetof(CAFKOCAKJOJ, CFLHIOCDLEL) == 0x11, "CAFKOCAKJOJ.CFLHIOCDLEL offset mismatch");
static_assert(offsetof(CAFKOCAKJOJ, EDIBEIOPBHN) == 0x12, "CAFKOCAKJOJ.EDIBEIOPBHN offset mismatch");
static_assert(offsetof(CAFKOCAKJOJ, EIGFOKNMPJB) == 0x13, "CAFKOCAKJOJ.EIGFOKNMPJB offset mismatch");
UNITYSDK_DIAG_POP
