#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJJKGFLKBPH.h"

#define KFBPAPAMEDN_CTOR_OFFSET UNITYSDK_OFFSET(0xC302CD0)
#define KFBPAPAMEDN_ADD_PROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xC3023F0)
#define KFBPAPAMEDN_REMOVE_PROGRESSCHANGED_OFFSET UNITYSDK_OFFSET(0xC302450)
#define KFBPAPAMEDN_FHIBBCCFNKI_OFFSET UNITYSDK_OFFSET(0xC3024B0)
#define KFBPAPAMEDN_START_OFFSET UNITYSDK_OFFSET(0xC302880)
#define KFBPAPAMEDN_STOP_OFFSET UNITYSDK_OFFSET(0xC302920)
#define KFBPAPAMEDN_MHOGDEIPMJH_OFFSET UNITYSDK_OFFSET(0xC302520)
#define KFBPAPAMEDN_HGDFGHFLGKM_OFFSET UNITYSDK_OFFSET(0xC3029D0)
#define KFBPAPAMEDN_LKEJIOLFFCC_OFFSET UNITYSDK_OFFSET(0xC302AF0)
#define KFBPAPAMEDN_LLJGELNDAAE_OFFSET UNITYSDK_OFFSET(0xC302B70)
#define KFBPAPAMEDN_OFBKIOEEMKE_OFFSET UNITYSDK_OFFSET(0xC302C00)
#define KFBPAPAMEDN_AHECGEMLKLA_OFFSET UNITYSDK_OFFSET(0xC302700)

