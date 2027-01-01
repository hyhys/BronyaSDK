#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ADFEMPBFMLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEB550)
#define ADFEMPBFMLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAEB7D0)
#define ADFEMPBFMLJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBAEBA20)
#define ADFEMPBFMLJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBAEBC70)
#define ADFEMPBFMLJ_ONSKIP_OFFSET UNITYSDK_OFFSET(0xBAEBE80)
#define ADFEMPBFMLJ_TICK_OFFSET UNITYSDK_OFFSET(0xBAEC190)
#define ADFEMPBFMLJ_GLNMMIEPAIO_OFFSET UNITYSDK_OFFSET(0xBAEBA70)
#define ADFEMPBFMLJ_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xBAEC3A0)
#define ADFEMPBFMLJ_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xBAEC510)

namespace offsets {
struct ADFEMPBFMLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58814u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_IFMDBDJCCCI = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_APMBCDPOPAJ = 0x30u;
    static constexpr ::std::size_t kField_FBKFMMLDJAE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAEB550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBAEB7D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBAEBA20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBAEBC70u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xBAEBE80u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBAEC190u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_GLNMMIEPAIO = 0xBAEBA70u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xBAEC3A0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xBAEC510u;
    static constexpr int kSlot_get_ForceSkip = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADFEMPBFMLJ_TypeDefinitionIndex = 58814u;
#pragma pack(push, 1)
class ADFEMPBFMLJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::Il2CppList<::GELIALJDFBL*>* IFMDBDJCCCI; // 0x20
    ::RPG::GameCore::SwitchCase* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* APMBCDPOPAJ; // 0x30
    ::System::Int32 FBKFMMLDJAE; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAEB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SwitchCase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFEMPBFMLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SwitchCase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFEMPBFMLJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBAEB7D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFEMPBFMLJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFEMPBFMLJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBAEBA20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFEMPBFMLJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFEMPBFMLJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBAEBC70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFEMPBFMLJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFEMPBFMLJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xBAEBE80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFEMPBFMLJ_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFEMPBFMLJ_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBAEC190u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFEMPBFMLJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFEMPBFMLJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GLNMMIEPAIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLNMMIEPAIO { static constexpr ::std::uintptr_t rva = 0xBAEBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNMMIEPAIO"; using Fn = Fn_GLNMMIEPAIO; };
    ::System::Void GLNMMIEPAIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFEMPBFMLJ_GLNMMIEPAIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFEMPBFMLJ_GLNMMIEPAIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xBAEC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFEMPBFMLJ_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFEMPBFMLJ_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xBAEC510u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADFEMPBFMLJ_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADFEMPBFMLJ_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADFEMPBFMLJ) == 0x40, "ADFEMPBFMLJ size mismatch");
static_assert(offsetof(ADFEMPBFMLJ, DDDNLILNMKA) == 0x18, "ADFEMPBFMLJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ADFEMPBFMLJ, IFMDBDJCCCI) == 0x20, "ADFEMPBFMLJ.IFMDBDJCCCI offset mismatch");
static_assert(offsetof(ADFEMPBFMLJ, OFKGLJOAMLD) == 0x28, "ADFEMPBFMLJ.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(ADFEMPBFMLJ, APMBCDPOPAJ) == 0x30, "ADFEMPBFMLJ.APMBCDPOPAJ offset mismatch");
static_assert(offsetof(ADFEMPBFMLJ, FBKFMMLDJAE) == 0x38, "ADFEMPBFMLJ.FBKFMMLDJAE offset mismatch");
UNITYSDK_DIAG_POP
