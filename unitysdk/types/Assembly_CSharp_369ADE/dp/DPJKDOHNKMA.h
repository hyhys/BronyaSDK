#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DPJKDOHNKMA_CTOR_OFFSET UNITYSDK_OFFSET(0x144CE1F0)
#define DPJKDOHNKMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x144CE2E0)
#define DPJKDOHNKMA_TICK_OFFSET UNITYSDK_OFFSET(0x144CE460)
#define DPJKDOHNKMA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x144CE530)
#define DPJKDOHNKMA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x144CE720)
#define DPJKDOHNKMA_AFDBJEHNJKA_OFFSET UNITYSDK_OFFSET(0x144CE670)
#define DPJKDOHNKMA_LMHECDKAEMA_OFFSET UNITYSDK_OFFSET(0x144CE7A0)

namespace offsets {
struct DPJKDOHNKMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54878u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPJPJBLFDGA = 0x18u;
    static constexpr ::std::size_t kField_LNMOCNDILJN = 0x20u;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x28u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144CE1F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x144CE2E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x144CE460u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x144CE530u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x144CE720u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_AFDBJEHNJKA = 0x144CE670u;
    static constexpr ::std::uintptr_t kRva_LMHECDKAEMA = 0x144CE7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPJKDOHNKMA_TypeDefinitionIndex = 54878u;
#pragma pack(push, 1)
class DPJKDOHNKMA : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* HPJPJBLFDGA; // 0x18
    ::KFELGAIGHAP* LNMOCNDILJN; // 0x20
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x28
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x30
    ::RPG::GameCore::CheckLastPhotoGraphResult* OFKGLJOAMLD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CheckLastPhotoGraphResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144CE1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::CheckLastPhotoGraphResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKDOHNKMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::CheckLastPhotoGraphResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKDOHNKMA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x144CE2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKDOHNKMA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKDOHNKMA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x144CE460u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKDOHNKMA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKDOHNKMA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x144CE530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKDOHNKMA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKDOHNKMA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x144CE720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKDOHNKMA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKDOHNKMA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AFDBJEHNJKA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AFDBJEHNJKA { static constexpr ::std::uintptr_t rva = 0x144CE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDBJEHNJKA"; using Fn = Fn_AFDBJEHNJKA; };
    ::System::Boolean AFDBJEHNJKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKDOHNKMA_AFDBJEHNJKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKDOHNKMA_AFDBJEHNJKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LMHECDKAEMA = ::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, ::RPG::GameCore::PhotoGraphResultContainer*, const ::MethodInfo*);
    struct Hook_LMHECDKAEMA { static constexpr ::std::uintptr_t rva = 0x144CE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMHECDKAEMA"; using Fn = Fn_LMHECDKAEMA; };
    ::System::Boolean LMHECDKAEMA(::Il2CppList<::System::String*>* a1, ::RPG::GameCore::PhotoGraphResultContainer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPJKDOHNKMA_LMHECDKAEMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::String*>*, ::RPG::GameCore::PhotoGraphResultContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPJKDOHNKMA_LMHECDKAEMA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPJKDOHNKMA) == 0x40, "DPJKDOHNKMA size mismatch");
static_assert(offsetof(DPJKDOHNKMA, HPJPJBLFDGA) == 0x18, "DPJKDOHNKMA.HPJPJBLFDGA offset mismatch");
static_assert(offsetof(DPJKDOHNKMA, LNMOCNDILJN) == 0x20, "DPJKDOHNKMA.LNMOCNDILJN offset mismatch");
static_assert(offsetof(DPJKDOHNKMA, CHOOMNGLJHI) == 0x28, "DPJKDOHNKMA.CHOOMNGLJHI offset mismatch");
static_assert(offsetof(DPJKDOHNKMA, DDDNLILNMKA) == 0x30, "DPJKDOHNKMA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DPJKDOHNKMA, OFKGLJOAMLD) == 0x38, "DPJKDOHNKMA.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
