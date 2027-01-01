#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CBIKNHPGGHG_CTOR_OFFSET UNITYSDK_OFFSET(0xD7CFC80)
#define CBIKNHPGGHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7CFC90)
#define CBIKNHPGGHG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD7CFCD0)
#define CBIKNHPGGHG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD7CFD20)
#define CBIKNHPGGHG_TICK_OFFSET UNITYSDK_OFFSET(0xD7CFFD0)
#define CBIKNHPGGHG_CJICKPDEMNE_OFFSET UNITYSDK_OFFSET(0xD7CFDF0)

namespace offsets {
struct CBIKNHPGGHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56238u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DKOFFPPGEFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7CFC80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7CFC90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD7CFCD0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD7CFD20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD7CFFD0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CJICKPDEMNE = 0xD7CFDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBIKNHPGGHG_TypeDefinitionIndex = 56238u;
#pragma pack(push, 1)
class CBIKNHPGGHG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::MJDBJKCBKJP* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::FixPoint DKOFFPPGEFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MJDBJKCBKJP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7CFC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MJDBJKCBKJP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBIKNHPGGHG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MJDBJKCBKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBIKNHPGGHG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7CFC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBIKNHPGGHG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBIKNHPGGHG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD7CFCD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBIKNHPGGHG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBIKNHPGGHG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD7CFD20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBIKNHPGGHG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBIKNHPGGHG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD7CFFD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBIKNHPGGHG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBIKNHPGGHG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CJICKPDEMNE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CJICKPDEMNE { static constexpr ::std::uintptr_t rva = 0xD7CFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJICKPDEMNE"; using Fn = Fn_CJICKPDEMNE; };
    ::System::Boolean CJICKPDEMNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBIKNHPGGHG_CJICKPDEMNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBIKNHPGGHG_CJICKPDEMNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBIKNHPGGHG) == 0x30, "CBIKNHPGGHG size mismatch");
static_assert(offsetof(CBIKNHPGGHG, DDDNLILNMKA) == 0x18, "CBIKNHPGGHG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CBIKNHPGGHG, OFKGLJOAMLD) == 0x20, "CBIKNHPGGHG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CBIKNHPGGHG, DKOFFPPGEFI) == 0x28, "CBIKNHPGGHG.DKOFFPPGEFI offset mismatch");
UNITYSDK_DIAG_POP
