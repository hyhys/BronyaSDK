#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CEEPMBCCODD_CTOR_OFFSET UNITYSDK_OFFSET(0xDB0CA20)
#define CEEPMBCCODD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDB0CAB0)
#define CEEPMBCCODD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDB0CC40)
#define CEEPMBCCODD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xDB0CD40)
#define CEEPMBCCODD_TICK_OFFSET UNITYSDK_OFFSET(0xDB0CEA0)
#define CEEPMBCCODD_FCLNDOKNBJJ_OFFSET UNITYSDK_OFFSET(0xDB0D0E0)
#define CEEPMBCCODD_OMBEONEKKFH_OFFSET UNITYSDK_OFFSET(0xDB0CF20)
#define CEEPMBCCODD_GJHIECIKNEH_OFFSET UNITYSDK_OFFSET(0xDB0D2F0)
#define CEEPMBCCODD_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0xDB0D5B0)
#define CEEPMBCCODD_AOFBCECPEOD_OFFSET UNITYSDK_OFFSET(0xDB0D5F0)

namespace offsets {
struct CEEPMBCCODD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55623u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_FDAEECONPIL = 0x28u;
    static constexpr ::std::size_t kField_IMEOENBBMEC = 0x30u;
    static constexpr ::std::size_t kField_ILAFECOFNLE = 0x34u;
    static constexpr ::std::size_t kField_GFFNLLGJLJF = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB0CA20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDB0CAB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xDB0CC40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xDB0CD40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDB0CEA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_FCLNDOKNBJJ = 0xDB0D0E0u;
    static constexpr ::std::uintptr_t kRva_OMBEONEKKFH = 0xDB0CF20u;
    static constexpr ::std::uintptr_t kRva_GJHIECIKNEH = 0xDB0D2F0u;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0xDB0D5B0u;
    static constexpr ::std::uintptr_t kRva_AOFBCECPEOD = 0xDB0D5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEEPMBCCODD_TypeDefinitionIndex = 55623u;
#pragma pack(push, 1)
class CEEPMBCCODD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::TeamLeaderRunning* OFKGLJOAMLD; // 0x20
    ::KFELGAIGHAP* FDAEECONPIL; // 0x28
    ::System::Single IMEOENBBMEC; // 0x30
    ::System::Boolean ILAFECOFNLE; // 0x34
    ::System::Boolean GFFNLLGJLJF; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TeamLeaderRunning*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB0CA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TeamLeaderRunning* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TeamLeaderRunning*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDB0CAB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xDB0CC40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xDB0CD40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDB0CEA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_FCLNDOKNBJJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FCLNDOKNBJJ { static constexpr ::std::uintptr_t rva = 0xDB0D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLNDOKNBJJ"; using Fn = Fn_FCLNDOKNBJJ; };
    ::System::Void FCLNDOKNBJJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_FCLNDOKNBJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_FCLNDOKNBJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMBEONEKKFH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OMBEONEKKFH { static constexpr ::std::uintptr_t rva = 0xDB0CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBEONEKKFH"; using Fn = Fn_OMBEONEKKFH; };
    ::System::Void OMBEONEKKFH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_OMBEONEKKFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_OMBEONEKKFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJHIECIKNEH = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GJHIECIKNEH { static constexpr ::std::uintptr_t rva = 0xDB0D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJHIECIKNEH"; using Fn = Fn_GJHIECIKNEH; };
    ::System::Void GJHIECIKNEH(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_GJHIECIKNEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_GJHIECIKNEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0xDB0D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOFBCECPEOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOFBCECPEOD { static constexpr ::std::uintptr_t rva = 0xDB0D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOFBCECPEOD"; using Fn = Fn_AOFBCECPEOD; };
    ::System::Void AOFBCECPEOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEEPMBCCODD_AOFBCECPEOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEEPMBCCODD_AOFBCECPEOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEEPMBCCODD) == 0x38, "CEEPMBCCODD size mismatch");
static_assert(offsetof(CEEPMBCCODD, DDDNLILNMKA) == 0x18, "CEEPMBCCODD.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CEEPMBCCODD, OFKGLJOAMLD) == 0x20, "CEEPMBCCODD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CEEPMBCCODD, FDAEECONPIL) == 0x28, "CEEPMBCCODD.FDAEECONPIL offset mismatch");
static_assert(offsetof(CEEPMBCCODD, IMEOENBBMEC) == 0x30, "CEEPMBCCODD.IMEOENBBMEC offset mismatch");
static_assert(offsetof(CEEPMBCCODD, ILAFECOFNLE) == 0x34, "CEEPMBCCODD.ILAFECOFNLE offset mismatch");
static_assert(offsetof(CEEPMBCCODD, GFFNLLGJLJF) == 0x35, "CEEPMBCCODD.GFFNLLGJLJF offset mismatch");
UNITYSDK_DIAG_POP
