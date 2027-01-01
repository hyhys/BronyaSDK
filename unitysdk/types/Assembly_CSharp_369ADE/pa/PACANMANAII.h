#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PACANMANAII_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D1B80)
#define PACANMANAII_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0D1B90)
#define PACANMANAII_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xD0D1D60)
#define PACANMANAII_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0D1D70)
#define PACANMANAII_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD0D25B0)
#define PACANMANAII_TICK_OFFSET UNITYSDK_OFFSET(0xD0D2600)
#define PACANMANAII_ONSKIP_OFFSET UNITYSDK_OFFSET(0xD0D2660)
#define PACANMANAII_CJAOFBMLBIG_OFFSET UNITYSDK_OFFSET(0xD0D1ED0)
#define PACANMANAII_IEBLGFIKOME_OFFSET UNITYSDK_OFFSET(0xD0D1F10)
#define PACANMANAII_KDCDKIMPGGE_OFFSET UNITYSDK_OFFSET(0xD0D2220)
#define PACANMANAII_MOENHPPCBIG_OFFSET UNITYSDK_OFFSET(0xD0D2760)
#define PACANMANAII_GMDBIMNLHKA_OFFSET UNITYSDK_OFFSET(0xD0D1BE0)
#define PACANMANAII_BFFIPFJOGGC_OFFSET UNITYSDK_OFFSET(0xD0D26B0)

namespace offsets {
struct PACANMANAII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60659u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_BMDHEPMLBGJ = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D1B80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0D1B90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xD0D1D60u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0D1D70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD0D25B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD0D2600u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xD0D2660u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_CJAOFBMLBIG = 0xD0D1ED0u;
    static constexpr ::std::uintptr_t kRva_IEBLGFIKOME = 0xD0D1F10u;
    static constexpr ::std::uintptr_t kRva_KDCDKIMPGGE = 0xD0D2220u;
    static constexpr ::std::uintptr_t kRva_MOENHPPCBIG = 0xD0D2760u;
    static constexpr ::std::uintptr_t kRva_GMDBIMNLHKA = 0xD0D1BE0u;
    static constexpr ::std::uintptr_t kRva_BFFIPFJOGGC = 0xD0D26B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PACANMANAII_TypeDefinitionIndex = 60659u;
#pragma pack(push, 1)
class PACANMANAII : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::PlayMissionTalk* OFKGLJOAMLD; // 0x18
    ::Il2CppList<::System::UInt32>* BMDHEPMLBGJ; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayMissionTalk* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0D1B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xD0D1D60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0D1D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD0D25B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD0D2600u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xD0D2660u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_CJAOFBMLBIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CJAOFBMLBIG { static constexpr ::std::uintptr_t rva = 0xD0D1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJAOFBMLBIG"; using Fn = Fn_CJAOFBMLBIG; };
    ::System::Void CJAOFBMLBIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_CJAOFBMLBIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_CJAOFBMLBIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IEBLGFIKOME = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IEBLGFIKOME { static constexpr ::std::uintptr_t rva = 0xD0D1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBLGFIKOME"; using Fn = Fn_IEBLGFIKOME; };
    ::System::Void IEBLGFIKOME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_IEBLGFIKOME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_IEBLGFIKOME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDCDKIMPGGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDCDKIMPGGE { static constexpr ::std::uintptr_t rva = 0xD0D2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCDKIMPGGE"; using Fn = Fn_KDCDKIMPGGE; };
    ::System::Void KDCDKIMPGGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_KDCDKIMPGGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_KDCDKIMPGGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOENHPPCBIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOENHPPCBIG { static constexpr ::std::uintptr_t rva = 0xD0D2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOENHPPCBIG"; using Fn = Fn_MOENHPPCBIG; };
    ::System::Void MOENHPPCBIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_MOENHPPCBIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_MOENHPPCBIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMDBIMNLHKA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMDBIMNLHKA { static constexpr ::std::uintptr_t rva = 0xD0D1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMDBIMNLHKA"; using Fn = Fn_GMDBIMNLHKA; };
    ::System::Void GMDBIMNLHKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_GMDBIMNLHKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_GMDBIMNLHKA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFFIPFJOGGC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BFFIPFJOGGC { static constexpr ::std::uintptr_t rva = 0xD0D26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFFIPFJOGGC"; using Fn = Fn_BFFIPFJOGGC; };
    ::System::Boolean BFFIPFJOGGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACANMANAII_BFFIPFJOGGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACANMANAII_BFFIPFJOGGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PACANMANAII) == 0x30, "PACANMANAII size mismatch");
static_assert(offsetof(PACANMANAII, OFKGLJOAMLD) == 0x18, "PACANMANAII.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(PACANMANAII, BMDHEPMLBGJ) == 0x20, "PACANMANAII.BMDHEPMLBGJ offset mismatch");
static_assert(offsetof(PACANMANAII, DDDNLILNMKA) == 0x28, "PACANMANAII.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