namespace offsets {
struct KFBPAPAMEDN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87533u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProgressChanged = 0x10u;
    static constexpr ::std::size_t kField_NKJKFPNJOGJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC302CD0u;
    static constexpr ::std::uintptr_t kRva_add_ProgressChanged = 0xC3023F0u;
    static constexpr int kSlot_add_ProgressChanged = 4;
    static constexpr ::std::uintptr_t kRva_remove_ProgressChanged = 0xC302450u;
    static constexpr int kSlot_remove_ProgressChanged = 5;
    static constexpr ::std::uintptr_t kRva_FHIBBCCFNKI = 0xC3024B0u;
    static constexpr int kSlot_FHIBBCCFNKI = 6;
    static constexpr ::std::uintptr_t kRva_Start = 0xC302880u;
    static constexpr int kSlot_Start = 11;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC302920u;
    static constexpr int kSlot_Stop = 12;
    static constexpr ::std::uintptr_t kRva_MHOGDEIPMJH = 0xC302520u;
    static constexpr int kSlot_MHOGDEIPMJH = 7;
    static constexpr ::std::uintptr_t kRva_HGDFGHFLGKM = 0xC3029D0u;
    static constexpr int kSlot_HGDFGHFLGKM = 8;
    static constexpr ::std::uintptr_t kRva_LKEJIOLFFCC = 0xC302AF0u;
    static constexpr int kSlot_LKEJIOLFFCC = 9;
    static constexpr ::std::uintptr_t kRva_LLJGELNDAAE = 0xC302B70u;
    static constexpr int kSlot_LLJGELNDAAE = 10;
    static constexpr ::std::uintptr_t kRva_OFBKIOEEMKE = 0xC302C00u;
    static constexpr ::std::uintptr_t kRva_AHECGEMLKLA = 0xC302700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFBPAPAMEDN_TypeDefinitionIndex = 87533u;
#pragma pack(push, 1)
class KFBPAPAMEDN : public ::Il2CppObject {
public:
    ::System::Action* ProgressChanged; // 0x10
    ::GJJKGFLKBPH NKJKFPNJOGJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC302CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ProgressChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_ProgressChanged { static constexpr ::std::uintptr_t rva = 0xC3023F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "add_ProgressChanged"; using Fn = Fn_add_ProgressChanged; };
    ::System::Void add_ProgressChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_ADD_PROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_ADD_PROGRESSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ProgressChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_remove_ProgressChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_ProgressChanged { static constexpr ::std::uintptr_t rva = 0xC302450u; static constexpr int slot = 5; static constexpr ::std::string_view name = "remove_ProgressChanged"; using Fn = Fn_remove_ProgressChanged; };
    ::System::Void remove_ProgressChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_REMOVE_PROGRESSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_REMOVE_PROGRESSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ProgressChanged(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FHIBBCCFNKI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FHIBBCCFNKI { static constexpr ::std::uintptr_t rva = 0xC3024B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FHIBBCCFNKI"; using Fn = Fn_FHIBBCCFNKI; };
    ::System::Boolean FHIBBCCFNKI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_FHIBBCCFNKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_FHIBBCCFNKI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FHIBBCCFNKI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC302880u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC302920u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MHOGDEIPMJH = ::JFKNHCMPADM* (*)(void*, const ::MethodInfo*);
    struct Hook_MHOGDEIPMJH { static constexpr ::std::uintptr_t rva = 0xC302520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MHOGDEIPMJH"; using Fn = Fn_MHOGDEIPMJH; };
    ::JFKNHCMPADM* MHOGDEIPMJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_MHOGDEIPMJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFKNHCMPADM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_MHOGDEIPMJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JFKNHCMPADM* CallVirtual_MHOGDEIPMJH() {
        return ::unitysdk::invoke_virtual<::JFKNHCMPADM*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HGDFGHFLGKM = ::System::Boolean (*)(void*, ::GJJKGFLKBPH*, const ::MethodInfo*);
    struct Hook_HGDFGHFLGKM { static constexpr ::std::uintptr_t rva = 0xC3029D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "HGDFGHFLGKM"; using Fn = Fn_HGDFGHFLGKM; };
    ::System::Boolean HGDFGHFLGKM(::GJJKGFLKBPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_HGDFGHFLGKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GJJKGFLKBPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_HGDFGHFLGKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HGDFGHFLGKM(::GJJKGFLKBPH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LKEJIOLFFCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LKEJIOLFFCC { static constexpr ::std::uintptr_t rva = 0xC302AF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LKEJIOLFFCC"; using Fn = Fn_LKEJIOLFFCC; };
    ::System::Boolean LKEJIOLFFCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_LKEJIOLFFCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_LKEJIOLFFCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LKEJIOLFFCC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LLJGELNDAAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLJGELNDAAE { static constexpr ::std::uintptr_t rva = 0xC302B70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LLJGELNDAAE"; using Fn = Fn_LLJGELNDAAE; };
    ::System::Void LLJGELNDAAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_LLJGELNDAAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_LLJGELNDAAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LLJGELNDAAE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OFBKIOEEMKE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFBKIOEEMKE { static constexpr ::std::uintptr_t rva = 0xC302C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFBKIOEEMKE"; using Fn = Fn_OFBKIOEEMKE; };
    ::System::Void OFBKIOEEMKE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_OFBKIOEEMKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_OFBKIOEEMKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHECGEMLKLA = ::System::Boolean (*)(::RPG::Client::QuestData**, const ::MethodInfo*);
    struct Hook_AHECGEMLKLA { static constexpr ::std::uintptr_t rva = 0xC302700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHECGEMLKLA"; using Fn = Fn_AHECGEMLKLA; };
    static ::System::Boolean AHECGEMLKLA(::RPG::Client::QuestData** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFBPAPAMEDN_AHECGEMLKLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::QuestData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFBPAPAMEDN_AHECGEMLKLA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFBPAPAMEDN) == 0x38, "KFBPAPAMEDN size mismatch");
static_assert(offsetof(KFBPAPAMEDN, ProgressChanged) == 0x10, "KFBPAPAMEDN.ProgressChanged offset mismatch");
static_assert(offsetof(KFBPAPAMEDN, NKJKFPNJOGJ) == 0x18, "KFBPAPAMEDN.NKJKFPNJOGJ offset mismatch");
UNITYSDK_DIAG_POP
