#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AINNJFAECLL_CTOR_OFFSET UNITYSDK_OFFSET(0x12A437C0)
#define AINNJFAECLL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12A437D0)
#define AINNJFAECLL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x12A438A0)
#define AINNJFAECLL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x12A43980)
#define AINNJFAECLL_TICK_OFFSET UNITYSDK_OFFSET(0x12A43A00)
#define AINNJFAECLL_GJHIECIKNEH_OFFSET UNITYSDK_OFFSET(0x12A43B20)
#define AINNJFAECLL_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0x12A43DE0)
#define AINNJFAECLL_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0x12A43850)

namespace offsets {
struct AINNJFAECLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60218u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_LCFDCKKNNFO = 0x28u;
    static constexpr ::std::size_t kField_LLNIGIGFCEA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A437C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x12A437D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x12A438A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x12A43980u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x12A43A00u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GJHIECIKNEH = 0x12A43B20u;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0x12A43DE0u;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0x12A43850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AINNJFAECLL_TypeDefinitionIndex = 60218u;
#pragma pack(push, 1)
class AINNJFAECLL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::AchievementWaitTime* IGHAHBNLIJA; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::System::Boolean LCFDCKKNNFO; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single LLNIGIGFCEA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AchievementWaitTime*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A437C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AchievementWaitTime* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINNJFAECLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AchievementWaitTime*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINNJFAECLL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x12A437D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINNJFAECLL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINNJFAECLL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x12A438A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINNJFAECLL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINNJFAECLL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x12A43980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINNJFAECLL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINNJFAECLL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x12A43A00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINNJFAECLL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINNJFAECLL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GJHIECIKNEH = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_GJHIECIKNEH { static constexpr ::std::uintptr_t rva = 0x12A43B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJHIECIKNEH"; using Fn = Fn_GJHIECIKNEH; };
    ::System::Void GJHIECIKNEH(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINNJFAECLL_GJHIECIKNEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINNJFAECLL_GJHIECIKNEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0x12A43DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINNJFAECLL_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINNJFAECLL_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0x12A43850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AINNJFAECLL_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AINNJFAECLL_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AINNJFAECLL) == 0x30, "AINNJFAECLL size mismatch");
static_assert(offsetof(AINNJFAECLL, IGHAHBNLIJA) == 0x18, "AINNJFAECLL.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(AINNJFAECLL, EEFMDEHLLFI) == 0x20, "AINNJFAECLL.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(AINNJFAECLL, LCFDCKKNNFO) == 0x28, "AINNJFAECLL.LCFDCKKNNFO offset mismatch");
static_assert(offsetof(AINNJFAECLL, LLNIGIGFCEA) == 0x2C, "AINNJFAECLL.LLNIGIGFCEA offset mismatch");
UNITYSDK_DIAG_POP
