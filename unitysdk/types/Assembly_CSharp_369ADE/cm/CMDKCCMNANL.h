#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CMDKCCMNANL_CTOR_OFFSET UNITYSDK_OFFSET(0xED707F0)
#define CMDKCCMNANL_CCTOR_OFFSET UNITYSDK_OFFSET(0xED712B0)
#define CMDKCCMNANL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED70800)
#define CMDKCCMNANL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED708B0)
#define CMDKCCMNANL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xED71120)
#define CMDKCCMNANL_TICK_OFFSET UNITYSDK_OFFSET(0xED71170)
#define CMDKCCMNANL_KOBJGGBKJCN_OFFSET UNITYSDK_OFFSET(0xED70BE0)
#define CMDKCCMNANL_GMJKMOOJDEJ_OFFSET UNITYSDK_OFFSET(0xED711D0)

namespace offsets {
struct CMDKCCMNANL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60501u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_MMILCBFLPDJ = 0x28u;
    static constexpr ::std::size_t kField_BHEIANKOOPN = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_IDFGNBHPILO = 0xC470u;
    static constexpr ::std::uint32_t kStatic_NENCNIICGGB = 0xC478u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED707F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED712B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED70800u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xED708B0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xED71120u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED71170u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KOBJGGBKJCN = 0xED70BE0u;
    static constexpr ::std::uintptr_t kRva_GMJKMOOJDEJ = 0xED711D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMDKCCMNANL_TypeDefinitionIndex = 60501u;
#pragma pack(push, 1)
class CMDKCCMNANL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::FormationMoveAddGroup* OFKGLJOAMLD; // 0x20
    ::System::UInt32 MMILCBFLPDJ; // 0x28
    ::System::Boolean BHEIANKOOPN; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_IDFGNBHPILO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CMDKCCMNANL_TypeDefinitionIndex, 0xC470u));
    }
    [[nodiscard]] static ::RPG::GameCore::FormationMoveConfig** StaticGet_NENCNIICGGB() noexcept {
        return reinterpret_cast<::RPG::GameCore::FormationMoveConfig**>(::Il2CppClass::GetStaticFieldFromIndex(CMDKCCMNANL_TypeDefinitionIndex, 0xC478u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FormationMoveAddGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED707F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::FormationMoveAddGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKCCMNANL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::FormationMoveAddGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKCCMNANL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED712B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKCCMNANL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKCCMNANL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED70800u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKCCMNANL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKCCMNANL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xED708B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKCCMNANL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKCCMNANL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xED71120u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKCCMNANL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKCCMNANL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED71170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKCCMNANL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKCCMNANL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KOBJGGBKJCN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KOBJGGBKJCN { static constexpr ::std::uintptr_t rva = 0xED70BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBJGGBKJCN"; using Fn = Fn_KOBJGGBKJCN; };
    ::System::Boolean KOBJGGBKJCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKCCMNANL_KOBJGGBKJCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKCCMNANL_KOBJGGBKJCN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMJKMOOJDEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GMJKMOOJDEJ { static constexpr ::std::uintptr_t rva = 0xED711D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMJKMOOJDEJ"; using Fn = Fn_GMJKMOOJDEJ; };
    ::System::Void GMJKMOOJDEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMDKCCMNANL_GMJKMOOJDEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMDKCCMNANL_GMJKMOOJDEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMDKCCMNANL) == 0x30, "CMDKCCMNANL size mismatch");
static_assert(offsetof(CMDKCCMNANL, DDDNLILNMKA) == 0x18, "CMDKCCMNANL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CMDKCCMNANL, OFKGLJOAMLD) == 0x20, "CMDKCCMNANL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CMDKCCMNANL, MMILCBFLPDJ) == 0x28, "CMDKCCMNANL.MMILCBFLPDJ offset mismatch");
static_assert(offsetof(CMDKCCMNANL, BHEIANKOOPN) == 0x2C, "CMDKCCMNANL.BHEIANKOOPN offset mismatch");
UNITYSDK_DIAG_POP
