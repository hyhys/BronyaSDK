#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"

#define BHADBDJKANL_CTOR_OFFSET UNITYSDK_OFFSET(0xC238330)
#define BHADBDJKANL_CCTOR_OFFSET UNITYSDK_OFFSET(0xC239550)
#define BHADBDJKANL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2385A0)
#define BHADBDJKANL_DOONENTER_OFFSET UNITYSDK_OFFSET(0xC238870)
#define BHADBDJKANL_DOONEXIT_OFFSET UNITYSDK_OFFSET(0xC238B40)
#define BHADBDJKANL_DOONTICK_OFFSET UNITYSDK_OFFSET(0xC238BB0)
#define BHADBDJKANL_OOKCHDHELPB_OFFSET UNITYSDK_OFFSET(0xC238C70)
#define BHADBDJKANL_MDEJHBOBHCG_OFFSET UNITYSDK_OFFSET(0xC239000)
#define BHADBDJKANL_KDAMHPHLBKK_OFFSET UNITYSDK_OFFSET(0xC2388E0)
#define BHADBDJKANL_MGOMLAEAIAC_OFFSET UNITYSDK_OFFSET(0xC2386C0)
#define BHADBDJKANL_FLELNHONPHB_OFFSET UNITYSDK_OFFSET(0xC239330)
#define BHADBDJKANL_CFNPDIKJPAA_OFFSET UNITYSDK_OFFSET(0xC238CE0)

namespace offsets {
struct BHADBDJKANL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59878u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OAOJLKIAHOJ = 0xA0u;
    static constexpr ::std::size_t kField_BCKGBNAPOEL = 0xA8u;
    static constexpr ::std::size_t kField_LJHMMPNPGNG = 0xB0u;
    static constexpr ::std::size_t kField_KIAFGDOOKHL = 0xB4u;
    static constexpr ::std::size_t kField_FNLIMNILPMO = 0xB5u;
    static constexpr ::std::size_t kField_FJEBDGJCEMM = 0xB6u;
    static constexpr ::std::uint32_t kStatic_JKMABBEGEAH = 0x382F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC238330u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC239550u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2385A0u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0xC238870u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0xC238B40u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_DoOnTick = 0xC238BB0u;
    static constexpr int kSlot_DoOnTick = 19;
    static constexpr ::std::uintptr_t kRva_OOKCHDHELPB = 0xC238C70u;
    static constexpr ::std::uintptr_t kRva_MDEJHBOBHCG = 0xC239000u;
    static constexpr ::std::uintptr_t kRva_KDAMHPHLBKK = 0xC2388E0u;
    static constexpr ::std::uintptr_t kRva_MGOMLAEAIAC = 0xC2386C0u;
    static constexpr ::std::uintptr_t kRva_FLELNHONPHB = 0xC239330u;
    static constexpr ::std::uintptr_t kRva_CFNPDIKJPAA = 0xC238CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHADBDJKANL_TypeDefinitionIndex = 59878u;
#pragma pack(push, 1)
class BHADBDJKANL : public ::EDLDHDMLJDH {
public:
    ::Il2CppList<::RPG::GameCore::ButtonListTrigger__RuntimeButton*>* OAOJLKIAHOJ; // 0xA0
    ::BACCOPOCMPC* BCKGBNAPOEL; // 0xA8
    ::System::Single LJHMMPNPGNG; // 0xB0
    ::System::Boolean KIAFGDOOKHL; // 0xB4
    ::System::Boolean FNLIMNILPMO; // 0xB5
    ::System::Boolean FJEBDGJCEMM; // 0xB6
    ::std::uint8_t _tail_pad_0xB7[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_JKMABBEGEAH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(BHADBDJKANL_TypeDefinitionIndex, 0x382F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::ILLJOMOEJGF*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC238330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::Il2CppList<::ILLJOMOEJGF*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::Il2CppList<::ILLJOMOEJGF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC239550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2385A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0xC238870u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0xC238B40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_DoOnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoOnTick { static constexpr ::std::uintptr_t rva = 0xC238BB0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DoOnTick"; using Fn = Fn_DoOnTick; };
    ::System::Void DoOnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_DOONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_DOONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_OOKCHDHELPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOKCHDHELPB { static constexpr ::std::uintptr_t rva = 0xC238C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKCHDHELPB"; using Fn = Fn_OOKCHDHELPB; };
    ::System::Void OOKCHDHELPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_OOKCHDHELPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_OOKCHDHELPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MDEJHBOBHCG = ::System::Void (*)(void*, ::Il2CppList<::ILLJOMOEJGF*>*, const ::MethodInfo*);
    struct Hook_MDEJHBOBHCG { static constexpr ::std::uintptr_t rva = 0xC239000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDEJHBOBHCG"; using Fn = Fn_MDEJHBOBHCG; };
    ::System::Void MDEJHBOBHCG(::Il2CppList<::ILLJOMOEJGF*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_MDEJHBOBHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::ILLJOMOEJGF*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_MDEJHBOBHCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDAMHPHLBKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDAMHPHLBKK { static constexpr ::std::uintptr_t rva = 0xC2388E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAMHPHLBKK"; using Fn = Fn_KDAMHPHLBKK; };
    ::System::Void KDAMHPHLBKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_KDAMHPHLBKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_KDAMHPHLBKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGOMLAEAIAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGOMLAEAIAC { static constexpr ::std::uintptr_t rva = 0xC2386C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGOMLAEAIAC"; using Fn = Fn_MGOMLAEAIAC; };
    ::System::Void MGOMLAEAIAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_MGOMLAEAIAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_MGOMLAEAIAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLELNHONPHB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FLELNHONPHB { static constexpr ::std::uintptr_t rva = 0xC239330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLELNHONPHB"; using Fn = Fn_FLELNHONPHB; };
    ::System::Void FLELNHONPHB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_FLELNHONPHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_FLELNHONPHB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFNPDIKJPAA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CFNPDIKJPAA { static constexpr ::std::uintptr_t rva = 0xC238CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFNPDIKJPAA"; using Fn = Fn_CFNPDIKJPAA; };
    ::System::Boolean CFNPDIKJPAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHADBDJKANL_CFNPDIKJPAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHADBDJKANL_CFNPDIKJPAA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHADBDJKANL) == 0xB8, "BHADBDJKANL size mismatch");
static_assert(offsetof(BHADBDJKANL, OAOJLKIAHOJ) == 0xA0, "BHADBDJKANL.OAOJLKIAHOJ offset mismatch");
static_assert(offsetof(BHADBDJKANL, BCKGBNAPOEL) == 0xA8, "BHADBDJKANL.BCKGBNAPOEL offset mismatch");
static_assert(offsetof(BHADBDJKANL, LJHMMPNPGNG) == 0xB0, "BHADBDJKANL.LJHMMPNPGNG offset mismatch");
static_assert(offsetof(BHADBDJKANL, KIAFGDOOKHL) == 0xB4, "BHADBDJKANL.KIAFGDOOKHL offset mismatch");
static_assert(offsetof(BHADBDJKANL, FNLIMNILPMO) == 0xB5, "BHADBDJKANL.FNLIMNILPMO offset mismatch");
static_assert(offsetof(BHADBDJKANL, FJEBDGJCEMM) == 0xB6, "BHADBDJKANL.FJEBDGJCEMM offset mismatch");
UNITYSDK_DIAG_POP
