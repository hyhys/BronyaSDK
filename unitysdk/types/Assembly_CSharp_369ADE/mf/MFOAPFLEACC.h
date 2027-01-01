#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ControlSkillType.h"

#define MFOAPFLEACC_CTOR_OFFSET UNITYSDK_OFFSET(0xC945A40)
#define MFOAPFLEACC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC945B50)
#define MFOAPFLEACC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC945CC0)
#define MFOAPFLEACC_TICK_OFFSET UNITYSDK_OFFSET(0xC9460C0)
#define MFOAPFLEACC_BBLAGJIFKEK_OFFSET UNITYSDK_OFFSET(0xC946050)

namespace offsets {
struct MFOAPFLEACC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57588u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOBCHGELIKG = 0x28u;
    static constexpr ::std::size_t kField_IMLDGCEMCCM = 0x30u;
    static constexpr ::std::size_t kField_NOPDCJAEDBG = 0x38u;
    static constexpr ::std::size_t kField_ENGIAPOIDFK = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC945A40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC945B50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC945CC0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC9460C0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BBLAGJIFKEK = 0xC946050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFOAPFLEACC_TypeDefinitionIndex = 57588u;
#pragma pack(push, 1)
class MFOAPFLEACC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* JOBCHGELIKG; // 0x28
    ::KFELGAIGHAP* IMLDGCEMCCM; // 0x30
    ::KFELGAIGHAP* NOPDCJAEDBG; // 0x38
    ::RPG::GameCore::ControlSkillType ENGIAPOIDFK; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ReceiveDynamicSkillButtonInput*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC945A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ReceiveDynamicSkillButtonInput* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAPFLEACC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ReceiveDynamicSkillButtonInput*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAPFLEACC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC945B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAPFLEACC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAPFLEACC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC945CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAPFLEACC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAPFLEACC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC9460C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAPFLEACC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAPFLEACC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BBLAGJIFKEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLAGJIFKEK { static constexpr ::std::uintptr_t rva = 0xC946050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLAGJIFKEK"; using Fn = Fn_BBLAGJIFKEK; };
    ::System::Void BBLAGJIFKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFOAPFLEACC_BBLAGJIFKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFOAPFLEACC_BBLAGJIFKEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFOAPFLEACC) == 0x48, "MFOAPFLEACC size mismatch");
static_assert(offsetof(MFOAPFLEACC, JOBCHGELIKG) == 0x28, "MFOAPFLEACC.JOBCHGELIKG offset mismatch");
static_assert(offsetof(MFOAPFLEACC, IMLDGCEMCCM) == 0x30, "MFOAPFLEACC.IMLDGCEMCCM offset mismatch");
static_assert(offsetof(MFOAPFLEACC, NOPDCJAEDBG) == 0x38, "MFOAPFLEACC.NOPDCJAEDBG offset mismatch");
static_assert(offsetof(MFOAPFLEACC, ENGIAPOIDFK) == 0x40, "MFOAPFLEACC.ENGIAPOIDFK offset mismatch");
UNITYSDK_DIAG_POP
